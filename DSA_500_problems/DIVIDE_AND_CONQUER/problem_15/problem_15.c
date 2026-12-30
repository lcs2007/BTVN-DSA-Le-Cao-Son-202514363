#include <stdio.h>
#include <math.h>
#include <float.h>

double chiaNhiPhan(double a, double b) {
    if (a == 0) return 0;
    int muA, muB;
    double tu = frexp(fabs(a), &muA);
    double mau = frexp(fabs(b), &muB);
    double trai = 0.5, phai = 2.0;
    for (int i = 0; i < DBL_MANT_DIG + 2; i++) {
        double giua = (trai + phai) * 0.5;
        double tich = giua * mau;
        if (tich == tu) {
            trai = phai = giua;
            break;
        }
        if (tich < tu) trai = giua;
        else phai = giua;
    }
    double thuong = ldexp((trai + phai) * 0.5, muA - muB);
    return (a < 0) != (b < 0) ? -thuong : thuong;
}

int main(void) {
    double a, b;
    if (scanf("%lf%lf", &a, &b) != 2 || !isfinite(a) || !isfinite(b)) return 1;
    if (b == 0) {
        puts("Khong the chia cho 0");
        return 0;
    }
    double ketQua = chiaNhiPhan(a, b);
    if (!isfinite(ketQua) || (a != 0 && ketQua == 0)) puts("Vuot pham vi");
    else printf("%.12g\n", ketQua);
    return 0;
}
