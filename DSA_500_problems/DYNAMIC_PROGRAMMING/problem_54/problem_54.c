#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int a[300][300], dai[300][300];

int main(void) {
    int n = docSo(1, 300);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = docSo(INT_MIN, INT_MAX);

    int x = 0, y = 0;
    for (int i = n - 1; i >= 0; i--) {
        for (int j = n - 1; j >= 0; j--) {
            dai[i][j] = 1;
            if (j + 1 < n && llabs((long long)a[i][j] - a[i][j + 1]) == 1)
                dai[i][j] = 1 + dai[i][j + 1];
            if (i + 1 < n && llabs((long long)a[i][j] - a[i + 1][j]) == 1
                && 1 + dai[i + 1][j] > dai[i][j])
                dai[i][j] = 1 + dai[i + 1][j];
            if (dai[i][j] >= dai[x][y]) {
                x = i;
                y = j;
            }
        }
    }
    printf("So o: %d\nDay:", dai[x][y]);
    for (;;) {
        printf(" %d", a[x][y]);
        if (dai[x][y] == 1) break;
        if (y + 1 < n && llabs((long long)a[x][y] - a[x][y + 1]) == 1
            && dai[x][y + 1] == dai[x][y] - 1) y++;
        else x++;
    }
    printf("\n");
    return 0;
}
