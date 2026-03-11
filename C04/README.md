*This project has been created as part of the 42 curriculum by muhamoz.*

# C04 - 42 Piscine

C programlamasında **string uzunluğu**, **string çıktısı**, **sayı çıktısı** ve **string-sayı dönüşümleri** işlemlerini içeren proje. Bu proje, temel giriş/çıkış ve tip dönüşüm fonksiyonlarını uygulamaya odaklanmaktadır.

## 📋 Proje Açıklaması

**C04** projesi, 42 Piscine bootcamp programının C programlama serisinin beşinci projesidir. Bu proje, string işlemleri ve sayı dönüşümleriyle ilgili önemli fonksiyonları uygulamaktadır. String uzunluğu hesaplama, sayıları string'e dönüştürme ve tersi işlemler, pratik programlamada çok sık kullanılan operasyonlardır.

## 📂 Proje Yapısı

| Egzersiz | Dosya | Açıklama |
|----------|-------|----------|
| **ex00** | `ft_strlen.c` | String'in uzunluğunu hesaplayan fonksiyon |
| **ex01** | `ft_putstr.c` | String'i standart çıkışa yazan fonksiyon |
| **ex02** | `ft_putnbr.c` | Tam sayıyı standart çıkışa yazan fonksiyon |
| **ex03** | `ft_atoi.c` | String'i tam sayıya dönüştüren fonksiyon |

## 🔧 Kullanım

### Derleme

Herhangi bir egzersizi derlemek için:

```bash
gcc -Wall -Wextra -Werror ex00/ft_strlen.c -o ft_strlen
```

### Çalıştırma

Derlenmiş dosyayı çalıştırın:

```bash
./ft_strlen
```

## 🎯 Temel Konseptler

- **String Uzunluğu**: Null terminator'a kadar karakterleri sayma
- **Çıkış Fonksiyonları**: Verileri standart çıkışa yazma
- **Sayı Dönüşümleri**: Sayıları karakterlere ayırma (reverse)
- **ASCII Dönüşümleri**: Karakter kodlarını sayılara ve tersine dönüştürme
- **String Analizi**: String'i tarayarak sayı çıkartma
- **İşaret İşlemesi**: Negatif sayıları ve işaretleri yönetme

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Tutarlı fonksiyon prototipleri

## 🎓 Öğrenme Hedefleri

- String uzunluğunu hesaplama
- Verilen çıkış işlemlerini uygulamak
- Sayıları karakterlere ayırma algoritmasını anlamak
- String'i sayıya dönüştürme işlemini öğrenmek
- ASCII tablosu kullanarak dönüşümler yapmak
- Negatif sayılar ve işaret yönetimini öğrenmek

## 💡 İpuçları

- `ft_strlen` için null terminator'a (`\0`) kadar döngü kurun
- `ft_putnbr` için sayıyı tersine çevirmeniz gerekebilir
- `ft_atoi` için `isdigit()` benzeri kontroller yapın
- İşaret karakterini (`-`) ve boşlukları yönetmeyi unutmayın
- ASCII değerinde `'0'` (48) ile `'9'` (57) arasında karakter dönüşümü yapın
- Negative sayıları işlerken `-` işaretini ayrı yönetin

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır.
