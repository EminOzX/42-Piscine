*This project has been created as part of the 42 curriculum by muhamoz.*

# C05 - 42 Piscine

C programlamasında **recursion (özyineleme)** ve **matematiksel fonksiyonlar** uygulamasını içeren proje. Bu proje, recursion konseptini ve çeşitli matematiksel algoritmaları öğretmektedir.

## 📋 Proje Açıklaması

**C05** projesi, 42 Piscine bootcamp programının C programlama serisinin altıncı projesidir. Bu proje, recursion'un ne olduğu, nasıl çalıştığı ve ne zaman kullanılacağını anlamaya yönelik direkt örnekler sunar. Iteratif ve recursive yöntemleri karşılaştırarak, her birinin avantaj ve dezavantajlarını öğrenmek amaçlanmaktadır.

## 📂 Proje Yapısı

| Egzersiz | Dosya | Açıklama |
|----------|-------|----------|
| **ex00** | `ft_iterative_factorial.c` | Iteratif yöntem kullanarak faktöriyel hesaplayan fonksiyon |
| **ex01** | `ft_recursive_factorial.c` | Recursive yöntem kullanarak faktöriyel hesaplayan fonksiyon |
| **ex02** | `ft_iterative_power.c` | Iteratif yöntem kullanarak kuvvet hesaplayan fonksiyon |
| **ex03** | `ft_recursive_power.c` | Recursive yöntem kullanarak kuvvet hesaplayan fonksiyon |
| **ex04** | `ft_fibonacci.c` | Recursive yöntem kullanarak Fibonacci sayı dizisini hesaplayan fonksiyon |
| **ex05** | `ft_sqrt.c` | Binary search kullanarak tam sayı karekökünü hesaplayan fonksiyon |

## 🔧 Kullanım

### Derleme

Herhangi bir egzersizi derlemek için:

```bash
gcc -Wall -Wextra -Werror ex00/ft_iterative_factorial.c -o ft_iterative_factorial
```

### Çalıştırma

Derlenmiş dosyayı çalıştırın:

```bash
./ft_iterative_factorial
```

## 🎯 Temel Konseptler

- **Recursion (Özyineleme)**: Bir fonksiyonun kendisini çağırması
- **Base Case**: Recursion'u sonlandıran koşul
- **Recursive Case**: Fonksiyonun kendisini çağırdığı durum
- **Stack Overflow Riski**: Derin recursion'un bellek sorunları yaratması
- **Factorial**: n! = n × (n-1) × ... × 1
- **Power (Kuvvet)**: x^n = x × x × ... × x (n kez)
- **Fibonacci Dizisi**: F(n) = F(n-1) + F(n-2)
- **Binary Search**: Karekök bulma için logaritmik zaman karmaşıklığı

## 📝 Kodlama Normu

Bu proje 42 Piscine'in kodlama normlarına uyum sağlamaktadır:
- Satır uzunluğu maksimum 80 karakter
- Maksimum 5 satır fonksiyon prototipi
- Fonksiyonlar maksimum 25 satır
- Uygun indentation ve naming conventions
- Tutarlı fonksiyon prototipleri

## 🎓 Öğrenme Hedefleri

- Recursion konseptini anlamak ve uygulamak
- Base case ve recursive case arasındaki farkı öğrenmek
- Stack memory'nin nasıl çalıştığını anlamak
- Iteratif ve recursive çözümleri karşılaştırmak
- Matematiksel algoritmaları uygulamak
- Zaman ve bellek karmaşıklığını anlamak

## 💡 İpuçları

- Recursion yazarken her zaman base case'i tanımlayın
- Infinite loop'a girilmesini önlemek için recursive çağrıya doğru argüman geçirin
- Stack overflow'dan kaçınmak için derin recursion'u limit koyarak yönetin
- Fibonacci için memoization (cache) kullanarak performansı artırabilirsiniz
- Karekök için binary search yöntemi O(log n) zaman karmaşıklığıyla verimli sonuç verir
- Negatif sayılar için special case'ler tanımlayın

## ⚙️ Gereksinimler

- **GCC** veya uyumlu C derleyicisi
- **POSIX** uyumlu işletim sistemi (Linux, macOS, vb.)

## 📚 İlgili Matematiksel Kavramlar

### Factorial (Faktöriyel)
```
5! = 5 × 4 × 3 × 2 × 1 = 120
```

### Power (Kuvvet)
```
2^5 = 2 × 2 × 2 × 2 × 2 = 32
```

### Fibonacci
```
F(0) = 0
F(1) = 1
F(n) = F(n-1) + F(n-2)
Dizi: 0, 1, 1, 2, 3, 5, 8, 13, 21...
```

## 👤 Yazar

- **muhamoz** - 42 Piscine Öğrencisi

## 📄 Lisans

Bu proje 42 Piscine eğitim programı kapsamında oluşturulmuştur. Tüm hakları saklıdır.

---

**Not:** Bu proje eğitim amaçlıdır ve 42 okulunun kodlama standartlarına uyumlu olarak yazılmıştır.
