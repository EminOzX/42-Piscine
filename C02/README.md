*This project has been created as part of the 42 curriculum by muhamoz.*

# C02 - 42 Piscine

C programlamasında **string manipülasyonu** ve **karakter kontrol** fonksiyonlarının uygulamasını içeren proje. Bu proje, string işlemleriyle ilgili çeşitli algoritmaları yazmanın temellerini kapsamaktadır.

## 📋 Proje Açıklaması

**C02** projesi, 42 Piscine bootcamp programının C programlama serisinin üçüncü projesidir. Bu proje, string kopyalama, karakter validasyonu ve string dönüşümleri gibi sık kullanılan string işlemlerini uygulamaya odaklanmaktadır. String fonksiyonları C programlamasının temel taşlarından biri olup, bu proje bu konuda pratik bir temel oluşturmaktadır.

## 📂 Proje Yapısı

| Egzersiz | Dosya | Açıklama |
|----------|-------|----------|
| **ex00** | `ft_strcpy.c` | String'i başka bir string'e kopyalayan fonksiyon |
| **ex01** | `ft_strncpy.c` | İlk n karakteri kopyalayan string kopyalama fonksiyonu |
| **ex02** | `ft_str_is_alpha.c` | String'in sadece alfabetik karakterler içerip içermediğini kontrol eden fonksiyon |
| **ex03** | `ft_str_is_numeric.c` | String'in sadece sayı karakterleri içerip içermediğini kontrol eden fonksiyon |
| **ex04** | `ft_str_is_lowercase.c` | String'in sadece küçük harfler içerip içermediğini kontrol eden fonksiyon |
| **ex05** | `ft_str_is_uppercase.c` | String'in sadece büyük harfler içerip içermediğini kontrol eden fonksiyon |
| **ex06** | `ft_str_is_printable.c` | String'in sadece yazdırılabilir karakterler içerip içermediğini kontrol eden fonksiyon |
| **ex07** | `ft_strupcase.c` | String'deki tüm karakterleri büyük harfe dönüştüren fonksiyon |
| **ex08** | `ft_strlowcase.c` | String'deki tüm karakterleri küçük harfe dönüştüren fonksiyon |
| **ex09** | `ft_strcapitalize.c` | Her sözcüğün ilk harfini büyük harfe dönüştüren fonksiyon |
| **ex10** | `ft_strlcpy.c` | Belirtilen boyut sınırını gözeterek string kopyalayan fonksiyon |
| **ex11** | `ft_putstr_non_printable.c` | Yazdırılamayan karakterleri hexadecimal gösterimle çıkışa yazan fonksiyon |

## 🔧 Kullanım

### Derleme

Herhangi bir egzersizi derlemek için:

```bash
gcc -Wall -Wextra -Werror ex00/ft_strcpy.c -o ft_strcpy
```

### Çalıştırma

Derlenmiş dosyayı çalıştırın:

```bash
./ft_strcpy
```

## 🎯 Temel Konseptler

- **String Kopyalama**: Bellek yönetimi ile string'leri kopyalama
- **Karakter Validasyonu**: Farklı karakter tipleri için kontrol fonksiyonları
- **Karakter Dönüşümleri**: Büyük/küçük harf dönüşümleri
- **ASCII Değerleri**: Karakter kontrolleri için ASCII tablosu kullanımı
- **Buffer Taşması Koruması**: Güvenli string kopyalama
- **Hexadecimal Gösterimi**: Yazdırılamayan karakterleri temsil etme

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Tutarlı değişken isimlendirmesi

## 🎓 Öğrenme Hedefleri

- String işlemlerinin temel mantığını anlamak
- ASCII tablosunu ve karakter kontrolleri öğrenmek
- Buffer taşması sorunlarından haberdar olmak
- String kopyalama algoritmalarını uygulamak
- Karakter dönüşüm fonksiyonları yazma
- Yazdırılamayan karakterler ile başa çıkma

## 💡 İpuçları

- ASCII tablosunu referans olarak tutun (`A-Z`: 65-90, `a-z`: 97-122, `0-9`: 48-57)
- Null terminator (`\0`) string'in sonunun göstergesidir
- String uzunluğunu hesaplamak için döngü kurun
- Buffer taşmasından kaçınmak için boyut limitlerini kontrol edin
- Hexadecimal gösterim için `%x` format specifier'ını kullanabilirsiniz

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır.
