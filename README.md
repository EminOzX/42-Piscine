*This project has been created as part of the 42 curriculum by muhamoz.*

# 42 Piscine - C & Shell Çalışmaları

Bu depo, 42 Network'ün Piscine programı kapsamında tamamlanan C ve temel shell projelerini içermektedir. Her seviye belirli bir konuya odaklanır ve altında gösterilen klasörlerde ilgili egzersizlerin kaynak kodları bulunur.

## 📁 Dizin Yapısı

| Klasör | Konu | Açıklama |
|--------|------|----------|
| `C00/` | C giriş | Karakter ve sayı işlemleri, `ft_putchar` vb. başlangıç egzersizleri |
| `C01/` | Pointer ve dizi | Pointer, diziler, değişkenlerin adresleri |
| `C02/` | String kontrol | Karakter validasyonu, dönüşümler, güvenli kopyalama |
| `C03/` | String karşılaştırma ve birleştirme | `strcmp`, `strcat` gibi fonksiyonlar |
| `C04/` | I/O ve dönüşümler | `strlen`, `putnbr`, `atoi` vb. |
| `C05/` | Recursion ve matematik | Faktöriyel, kuvvet, Fibonacci, karekök |
| `C06/` | Command-line argüman | `argc`/`argv` kullanımı ve parametre işleme |
| `C07/` | Dinamik bellek | `malloc`/`free` ile string ve dizi işlemleri |
| `Rush00/` | Rush projesi | 2D pattern çizme, nested loops |
| `Shell00/` | Shell scripting | Unix komutları ve basit otomasyon scriptleri |

Her klasörün içinde ayrıca daha detaylı bilgi içeren kendi `README.md` dosyaları bulunur; bu ana dosya genel bir harita ve başlangıç noktası sağlar.

## 🔧 Projelerin Kullanımı

- Her C klasöründe tek bir egzersiz dosyası derlenip çalıştırılabilir. Klasör README'lerinde derleme ve çalıştırma örnekleri mevcuttur.
- `Rush00` için özel bir derleme gereklidir; `main.c` sadece sabit `rush()` çağrısı ile geliyor. Farklı pattern'lar için ilgili `rush0x.c` dosyasını seçin.
- `Shell00` scriptleri terminalden direkt çalıştırılabilir; bazıları test verilerini içerir.

## 🎓 Öğrenme Hedefleri

- C dilinin temellerinden ileri seviyesine geçiş
- Pointer ve dinamik bellek yönetimi
- Algoritma tasarımı ve problem çözme (recursion, arama, sıralama)
- Unix/Linux ortamında shell kullanım ve script yazma
- Kodlama normlarına uyum (42 standardı)

## 📌 Önemli Notlar

- Değerlendirme geri bildirimleri kişisel olup bu depoda paylaşılmamıştır; her klasörde "42 kodlama normu" bölümünde kullanılan standartlar genel olarak belirtilmiştir.
- Birden çok `rush` programını aynı anda derlemek linker hatalarına yol açar; uygulamalar bağımsız derlenmelidir.
- Negatif veya sıfır parametreler gibi edge case'ler bazı C projelerinde kontrol edilmeyebilir; buna dikkat edilmelidir.

## 💬 42 Pedagojisi ve Değerlendirme

42 programı, akran öğrenimi (peer-learning) ve proje tabanlı değerlendirme modeline dayanır. Öğrenciler gerçek projeler üzerinde çalışır, kodlarını paylaşır ve birbirlerinin çözümlerine geri bildirim sağlar. Değerlendirme genellikle otomatik testler ve akran değerlendirmelerinin birleşimiyle gerçekleşir.

Bu depoda kişisel değerlendirme skorları veya bireysel geri bildirimler paylaşılmamıştır; paylaşılan içerik çalışmaların kaynak kodları ve genel notlarıdır. Daha fazla bilgi için resmi kaynaklara bakabilirsiniz:

- 42 Network (resmi): https://www.42.fr
- 42 İstanbul: https://42istanbul.com.tr/

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu depo 42 Piscine eğitim programı kapsamında oluşturulmuştur ve lisans bilgi­sine sahiptir. Tüm hakları saklıdır.

---

Bu README genel bakış sağlar; projelerin detayları ve kullanım örnekleri için ilgili alt klasörlerin README'lerine bakmayı unutmayın.