*This project has been created as part of the 42 curriculum by muhamoz.*

# C06 - 42 Piscine

C programlamasında **command-line parametreleri** işleme ve **argv/argc** kullanımını içeren proje. Bu proje, program çalıştırırken verilen argümanlarla nasıl çalışılacağını öğretmektedir.

## 📋 Proje Açıklaması

**C06** projesi, 42 Piscine bootcamp programının C programlama serisinin yedinci projesidir. Bu proje, `main()` fonksiyonunun parametreleri olan `argc` (argument count) ve `argv` (argument vector) ile nasıl çalışılacağını anlamaya yönelik örnekler sunmaktadır. Command-line'dan parametre almak, pratik C programlaması için temel bir beceridir.

## 📂 Proje Yapısı

| Egzersiz | Dosya | Açıklama |
|----------|-------|----------|
| **ex00** | `ft_print_program_name.c` | Program adını yazdıran fonksiyon |
| **ex01** | `ft_print_params.c` | Tüm komut satırı parametrelerini yazdıran fonksiyon |
| **ex02** | `ft_rev_params.c` | Komut satırı parametrelerini ters sırada yazdıran fonksiyon |
| **ex03** | `ft_sort_params.c` | Komut satırı parametrelerini alfabetik sırada yazdıran fonksiyon |

## 🔧 Kullanım

### Derleme

Herhangi bir egzersizi derlemek için:

```bash
gcc -Wall -Wextra -Werror ex00/ft_print_program_name.c -o ft_print_program_name
```

### Çalıştırma

Derlenmiş dosyayı parametreler ile çalıştırın:

```bash
./ft_print_program_name
./ft_print_params hello world
./ft_rev_params hello world
./ft_sort_params zebra apple banana
```

## 🎯 Temel Konseptler

- **argc (Argument Count)**: Komut satırına verilen parametre sayısı (program adı dahil)
- **argv (Argument Vector)**: Komut satırına verilen parametrelerin dizi olarak tutulması
- **argv[0]**: Program adının bulunduğu parametredir
- **argv[1] ... argv[argc-1]**: Gerçek parametrelerin bulunduğu alanlar
- **String Karşılaştırması**: Parametreleri sıralamak için string'leri karşılaştırma
- **Sorting Algoritmaları**: Parametreleri sıralamak için basit veya karmaşık algoritmalar

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Tutarlı fonksiyon prototipleri

## 🎓 Öğrenme Hedefleri

- `main()` fonksiyonunun parametrelerini anlamak
- `argc` ve `argv` kullanımını öğrenmek
- Komut satırı parametreleriyle çalışmak
- String'leri karşılaştırarak sıralama yapmak
- Array'lerle iterasyon yapmak
- Program girişini değişken sayıda parametre ile işlemek

## 💡 İpuçları

- `argv[0]` her zaman program adını içerir
- `argc` 1'den başlar (sadece program adı bile olsa)
- Parametreleri sıralamak için önceki projelerde yazılan `ft_strcmp()` kullanabilirsiniz
- Bubble sort gibi basit sıralama algoritmalarını kullanabilirsiniz
- Komut satırında parametreler boşlukla ayrılmış olarak verilir

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)

## 📚 Örnek Kullanım

```bash
# Program adını yazdırır
$ ./ft_print_program_name
ft_print_program_name

# Tüm parametreleri yazdırır
$ ./ft_print_params hello world
hello
world

# Parametreleri ters sırada yazdırır
$ ./ft_rev_params hello world
world
hello

# Parametreleri alfabetik sırada yazdırır
$ ./ft_sort_params zebra apple banana
apple
banana
zebra
```

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır.
