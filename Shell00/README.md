*This project has been created as part of the 42 curriculum by muhamoz.*

# Shell00 - 42 Piscine

Bu klasör 42 Piscine programının shell scripting tarafında yapılan ilk projeyi içerir. Shell00, Unix komutlarıyla temel dosya sistem navigasyonu, dosya işlemleri ve basit script yazma becerilerini kazandırmayı amaçlar.

## 📂 Klasör Yapısı

| Egzersiz | Dosya/İçerik | Açıklama |
|----------|--------------|----------|
| **ex00** | `z`              | Kısa script veya komut dosyası (içerik kontrol edilebilir) |
| **ex01** | `testShell00.tar`| Örnek arşiv veya prova dosyası |
| **ex02** | `exo2.tar`       | Arşiv formatında verilen görev içeriği |
| **ex03** | `id_rsa_pub`     | Public SSH anahtarı (alınmış/oluşturulmuş) |
| **ex04** | `deneme1`, `deneme2`, `midLS` | Deneme amaçlı dosyalar |
| **ex05** | `git_commit.sh`  | Git commit işlemini otomatikleştiren script |

> Not: bazı egzersizler, öğrenme sürecinde oluşturulmuş geçici dosyalardır.

## 🎯 Temel Konseptler

- **Temel Unix komutları** (`ls`, `cd`, `pwd`, `cp`, `mv`, `rm`, `cat`)
- **Dosya ve dizin izinleri** (`chmod`, `chown`)
- **Metin işleme araçları** (`grep`, `sed`, `awk` gibi temel kullanım)
- **Shell script** yazımı: yorum satırları, değişkenler, kontrol akışları
- **SSH anahtar yönetimi** ve `.ssh` dizini
- **Arşivleme** (`tar`, `gzip`)
- **Otomasyon**: `git_commit.sh` gibi basit scriptlerle tekrarlanan işleri kolaylaştırma

## 💡 Örnek Kullanım

`git_commit.sh` scriptini şöyle kullanabilirsiniz:

```bash
# tüm değişiklikleri ekle, commit mesajı sor ve push et
bash git_commit.sh
```

Bu script içinde `git add`, `git commit` ve `git push` komutlarına bir çağrı bulunmalıdır; içeriğini kontrol ederek ihtiyaçlarınıza göre uyarlayabilirsiniz.

## 📝 Kodlama Normu ve Stili

- Shell scriptler için dosya başında `#!/bin/bash` veya `#!/bin/sh` kullanımı
- Komutlar arasına boş satırlar ve yorum satırları ekleyerek okunabilirliği artırma
- Değişkenleri `${VAR}` formatında kullanma
- `set -e` veya `set -u` gibi hata kontrol seçenekleri (opsiyonel)

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu klasör 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Shell projeleri klasör dışındaki herhangi bir yapılandırma gerektirmez; komutlar doğrudan terminalde çalıştırılabilir.