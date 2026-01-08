#include <stdio.h>
#include <math.h>

#define PLANET_COUNT 8

const char *planets[PLANET_COUNT] = {
    "Mercury", "Venus", "Earth", "Mars",
    "Jupiter", "Saturn", "Uranus", "Neptune"
};

double absVal(double x) {
    return (x < 0) ? -x : x;
}

void freeFall(double *g) {
    double t;
    printf("Zamani giriniz (s): ");
    scanf("%lf", &t);
    t = absVal(t);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double h = 0.5 * (*(g + i)) * t * t;
        printf("%s -> Alinan yol = %.2f m\n", *(planets + i), h);
    }
}

void upwardThrow(double *g) {
    double v0;
    printf("Ilk hiz degerini giriniz (m/s): ");
    scanf("%lf", &v0);
    v0 = absVal(v0);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double hmax = (v0 * v0) / (2 * (*(g + i)));
        printf("%s -> Maksimum yukseklik = %.2f m\n", *(planets + i), hmax);
    }
}

void weightExp(double *g) {
    double m;
    printf("Kutleyi giriniz (kg): ");
    scanf("%lf", &m);
    m = absVal(m);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double G = m * (*(g + i));
        printf("%s -> Agirlik = %.2f N\n", *(planets + i), G);
    }
}

void potentialEnergy(double *g) {
    double m, h;
    printf("Kutleyi giriniz (kg): ");
    scanf("%lf", &m);
    printf("Yuksekligi giriniz (m): ");
    scanf("%lf", &h);

    m = absVal(m);
    h = absVal(h);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double Ep = m * (*(g + i)) * h;
        printf("%s -> Potansiyel Enerji = %.2f J\n", *(planets + i), Ep);
    }
}

void hydroPressure(double *g) {
    double rho, h;
    printf("Sivi yogunlugunu giriniz (kg/m^3): ");
    scanf("%lf", &rho);
    printf("Derinligi giriniz (m): ");
    scanf("%lf", &h);

    rho = absVal(rho);
    h = absVal(h);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double P = rho * (*(g + i)) * h;
        printf("%s -> Basinc = %.2f Pa\n", *(planets + i), P);
    }
}

void buoyantForce(double *g) {
    double rho, V;
    printf("Sivi yogunlugunu giriniz (kg/m^3): ");
    scanf("%lf", &rho);
    printf("Batan hacmi giriniz (m^3): ");
    scanf("%lf", &V);

    rho = absVal(rho);
    V = absVal(V);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double F = rho * (*(g + i)) * V;
        printf("%s -> Kaldirma Kuvveti = %.2f N\n", *(planets + i), F);
    }
}

void pendulum(double *g) {
    double L;
    printf("Ip uzunlugunu giriniz (m): ");
    scanf("%lf", &L);
    L = absVal(L);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double T = 2 * M_PI * sqrt(L / (*(g + i)));
        printf("%s -> Periyot = %.2f s\n", *(planets + i), T);
    }
}

void ropeTension(double *g) {
    double m;
    printf("Kutleyi giriniz (kg): ");
    scanf("%lf", &m);
    m = absVal(m);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double T = m * (*(g + i));
        printf("%s -> Ip Gerilmesi = %.2f N\n", *(planets + i), T);
    }
}

// Güncellenmiş elevator fonksiyonu
void elevator(double *g) {
    double m, a;
    int secim;

    printf("Kutleyi giriniz (kg): ");
    scanf("%lf", &m);
    printf("Asansor ivmesini giriniz (m/s^2): ");
    scanf("%lf", &a);
    printf("1-Yukari ivmeli | 2-Asagi ivmeli: ");
    scanf("%d", &secim);

    m = absVal(m);
    a = absVal(a);

    for (int i = 0; i < PLANET_COUNT; i++) {
        double N = (secim == 1)
            ? m * ((*(g + i)) + a)
            : m * ((*(g + i)) - a);

        // Negatif sonucu 0 olarak ayarla
        if (N < 0) {
            N = 0;
        }

        printf("%s -> Hissedilen Agirlik = %.2f N\n", *(planets + i), N);
    }
}

void menu() {
    printf("\n==== UZAY FIZIK SIMULASYONU ====\n");
    printf("1- Serbest Dusme\n");
    printf("2- Yukari Atis\n");
    printf("3- Agirlik\n");
    printf("4- Potansiyel Enerji\n");
    printf("5- Hidrostatik Basinc\n");
    printf("6- Arsiment Kuvveti\n");
    printf("7- Basit Sarkac\n");
    printf("8- Ip Gerilmesi\n");
    printf("9- Asansor\n");
    printf("-1- Cikis\n");
    printf("Seciminiz: ");
}

int main() {

    double gravity[PLANET_COUNT] = {
        3.7, 8.87, 9.81, 3.71,
        24.79, 10.44, 8.69, 11.15
    };

    char scientist[50];
    int choice;

    printf("Iyi gunler, isminiz nedir?: ");
    scanf("%s", scientist);

    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                freeFall(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 2:
                upwardThrow(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 3:
                weightExp(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 4:
                potentialEnergy(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 5:
                hydroPressure(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 6:
                buoyantForce(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 7:
                pendulum(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 8:
                ropeTension(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case 9:
                elevator(gravity);
                printf("\nIsleminiz tamamlandi, yeni islemi secebilir misiniz?\n");
                break;
            case -1:
                printf("Isleminiz bitmistir, Iyi gunler!\n");
                break;
            default:
                printf("Gecersiz secim!\n");
        }

    } while (choice != -1);

    return 0;
}
