*This project has been created as part of the 42 curriculum by muhamoz.*

# C03 - 42 Piscine

C programlamasında **string karşılaştırma** ve **string birleştirme** fonksiyonlarının uygulamasını içeren proje. Bu proje, string'leri karşılaştırmanın ve birleştirmenin çeşitli yollarını öğretmektedir.

## 📋 Proje Açıklaması

**C03** projesi, 42 Piscine bootcamp programının C programlama serisinin dördüncü projesidir. Bu proje, string'leri karşılaştırma ve birleştirme işlemlerinin uygulamasına odaklanmaktadır. Bu fonksiyonlar C programlamasında çok sık kullanılan operasyonlar olup, veritabanı işlemleri, veri doğrulaması ve text işlemleri gibi birçok alanda önemli bir rol oynamaktadır.

## 📂 Proje Yapısı

| Egzersiz | Dosya | Açıklama |
|----------|-------|----------|
| **ex00** | `ft_strcmp.c` | İki string'i karşılaştıran ve farkını döndüren fonksiyon |
| **ex01** | `ft_strncmp.c` | İlk n karakterini karşılaştıran string karşılaştırma fonksiyonu |
| **ex02** | `ft_strcat.c` | İkinci string'i birincinin sonuna ekleyen fonksiyon |
| **ex03** | `ft_strncat.c` | İkinci string'in ilk n karakterini birincinin sonuna ekleyen fonksiyon |

## 🔧 Kullanım

### Derleme

Herhangi bir egzersizi derlemek için:

```bash
gcc -Wall -Wextra -Werror ex00/ft_strcmp.c -o ft_strcmp
```

### Çalıştırma

Derlenmiş dosyayı çalıştırın:

```bash
./ft_strcmp
```

## 🎯 Temel Konseptler

- **String Karşılaştırma**: Lexicographic sıralamasına göre string'leri karşılaştırma
- **Dönüş Değerleri**: String karşılaştırmada negatif, sıfır ve pozitif anlamları
- **String Birleştirme**: İki string'i bellek içinde birleştirme
- **Buffer Yönetimi**: Birleştirme işleminde buffer taşmasının önlenmesi
- **ASCII Değerleri**: Karakter karşılaştırmalarında ASCII değerleri
- **Null Terminator**: String'in sonunun güvenli bir şekilde yönetilmesi

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Tutarlı fonksiyon prototipleri

## 🎓 Öğrenme Hedefleri

- String karşılaştırma algoritmalarını anlamak
- Lexicographic sıralama konseptini öğrenmek
- String birleştirme işlemlerini uygulamak
- Buffer taşması ve bellek güvenliği konularında farkındalık kazanmak
- Dönüş değerlerinin doğru kullanımını öğrenmek
- İsteğe bağlı parametrelerle fonksiyon tasarımı

## 💡 İpuçları

- `ft_strcmp` için dönüş değeri: negatif (s1 < s2), 0 (s1 == s2), pozitif (s1 > s2)
- String'i karakterleri karşılaştırarak iterasyon yapın
- `ft_strcat` ve `ft_strncat` için hedef buffer'ının yeterince büyük olmasını kontrol edin
- Null terminator'u her zaman işlem sonunda yerleştirin
- `n` parametresi ile sınırlandırma, buffer taşmasını önlemek için önemlidir

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır.
