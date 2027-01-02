#include <stdio.h>
#include <stdlib.h>

#define MAX 300

typedef struct { int x, y; } O;

int m, n, dau, cuoi, buoc[MAX][MAX];
int a[MAX][MAX];
O hang[MAX * MAX];
O truoc[MAX][MAX];

int hopLe(int x, int y) {
    return x >= 0 && x < m && y >= 0 && y < n;
}

void them(int x, int y, int d) {
    buoc[x][y] = d;
    hang[cuoi++] = (O){x, y};
}

void inDuong(O dich) {
    int d = buoc[dich.x][dich.y];
    printf("%d\n", d);
    if (d < 0) return;
    O duong[MAX * MAX];
    for (int i = d; i >= 0; i--) {
        duong[i] = dich;
        if (i) dich = truoc[dich.x][dich.y];
    }
    for (int i = 0; i <= d; i++)
        printf("(%d,%d)%s", duong[i].x, duong[i].y, i == d ? "\n" : " ");
}

int main(void) {
    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    if (scanf("%d%d", &m, &n) != 2 || m < 1 || m > MAX || n < 1 || n > MAX) return 1;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            buoc[i][j] = -1;
            if (scanf("%d", &a[i][j]) != 1) return 1;
        }

    static int cam[MAX][MAX];
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (!a[i][j])
                for (int x = i - 1; x <= i + 1; x++)
                    for (int y = j - 1; y <= j + 1; y++)
                        if (hopLe(x, y)) cam[x][y] = 1;
    for (int i = 0; i < m; i++)
        if (!cam[i][0]) them(i, 0, 0);
    while (dau < cuoi) {
        O u = hang[dau++];
        for (int h = 0; h < 4; h++) {
            int x = u.x + dx[h], y = u.y + dy[h];
            if (!hopLe(x, y) || buoc[x][y] != -1) continue;
            if (cam[x][y]) continue;
            truoc[x][y] = u;
            them(x, y, buoc[u.x][u.y] + 1);
        }
    }
    int tot = -1;
    for (int i = 0; i < m; i++)
        if (buoc[i][n - 1] >= 0 && (tot < 0 || buoc[i][n - 1] < buoc[tot][n - 1]))
            tot = i;
    if (tot < 0) puts("-1");
    else inDuong((O){tot, n - 1});
    return 0;
}
