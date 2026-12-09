🐍 SNAKE GAME (ODYSSEY) - 5 LEVEL

 1. Deskripsi Game
Snake Game 5 Level merupakan permainan ular klasik berbasis terminal yang dibuat menggunakan bahasa pemrograman C++ dengan library ncurses. Game ini memiliki lima level dengan tingkat kesulitan yang berbeda. Pemain harus mengendalikan ular untuk memakan makanan sebanyak mungkin, menghindari tembok, labirin, serta ular musuh agar dapat menyelesaikan seluruh level.

 2. Konsep dan Fitur Game
Game ini memiliki beberapa konsep dan fitur utama, yaitu:

- Ular pemain memiliki kombinasi warna kuning dan oranye.
- Makanan ditampilkan dengan warna merah.
- Setiap makanan yang dimakan akan membuat ular semakin panjang.
- Kecepatan ular meningkat setiap kali berhasil memakan makanan.
- Pemain harus menghindari tembok, labirin, badan sendiri, dan ular musuh.
- Jika ular menabrak rintangan, pemain akan mengulang permainan dari level yang sedang dimainkan, bukan dari level pertama.
- Terdapat lima level dengan tantangan yang semakin meningkat.

 3. Tingkatan Level

 Level 1 - Easy
- Permainan dimulai dengan ukuran ular yang kecil.
- Labirin masih sederhana dan mudah dilewati.
- Ular harus memakan 10 makanan untuk menyelesaikan level.
- Setiap makanan membuat ular semakin panjang dan cepat.
- Setelah target tercapai, pemain naik ke level 2.

Level 2 - Easy Challenge
- Labirin masih tergolong mudah.
- Target makanan sebanyak 15.
- Kecepatan ular meningkat setiap kali memakan makanan.
- Setelah target tercapai, pemain naik ke level 3.

 Level 3 - Medium
- Ukuran arena mulai membesar.
- Labirin memiliki lebih banyak rintangan.
- Kecepatan permainan lebih tinggi dibandingkan level sebelumnya.
- Target makanan sebanyak 20.
- Setelah target tercapai, pemain naik ke level 4.

 Level 4 - Hard
- Arena dan labirin lebih besar serta cukup sulit.
- Terdapat 2 ular musuh yang bergerak di dalam arena.
- Pemain harus menghindari ular musuh agar tidak kalah.
- Target makanan sebanyak 25.
- Setelah target tercapai, pemain naik ke level 5.

 Level 5 - Expert
- Labirin semakin sulit dengan lebih banyak tembok dan rintangan.
- Terdapat 4 ular musuh di dalam arena.
- Kecepatan permainan semakin tinggi.
- Pemain harus lebih berhati-hati dalam mengendalikan ular.
- Target makanan sebanyak 30 untuk menyelesaikan permainan.

4. Kontrol Permainan

| Tombol | Fungsi |
|---|---|
| W / ↑ | Bergerak ke atas |
| S / ↓ | Bergerak ke bawah |
| A / ← | Bergerak ke kiri |
| D / → | Bergerak ke kanan |
| P | Menjeda permainan (Pause) |
| Q | Keluar dari permainan |
Bisa juga menggunakan tombol panah 

5. Cara Menjalankan Game

Pastikan compiler C++ dan library ncurses sudah tersedia.

**Langkah 1: Compile program**

```bash
g++ snake.cpp -o snake -lncurses
```

**Langkah 2: Jalankan game**

```bash
./snake
```

Game dijalankan melalui terminal, bukan melalui Jupyter Notebook.

6. Target Permainan

Pemain harus menyelesaikan seluruh lima level dengan jumlah target makanan sebagai berikut:

| Level | Target Makanan |
|---|---:|
| Level 1 | 10 |
| Level 2 | 15 |
| Level 3 | 20 |
| Level 4 | 25 |
| Level 5 | 30 |
| **Total** | **100** |

Jika pemain berhasil menyelesaikan seluruh level, akan muncul pesan kemenangan:

**"SELAMAT! KAMU MENAMATKAN SEMUA LEVEL!"**

7. Teknologi yang Digunakan

- Bahasa Pemrograman: C++
- Library: ncurses
- Compiler: G++
- Platform: Terminal
- Sistem Operasi: Linux / lingkungan yang mendukung ncurses

8. Pembagian Tugas Anggota

| No|  Nama Anggota          |                    Tugas                                                    |
| 1 | [Zaki Andriansyah]     | [Menyusun Konsep Permainan Dan Membantu Merancang Laporan ]                 |
| 2 | [Amrillia Mei Ranti]   | [Menyusun Dan Merancang Character Dan Animasi Game Serta merancang laporan] |
| 3 | [Aulia Nur Artika]     | [Membuat Code Program Dengan Bantuan Bersama Tim Anggota ]                  |
| 4 | [Sarah Sevania Velica] | [Mengarahkan Cara Bermain Dan Tutor Cara Bermain Dan Membuat code Program]  |
