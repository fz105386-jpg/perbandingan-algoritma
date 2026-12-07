# LAPORAN PROPOSAL ALGORITMA SORTING

**Anggota Kelompok:**

| No | Nama | NIM |
| --- | --- | --- |
| 1 | Nayla Farah Nursetyowati | 1251170008 |
| 2 | Aylaffaiqa | 1251170010 |
| 3 | Labib Agus Priambodo | 1251170042 |
| 4 | Sinta Nurjannah | 1251170048 |
| 5 | Rio Surya Saputra | 1251170054 |
| 6 | Fathimah Al Zahra | 1251170127 |

---

## PERENCANAAN

Eksperimen perbandingan dilakukan dengan membandingkan 3 algoritma sorting, yaitu *Bubble Sort*, *Selection Sort*, dan *Insertion Sort*, dengan menggunakan dataset kecil berupa 30 bilangan bulat dalam urutan acak. Sebelum pengujian dilakukan, data disalin ulang dari *array* agar kondisi awal ketiga algoritma identik. Setiap algoritma diimplementasikan dalam bahasa C dan dijalankan secara bergantian, sambil mencatat waktu eksekusi dan penggunaan memori. Hasil eksperimen kemudian dipindahkan ke Excel untuk diolah dan ditampilkan dalam bentuk grafik perbandingan, sehingga dapat ditafsirkan dan dijadikan dasar penyusunan rekomendasi algoritma yang paling sesuai.

## PENDAHULUAN

Kami membuat proposal ini untuk melihat perbandingan antara algoritma *Bubble Sort*, *Selection Sort*, dan *Insertion Sort*, yang diterapkan pada dataset kecil, yaitu mengurutkan data bilangan secara menaik (*ascending*).

***Bubble Sort*** adalah metode pengurutan yang membandingkan elemen yang sekarang dengan elemen yang berikutnya. Pembandingan elemen dapat dimulai dari data yang paling awal atau yang paling akhir.

***Selection Sort*** adalah metode pengurutan yang membandingkan elemen yang sekarang dengan elemen berikutnya sampai ke elemen yang terakhir. Jika ditemukan elemen lain yang lebih kecil dari elemen sekarang, maka posisinya dicatat dan langsung ditukar.

***Insertion Sort*** adalah metode pengurutan yang mengambil satu elemen pada satu waktu, lalu menyisipkannya ke posisi yang tepat pada bagian data di sebelah kiri yang sudah terurut. Elemen-elemen yang lebih besar digeser satu langkah ke kanan sampai posisi yang tepat ditemukan.

## HASIL PENGUJIAN

Data awal (30 bilangan):

```
295 820 223 734 382 767 540 879 324 126 190 177 251 113 1000
338 357 495 530 718 269 295 278 290 299 599 543 883 926 499
```

Data setelah diurutkan (sama untuk ketiga algoritma):

```
113 126 177 190 223 251 269 278 290 295 295 299 324 338 357
382 495 499 530 540 543 599 718 734 767 820 879 883 926 1000
```

| Algoritma | Waktu Eksekusi (mikrodetik) | Memori (KB) |
| --- | ---: | ---: |
| Bubble Sort | 20 | 1624 |
| Selection Sort | 14 | 1624 |
| Insertion Sort | 12 | 1624 |

Kami melakukan pengujian pada 30 data bilangan yang diurutkan secara menaik. Setiap algoritma menerima data awal yang sama agar perbandingannya adil. Hasilnya, ketiga algoritma menghasilkan urutan yang sama dan benar, sehingga yang dibandingkan adalah efisiensinya.

**Waktu eksekusi.** *Insertion Sort* tercepat dengan 12 mikrodetik, disusul *Selection Sort* (14 mikrodetik) dan *Bubble Sort* (20 mikrodetik). Waktu pada skala mikrodetik juga dipengaruhi kondisi komputer saat pengujian, sehingga hasil bisa berubah di setiap eksekusi.

**Memori.** Pada penggunaan memori, ketiga algoritma menunjukkan nilai yang sama, yaitu 1624 KB. Ketiganya sama-sama *in-place* (tidak memerlukan array tambahan), sehingga memori tidak menjadi pembeda.

### Grafik (gambar)

![Grafik perbandingan waktu eksekusi](https://github.com/fz105386-jpg/perbandingan-algoritma/blob/be2da8352951b16d390df8853e69c3b05b5693ad/grafik.jpeg)


Grafik menunjukkan bahwa *Bubble Sort* membutuhkan waktu paling lama (20 mikrodetik), disusul *Selection Sort* (14 mikrodetik), dan *Insertion Sort* paling singkat (12 mikrodetik). Dapat disimpulkan bahwa *Insertion Sort* bekerja paling cepat pada dataset ini.

## KESIMPULAN

Dari hasil pengujian ini, kelompok kami menyimpulkan bahwa *Insertion Sort* paling efisien karena waktu eksekusinya paling singkat pada data yang kami gunakan, sedangkan penggunaan memorinya sama dengan dua algoritma lainnya. Untuk dataset kecil, ketiga algoritma masih terbilang cepat dan selisih waktunya hanya beberapa mikrodetik, terutama antara *Selection Sort* dan *Insertion Sort*.

## REKOMENDASI PENGGUNAAN

Berdasarkan hasil pengujian, *Insertion Sort* direkomendasikan untuk mengurutkan data berukuran kecil karena waktunya paling singkat dibandingkan *Bubble Sort* dan *Selection Sort*. *Insertion Sort* juga cocok untuk data yang terus bertambah satu per satu, karena data baru tinggal disisipkan ke posisi yang tepat pada daftar yang sudah terurut. *Selection Sort* dapat dipilih apabila jumlah pertukaran data perlu ditekan dan kodenya ingin sederhana. *Bubble Sort* kurang direkomendasikan karena waktunya paling lama.


