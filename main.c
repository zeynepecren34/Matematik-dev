//
//  main.c
//  MyTool
//
//  Created by ECREN on 6.12.2026.
//

#include <stdio.h>
#include <math.h>


int main(void) {
    printf("=== MATEMATIK-1 ODEVI COZUMLERI ===\n\n");

    // 1. SORU: f(x) = x^(2/3) - 1/sqrt(x) turevi
    printf("1. Soru Cevap: f'(x) = 2 / (3 * kupkok(x)) + 1 / (2 * x * kok(x))\n\n");

    // 2. SORU: x = t^2 + 1, y = t^3 - t parametrik turevi (t = 2 icin)
    double t2 = 2;
    double dydx_2 = (3 * t2 * t2 - 1) / (2 * t2);
    printf("2. Soru Cevap: dy/dx = %.2f (11/4)\n\n", dydx_2);

    // 3. SORU: f(x) = x^cos(x) turevi
    printf("3. Soru Cevap: f'(x) = x^cos(x) * (-sin(x)*ln(x) + cos(x)/x)\n\n");

    // 4. SORU: 3x^2 - 4x - 4 = 0 denkleminin kokler carpimi
    double a = 3, b = -4, c = -4;
    double delta = b * b - 4 * a * c;
    double x1 = (-b - sqrt(delta)) / (2 * a);
    double x2 = (-b + sqrt(delta)) / (2 * a);
    printf("4. Soru Cevap: Apsisler carpimi = %.2f (-4/3)\n\n", x1 * x2);

    // 5. SORU: f(x) = 2x^3 - 3x^2 - 12x + 5 fonksiyonunun [-2, 3] araligindaki mutlak maksimumu
    double noktalar[4] = {-2, -1, 2, 3};
    double max_deger = -999999;
    for (int i = 0; i < 4; i++) {
        double x = noktalar[i];
        double sonuc = 2*x*x*x - 3*x*x - 12*x + 5;
        if (sonuc > max_deger) {
            max_deger = sonuc;
        }
    }
    printf("5. Soru Cevap: Mutlak maksimum = %.0f\n\n", max_deger);

    // 6. SORU: f(x) = (x^2 + 1) / (x - 2) turevi
    printf("6. Soru Cevap: f'(x) = (x^2 - 4x - 1) / (x - 2)^2\n\n");

    // 7. SORU: x = t^2, y = t^3 - 3t teget egimi (t = 2 icin)
    double t7 = 2;
    double egim = (3 * t7 * t7 - 3) / (2 * t7);
    printf("7. Soru Cevap: Teget egimi = %.2f (9/4)\n\n", egim);

    // 8. SORU: f(x) = x^sin(x) turevi
    printf("8. Soru Cevap: f'(x) = x^sin(x) * (cos(x)*ln(x) + sin(x)/x)\n\n");

    // 9. SORU: y = 6x^5 - 8x^4 + 2x^3 - 3x + 5 fonksiyonunun 4. turevi
    printf("9. Soru Cevap: y^(4)(x) = 720x - 192\n\n");

    // 10. SORU: f(x) = e^x / (x + 1) fonksiyonunun x = 0 noktasindaki turevi
    double x10 = 0;
    double sonuc10 = (x10 * exp(x10)) / ((x10 + 1) * (x10 + 1));
    printf("10. Soru Cevap: f'(0) = %.0f\n", sonuc10);

    return 0;
}
