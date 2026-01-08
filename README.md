# UZAY-FIZIK
Bu C programı, farklı gezegenlerdeki yerçekimi ivmelerine göre fiziksel olayları simüle eden bir eğitim aracıdır. Program, kullanıcıların 8 farklı gezegende (Merkür'den Neptün'e kadar) çeşitli fizik problemlerini çözmesini ve sonuçları karşılaştırmasını sağlar.

Kullanılan Kütüphaneler

1. <stdio.h> - Standart giriş/çıkış fonksiyonları
   · printf(), scanf() için kullanılıyor
   · Kullanıcı etkileşimi ve sonuçların ekrana yazdırılması
2. <math.h> - Matematiksel fonksiyonlar
   · sqrt() ve M_PI sabiti için kullanılıyor
   · Özellikle sarkaç periyodu hesaplamasında gerekli

Programın Yapısı

1. Veri Yapıları

const char *planets[PLANET_COUNT] = { ... };  // Gezegen isimleri
double gravity[PLANET_COUNT] = { ... };        // Yerçekimi ivmeleri (m/s²)
2. Fiziksel Hesaplama Fonksiyonları

Her fonksiyon gezegen dizisini dolaşarak ilgili fizik formülünü uygular:

· freeFall() - Serbest düşme: h = ½gt²
· upwardThrow() - Yukarı atış: h_max = v₀²/2g
· weightExp() - Ağırlık hesaplama: G = mg
· potentialEnergy() - Potansiyel enerji: Ep = mgh
· hydroPressure() - Hidrostatik basınç: P = ρgh
· buoyantForce() - Arşimet kuvveti: F = ρgV
· pendulum() - Sarkaç periyodu: T = 2π√(L/g)
· ropeTension() - İp gerilmesi: T = mg
· elevator() - Asansörde hissedilen ağırlık: N = m(g ± a)

3. Yardımcı Fonksiyonlar

· absVal() - Mutlak değer alma (negatif girdileri pozitife çevirir)
· menu() - Kullanıcı menüsünü gösterir

4. Ana Program Akışı (main())

1. Kullanıcı ismini al
2. Menüyü göster
3. Kullanıcı seçimine göre ilgili fizik fonksiyonunu çalıştır
4. Sonuçları tüm gezegenler için ekrana yazdır
5. Kullanıcı -1 girene kadar tekrarla
Önemli Özellikler

1. Kapsamlı Karşılaştırma: Her hesaplama 8 gezegen için yapılır
2. Kullanıcı Dostu: Türkçe menüler ve açıklamalar
3. Hata Önleme:
   · Negatif girdiler mutlak değerle düzeltilir
   · Asansörde negatif hissedilen ağırlık 0'a ayarlanır
4. Gerçek Veriler: Gezegenlerin gerçek yerçekimi ivmeleri kullanılıyor

Örnek Kullanım Senaryosu

İyi günler, isminiz nedir?: Ahmet

==== UZAY FIZIK SIMULASYONU ====
1- Serbest Dusme
...
Seçiminiz: 3

Kutleyi giriniz (kg): 70

Mercury -> Agirlik = 259.00 N
Venus -> Agirlik = 620.90 N
Earth -> Agirlik = 686.70 N
...
Eğitsel Değer

Bu program öğrencilerin:

· Fizik formüllerini uygulamasını
· Farklı gezegen koşullarında fiziksel büyüklüklerin nasıl değiştiğini görmesini
· Programlama ve fizik ilişkisini anlamasını sağlar

Geliştirilebilir Yönler

1. Grafiksel arayüz eklenebilir
2. Daha fazla fizik formülü eklenebilir
3. Gezegen resimleri veya görsel karşılaştırmalar eklenebilir
4. Sonuçların dosyaya kaydedilmesi sağlanabil
