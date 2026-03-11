*This project has been created as part of the 42 curriculum by muhamoz.*

# C01 - 42 Piscine

C programlamasında **pointer** ve **dizi** konseptlerinin temel uygulamalarını içeren proje. Bu proje, değişkenlerin bellek adreslerini manipüle etmeyi ve diziyle çalışmayı öğretmektedir.

## 📋 Proje Açıklaması

**C01** projesi, 42 Piscine bootcamp programının C programlama serisinin ikinci projesidir. Bu proje, pointer'lar, referanslar ve dizi işlemleriyle ilgili temel kavramları uygulamaya odaklanmaktadır. Pointer kullanımı C dilinin en önemli konularından biridir ve bu proje bu konunun sağlam bir temele oturtulmasını sağlamaktadır.

## 📂 Proje Yapısı

| Egzersiz | Dosya | Açıklama |
|----------|-------|----------|
| **ex00** | `ft_ft.c` | Pointer parametresini alan ve değerini 42'ye ayarlayan fonksiyon |
| **ex01** | `ft_ultimate_ft.c` | Pointer'a pointer parametresini alan ve değerini 42'ye ayarlayan fonksiyon |
| **ex02** | `ft_swap.c` | İki tam sayının değerlerini birbirleriyle değiştiren fonksiyon |
| **ex03** | `ft_div_mod.c` | Bölüm ve kalanı pointer parametrelere atayan fonksiyon |
| **ex04** | `ft_ultimate_div_mod.c` | Bölüm ve kalanı pointer'a pointer parametrelere atayan fonksiyon |
| **ex05** | `ft_putstr.c` | String yazdıran fonksiyon |
| **ex06** | `ft_strlen.c` | String uzunluğunu hesaplayan fonksiyon |
| **ex07** | `ft_rev_int_tab.c` | Integer dizisini ters sırada düzenleyen fonksiyon |

## 🔧 Kullanım

### Derleme

Herhangi bir egzersizi derlemek için:

```bash
gcc -Wall -Wextra -Werror ex00/ft_ft.c -o ft_ft
```

### Çalıştırma

Derlenmiş dosyayı çalıştırın:

```bash
./ft_ft
```

## 🎯 Temel Konseptler

- **Pointer Tanıtımı**: Bellek adresleriyle çalışma
- **Pointer Operatörleri**: `*` (dereference) ve `&` (address-of)
- **Pointer'a Pointer**: İki seviyeli pointer kullanımı
- **Dizi İşlemleri**: Diziye erişim ve manipülasyon
- **Fonksiyon Parametreleri**: Referans olarak değişkenleri iletme

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Pointer'lar için tutarlı stil (`*` konumlandırması)

## 🎓 Öğrenme Hedefleri

- Pointer'ların ne olduğunu ve nasıl çalıştığını anlamak
- Bellek yönetimi ve adres tanımını öğrenmek
- Pointer'a pointer konseptini kavramak
- Pass-by-reference tekniğini uygulamak
- Dizi elemanlarına erişim ve değiştirme
- String işlemleriyle çalışmak

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)

## 💡 İpuçları

- Pointer'lar karmaşık görünebilir, çizimler yaparak bellek düzenini anlamaya çalışın
- `&` operatörü bir değişkenin adresini verir
- `*` operatörü bir adreste depolanan değeri alır
- Diziler doğal olarak pointer'lardır

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır.
