void centerText(int row, const string& s) {
    mvaddstr(row, max(0, (COLS - (int)s.size()) / 2), s.c_str());
}

bool checkSize() {
    timeout(200);
    while (LINES < H + 3 || COLS < 2 * W + 2) {
        erase();
        mvprintw(0, 0, "Terminal terlalu kecil! Butuh min %d kolom x %d baris.", 2 * W + 2, H + 3);
        mvprintw(1, 0, "Perbesar jendela / kecilkan font (Ctrl + -). Q = keluar");
        refresh();
        int ch = getch();
        if (ch == 'q' || ch == 'Q') return false;
    }
    return true;
}

void waitKey() {
    timeout(-1);
    flushinp();
    getch();
}

// return: 0 = keluar, 1 = level selesai, 2 = mati
int runRound(int lv) {
    int sy = H / 2;
    Snake pl;
    pl.body = {{3, sy}, {2, sy}};   // ular kecil
    pl.dir = {1, 0};
    Pt pending = pl.dir;

    vector<Snake> en;
    for (int i = 0; i < ENEMIES[lv]; i++) en.push_back(makeEnemy(pl, en));

    Pt food = spawnFood(pl, en);
    int eaten = 0;
    int delay = BASE_DELAY[lv];
    int tick = 0;

    auto last = Clock::now();
    timeout(10);
    draw(lv, eaten, delay, pl, en, food);

    while (true) {
        int ch = getch();
        Pt nd = pending;
        if (ch == KEY_UP || ch == 'w' || ch == 'W')         nd = {0, -1};
        else if (ch == KEY_DOWN || ch == 's' || ch == 'S')  nd = {0, 1};
        else if (ch == KEY_LEFT || ch == 'a' || ch == 'A')  nd = {-1, 0};
        else if (ch == KEY_RIGHT || ch == 'd' || ch == 'D') nd = {1, 0};
        else if (ch == 'q' || ch == 'Q') return 0;
        else if (ch == 'p' || ch == 'P') {
            centerText(LINES / 2, " PAUSE - tekan tombol apa saja ");
            refresh();
            waitKey();
            timeout(10);
            last = Clock::now();
            continue;
        }
        // tidak boleh langsung berbalik arah
        if (!(nd.x == -pl.dir.x && nd.y == -pl.dir.y)) pending = nd;

        auto now = Clock::now();
        if (chrono::duration_cast<chrono::milliseconds>(now - last).count() < delay) continue;
        last = now;
        tick++;

        // ---- gerakkan pemain ----
        pl.dir = pending;
        Pt nh{pl.body.front().x + pl.dir.x, pl.body.front().y + pl.dir.y};
        bool eating = (nh == food);

        if (nh.x < 0 || nh.y < 0 || nh.x >= W || nh.y >= H || wallg[nh.y][nh.x]) {
            deathReason = "Menabrak tembok/labirin!";
            return 2;
        }
        for (size_t i = 0; i < pl.body.size(); i++) {
            if (!eating && i == pl.body.size() - 1) break;   // ekor akan bergeser
            if (pl.body[i] == nh) { deathReason = "Menabrak badan sendiri!"; return 2; }
        }
        for (auto& e : en)
            if (onSnake(e, nh)) { deathReason = "Menabrak ular lain!"; return 2; }

        pl.body.push_front(nh);
        if (eating) {
            eaten++;
            delay = max(MIN_DELAY, delay - SPEEDUP_MS);   // makin cepat tiap makan
            if (eaten >= TARGET[lv]) {
                draw(lv, eaten, delay, pl, en, food);
                return 1;
            }
            food = spawnFood(pl, en);
        } else {
            pl.body.pop_back();
        }
