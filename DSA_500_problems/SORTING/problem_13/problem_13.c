#include <stdio.h>
#include <stdlib.h>
#define MAX 100000

int a[MAX];

void inDay(int b[], int n) {
    for (int i = 0; i < n; i++) printf("%s%d", i ? " " : "", b[i]);
    puts("");
}

typedef struct { int x, dau, soLan; } Nhom;

int theoGiaTri(const void *a1, const void *a2) {
    const Nhom *u = a1, *v = a2;
    if (u->x == v->x) return u->dau - v->dau;
    return u->x > v->x ? 1 : -1;
}

int theoTanSo(const void *a1, const void *a2) {
    const Nhom *u = a1, *v = a2;
    if (u->soLan == v->soLan) return u->dau - v->dau;
    return v->soLan - u->soLan;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1) return 1;

    static Nhom day[MAX];
    for (int i = 0; i < n; i++) day[i] = (Nhom){a[i], i, 1};
    qsort(day, n, sizeof *day, theoGiaTri);
    int dem = 0;
    for (int i = 0; i < n; ) {
        int j = i + 1;
        while (j < n && day[j].x == day[i].x) j++;
        day[dem++] = (Nhom){day[i].x, day[i].dau, j - i};
        i = j;
    }
    qsort(day, dem, sizeof *day, theoTanSo);
    int k = 0;
    for (int i = 0; i < dem; i++)
        for (int j = 0; j < day[i].soLan; j++) a[k++] = day[i].x;
    inDay(a, n);
    return 0;
}
