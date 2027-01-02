#include <stdio.h>

#define GIOI_HAN 100000

typedef struct {
    long long giaTri;
    int viTri;
} PhanTu;

static PhanTu day[GIOI_HAN + 1], tam[GIOI_HAN + 1];

void sapXep(int dau, int cuoi) {
    if (cuoi - dau <= 1) return;
    int giua = (dau + cuoi) / 2;
    sapXep(dau, giua);
    sapXep(giua, cuoi);
    int i = dau, j = giua;
    for (int k = dau; k < cuoi; k++) {
        if (j == cuoi || (i < giua && day[i].giaTri <= day[j].giaTri))
            tam[k] = day[i++];
        else
            tam[k] = day[j++];
    }
    for (int k = dau; k < cuoi; k++) day[k] = tam[k];
}

int main(void) {
    int n, k;
    if (scanf("%d%d", &n, &k) != 2 || n < 1 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    long long tong = 0;
    day[0] = (PhanTu){0, 0};
    for (int i = 0; i < n; i++) {
        tong += a[i];
        day[i + 1] = (PhanTu){tong, i + 1};
    }
    sapXep(0, n + 1);
    tong = 0;
    for (int j = 1; j <= n; j++) {
        tong += a[j - 1];
        long long can = tong - k;
        int trai = 0, phai = n + 1;
        while (trai < phai) {
            int giua = (trai + phai) / 2;
            if (day[giua].giaTri < can) trai = giua + 1;
            else phai = giua;
        }
        if (trai <= n && day[trai].giaTri == can && day[trai].viTri < j) {
            printf("%d %d\n", day[trai].viTri, j - 1);
            return 0;
        }
    }
    puts("-1");
    return 0;
}
