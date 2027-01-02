#include <stdio.h>

#define GIOI_HAN 100000

static int day[GIOI_HAN + 1], tam[GIOI_HAN + 1];

void sapXep(int dau, int cuoi) {
    if (cuoi - dau <= 1) return;
    int giua = (dau + cuoi) / 2;
    sapXep(dau, giua);
    sapXep(giua, cuoi);
    int i = dau, j = giua;
    for (int k = dau; k < cuoi; k++) {
        if (j == cuoi || (i < giua && day[i] <= day[j]))
            tam[k] = day[i++];
        else
            tam[k] = day[j++];
    }
    for (int k = dau; k < cuoi; k++) day[k] = tam[k];
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    for (int i = 0; i < n; i++) day[i] = a[i];
    sapXep(0, n);
    int trai = 0, phai = n - 1, x = 0, y = 0;
    long long totNhat = -1;
    while (trai < phai) {
        long long tong = (long long)day[trai] + day[phai];
        long long lech = tong < 0 ? -tong : tong;
        if (totNhat < 0 || lech < totNhat) {
            totNhat = lech;
            x = day[trai];
            y = day[phai];
        }
        if (tong == 0) break;
        if (tong < 0) trai++;
        else phai--;
    }
    printf("%d %d\n", x, y);
    return 0;
}
