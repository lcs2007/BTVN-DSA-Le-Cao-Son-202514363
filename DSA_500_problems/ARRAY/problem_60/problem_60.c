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
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > GIOI_HAN) return 1;
    static int a[GIOI_HAN];
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    for (int i = 0; i < n; i++) day[i] = (PhanTu){a[i], i};
    sapXep(0, n);
    static int soLan[GIOI_HAN];
    for (int i = 0; i < n; ) {
        int j = i + 1;
        while (j < n && day[j].giaTri == day[i].giaTri) j++;
        soLan[day[i].viTri] = j - i;
        i = j;
    }
    int daIn = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < soLan[i]; j++)
            printf("%s%d", daIn++ ? " " : "", a[i]);
    puts("");
    return 0;
}
