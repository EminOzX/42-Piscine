*This project has been created as part of the 42 curriculum by muhamoz.*

# Rush00 - 42 Piscine

C programlamasında **nested loops** ve **2D pattern oluşturma** ile ilgili yoğun bir proje. Bu proje, farklı geometrik şekilleri (dikdörtgen) çeşitli karakterlerle çizmeyi öğretmektedir.

## 📋 Proje Açıklaması

**Rush00** projesi, 42 Piscine bootcamp programının C programlama serisinin ilk "Rush" (acele) projesidir. Rush projeleri, hızlı bir şekilde (genellikle hafta sonu) tamamlanması gereken zorlayıcı projelerdir. Bu projede, nested loop'lar, koşullu ifadeler ve string manipülasyonunu birleştirerek 2D pattern'lar oluşturmanız gerekmektedir.

## 📂 Proje Yapısı

| Dosya | Açıklama |
|-------|----------|
| **ft_putchar.c** | Tek bir karakteri çıkışa yazan temel fonksiyon |
| **main.c** | Program giriş noktası ve fonksiyon çağrıları |
| **rush00.c** | İlk rush pattern'ı - temel dikdörtgen çizimi |
| **rush01.c** | İkinci rush pattern'ı - köşeleri farklı karakterlerle çizimi |
| **rush02.c** | Üçüncü rush pattern'ı - daha karmaşık çizim şekli |
| **rush03.c** | Dördüncü rush pattern'ı - alternatif tasarım |
| **rush04.c** | Beşinci rush pattern'ı - en karmaşık tasarım |

## 🔧 Kullanım

### Derleme

Tüm dosyaları derleyerek executable oluşturun:

```bash
gcc -Wall -Wextra -Werror ft_putchar.c main.c rush0x.c -o rush
```

### Çalıştırma

Executable'ı genişlik ve yükseklik parametreleriyle çalıştırın:

```bash
./rush 5 3
./rush 10 7
```

### Örnek Derleme

```bash
gcc -Wall -Wextra -Werror ft_putchar.c main.c rush02.c -o rush
```

### Örnek Çalıştırma

```bash
./rush 5 3
```

## 🎯 Temel Konseptler

- **Nested Loops**: İç içe döngüler ile 2D şekillerini çizme
- **Koşullu İfadeler**: Konuma göre farklı karakterler yazdırma
- **Pattern Tanıma**: Satır ve sütun konumuna göre pattern'ları belirleme
- **Modulo Operatörü**: Kenar ve köşe pozisyonlarını bulma
- **Koordinat Sistemi**: 2D grid üzerine çizim mantığı

## 📋 Rush Pattern'ları Örneği

### Rush00
```
ooooo
o   o
ooooo
```

### Rush01
```
/***\
*   *
\***/
```

### Rush04
```
o---o
|   |
o---o
```

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Her fonksiyon için tutarlı prototype

## 🎓 Öğrenme Hedefleri

- Nested loop'ları anlama ve kullanma
- 2D koordinat sistemine hakim olmak
- Koşullu mantığı ve pattern'ları tasarlamak
- Dinamik genişlik/yüksekliğe göre şekil uygulamak
- Problem çözme ve mantıksal düşünme
- Grup çalışması ve işbirliği (Rush genellikle grup projesidir)

## 💡 İpuçları

- Her rush fonksiyonunun kendi pattern algoritması vardır
- Köşe pozisyonlarını (0,0), (0,yükseklik-1), (genişlik-1,0), (genişlik-1,yükseklik-1) ile belirleyin
- Kenarlık karakterlerini orta karakterlerinden ayırt edin
- Döngü değişkenleriniz (y ve x) koordinatınız olarak kullanın
- `main.c`'de parametre alma ve error handling'i kontrol edin
- Hatalı giriş değerleri (negatif veya çok büyük sayılar) için kontrol yapın

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)
- En az 1x1 boyutunda grid parametreleri

## 📚 Pattern Tasarımı için Örnek Mantık

```
for y = 0 to yükseklik:
    for x = 0 to genişlik:
        if (y == 0 or y == yükseklik-1):
            if (x == 0 or x == genişlik-1):
                yazdir(köşe_karakteri)
            else:
                yazdir(kenar_karakteri)
        else:
            if (x == 0 or x == genişlik-1):
                yazdir(kenar_karakteri)
            else:
                yazdir(orta_karakteri)
    yazdir(yeni_satır)
```

## 🤝 Not: Grup Projesi

Bu proje genellikle 42'de grup olarak (2-3 kişi) yapılır. İyi iş bölümü ve koordinasyon önemlidir.

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır. Rush projeleri hızlı tamamlanması gereken zorlayıcı projelerdir ve iyi bir öğrenme deneyimi sağlar.
