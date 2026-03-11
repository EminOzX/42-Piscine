*This project has been created as part of the 42 curriculum by muhamoz.*

# C07 - 42 Piscine

C programlamasında **bellek tahsisi (malloc)** ve **dinamik bellek yönetimi** kullanarak string işlemleri yapmanın temellerini içeren proje. Bu proje, `malloc()` ve `free()` fonksiyonlarını kullanarak dinamik bellek ile string'ler oluşturmayı öğretmektedir.

## 📋 Proje Açıklaması

**C07** projesi, 42 Piscine bootcamp programının C programlama serisinin sekizinci projesidir. Bu proje, bellek dinamik olarak nasıl tahsis edileceğini ve serbest bırakılacağını anlamaya yönelik örnekler sunmaktadır. Dinamik bellek yönetimi, C programlaması için çok önemli ve karmaşık bir konudur. Bu projede, string işlemleriyle birlikte pratik kullanımını öğreniyoruz.

## 📂 Proje Yapısı

| Egzersiz | Dosya | Açıklama |
|----------|-------|----------|
| **ex00** | `ft_strdup.c` | String'in dinamik bellek üzerinde bir kopyasını oluşturan fonksiyon |
| **ex01** | `ft_range.c` | Belirtilen aralıkta tam sayı dizisi oluşturan fonksiyon |
| **ex02** | `ft_ultimate_range.c` | Belirtilen aralıkta tam sayı dizisi oluşturan ve başarı durumu döndüren fonksiyon |
| **ex03** | `ft_strjoin.c` | Birden fazla string'i birleştirerek yeni bir string oluşturan fonksiyon |

## 🔧 Kullanım

### Derleme

Herhangi bir egzersizi derlemek için:

```bash
gcc -Wall -Wextra -Werror ex00/ft_strdup.c -o ft_strdup
```

### Çalıştırma

Derlenmiş dosyayı çalıştırın:

```bash
./ft_strdup
```

## 🔎 Bellek Yönetimi Konseptleri

- **malloc()**: Dinamik bellek tahsisi
- **free()**: Tahsis edilmiş belleği serbest bırakma
- **Memory Leak**: Serbest bırakılmayan bellek
- **Segmentation Fault**: Geçersiz bellek erişimi
- **NULL Pointer**: Başarısız bellek tahsisi durumu
- **sizeof()**: Veri tipinin bellek boyutunu hesaplama

## 🎯 Temel Konseptler

- **Dinamik Bellek Tahsisi**: `malloc()` ile çalışma
- **Bellek Serbest Bırakma**: `free()` ile bellek temizliği
- **String Kopyalama**: Dinamik bellek üzerine string kopyalamak
- **Dizi Oluşturma**: Dinamik dizi tahsisi ve doldurma
- **String Birleştirme**: Birden fazla string'i yeni bir string'e birleştirmek
- **Hata Kontrolü**: `malloc()` başarısızlığını kontrol etmek

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Tutarlı fonksiyon prototipleri

## 🎓 Öğrenme Hedefleri

- `malloc()` ve `free()` kullanımını anlamak
- Bellek yönetimi temel ilkelerini öğrenmek
- Memory leak'leri tespit etmek ve önlemek
- Dinamik string oluşturmak
- Bellek hatalarını hata ayıklama
- Verimli bellek kullanımı

## 💡 İpuçları

- Her `malloc()` için mutlaka bir `free()` kullanın
- `malloc()` başarısız olduğunda NULL döndürür, kontrol edin
- Char array için boyut hesaplanırken null terminator'u (`\0`) unutmayın
- `malloc()` çağrılarından sonra bellek yeterli olup olmadığını kontrol edin
- Valgrind gibi araçlar kullanarak memory leak'leri tespit edebilirsiniz
- Bellek hataları debugging esnasında zor bulunabilir, dikkatli olun

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)
- **stdlib.h** header dosyası (`malloc()` ve `free()` için)
- **string.h** header dosyası (string işlemleri için)

## 📚 Bellek Yönetimi İyi Uygulamaları

```c
// Doğru kullanım örneği:
char *str = (char *)malloc((strlen(src) + 1) * sizeof(char));
if (str == NULL)
    return (NULL);
strcpy(str, src);
// ... işlemler ...
free(str);
str = NULL;
```

## 🔧 Valgrind ile Test Etme

Memory leak'leri kontrol etmek için:

```bash
valgrind --leak-check=full ./ft_strdup
```

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır. Bellek yönetimi özellikleri C programlamasının en kritik konularından biridir ve dikkatli bir şekilde çalışılmalıdır.
