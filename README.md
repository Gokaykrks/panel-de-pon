# Panel De Pon (C Console Game)

C programlama dili ile geliştirilmiş, konsol tabanlı **Panel De Pon** bulmaca oyunu.

> Yıldız Teknik Üniversitesi — Bilgisayar Mühendisliği Bölümü, *Bilgisayar Bilimlerine Giriş* dönem projesi olarak geliştirilmiştir.

## Proje Hakkında

Oyun, kullanıcı tarafından belirlenen `N x M` boyutlarındaki (en fazla `20 x 20`) bir matris üzerinde oynanır. Tahtada beş farklı blok sembolü (`*`, `/`, `+`, `%`, `O`) ve boş hücreleri temsil eden `.` karakteri bulunur. Amaç, blokları yatayda yer değiştirerek yatay veya dikeyde en az **3 adet aynı sembolü** bir araya getirmek, patlatmak ve blokların en üst satıra taşmasını engellemektir.

## Özellikler

- **Dinamik Tahta Boyutu:** Kullanıcıdan `N x M` (maksimum `20 x 20`) boyutları alınır ve sınır kontrolü yapılır.
- **İki Farklı Oyun Modu:**
  - **Oynama Modu (`1`):** Tahtanın alt yarısı rastgele sembollerle (`srand(time(NULL))`) doldurulur; hamleler arasında kısa bekleme (`Sleep`) ve ekran temizleme (`system("cls")`) ile akıcı konsol deneyimi sunar.
  - **Kontrol Modu (`2`):** Tahtanın alt yarısındaki semboller kullanıcı tarafından tek tek girilir; belirli senaryoları test etmek için ekran temizlenmeden çalışır.
- **Yer Değiştirme & Yeni Satır Mekaniği:** Aynı satırdaki yan yana iki dolu blok takas edilir. Her geçerli yer değiştirme sonrasında tüm satırlar bir basamak yukarı kayar ve en alt satıra rastgele yeni bloklar eklenir.
- **Eşleşme & Patlatma:** Seçilen grubun sol-üst koordinatından itibaren yatay ve dikey ardışık aynı semboller sayılır; en az 3 eşleşme varsa daha uzun olan doğrultudaki bloklar patlatılır.
- **Yer Çekimi Simülasyonu:** Patlatma sonrası oluşan boşluklar, her sütun alttan yukarı taranarak üstteki blokların aşağı düşürülmesiyle doldurulur.
- **Taşma Kontrolü & İstatistikler:** Her tur sonunda en üst satır (`0. indeks`) kontrol edilir; bu satıra herhangi bir blok ulaşırsa `GAME OVER` ile oyun sonlanır. Her hamlede toplam yer değiştirme ve toplam patlatılan blok sayısı ekranda gösterilir.

## Oyun İçi Görüntüler

| Yer Değiştirme & Yeni Satır | Patlatma & Yer Çekimi | Oyun Sonu (Game Over) |
| :---: | :---: | :---: |
| <img src="screenshots/swap-and-new-row.png" alt="Yer Değiştirme ve Yeni Satır" width="260" /> | <img src="screenshots/match-and-gravity.png" alt="Patlatma ve Yer Çekimi" width="260" /> | <img src="screenshots/game-over.png" alt="Game Over" width="260" /> |

## Kurulum ve Çalıştırma

Proje `<windows.h>` (`Sleep`) ve `system("cls")` kullandığı için **Windows** ortamında derlenip çalıştırılmalıdır.

```bash
# Projeyi klonlayın
git clone https://github.com/Gokaykrks/panel-de-pon.git
cd panel-de-pon

# GCC (MinGW) ile derleyin
gcc panel-de-pon.c -o panel-de-pon.exe

# Çalıştırın
./panel-de-pon.exe
```

## Nasıl Oynanır?

1. Tahta boyutlarını girin (`N M`, her ikisi de en fazla `20`).
2. Oyun modunu seçin:
   - `1` → Oynama Modu (rastgele tahta)
   - `2` → Kontrol Modu (manuel tahta girişi)
3. Her turda yapmak istediğiniz işlemi seçin:
   - `1` → **Yer Değiştirme:** Aynı satırda yan yana bulunan iki dolu hücrenin 1-tabanlı koordinatlarını (`x1 y1` ve `x2 y2`) girin.
   - `2` → **Patlatma:** En az 3 aynı sembolden oluşan yatay veya dikey grubun en sol-üst hücresinin koordinatını (`x3 y3`) girin.
   - `0` → **Çıkış:** Oyunu sonlandırın.

## Proje Yapısı

```text
panel-de-pon/
├── panel-de-pon.c                  # Ana kaynak kod (oyun döngüsü, patlatma ve yer çekimi mantığı)
├── screenshots/
│   ├── swap-and-new-row.png        # Yer değiştirme ve yeni satır ekleme görüntüsü
│   ├── match-and-gravity.png       # Patlatma ve yer çekimi görüntüsü
│   └── game-over.png               # Taşma ve oyun sonu görüntüsü
├── .gitignore                      # Derleme çıktıları ve yerel dosyalar için ignore kuralları
└── README.md                       # Proje dokümantasyonu
```

## Kullanılan Teknolojiler

- **Dil:** C
- **Standart / Sistem Kütüphaneleri:** `stdio.h`, `stdlib.h`, `time.h`, `windows.h`
