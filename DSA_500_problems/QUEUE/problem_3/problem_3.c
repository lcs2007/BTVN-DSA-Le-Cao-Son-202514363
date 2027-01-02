#include <stdio.h>
#include <stdlib.h>

#define MAX 300

typedef struct { int x, y; } O;

int m, n, dau, cuoi, buoc[MAX][MAX];
O hang[MAX * MAX];

int hopLe(int x, int y) {
    return x >= 0 && x < m && y >= 0 && y < n;
}

void them(int x, int y, int d) {
    buoc[x][y] = d;
    hang[cuoi++] = (O){x, y};
}

int main(void) {
    int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
    int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};
    if (scanf("%d%d", &m, &n) != 2 || m < 1 || m > MAX || n < 1 || n > MAX) return 1;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            buoc[i][j] = -1;
        }

    int x, y, r, c;
    if (scanf("%d%d%d%d", &x, &y, &r, &c) != 4 || !hopLe(x, y) || !hopLe(r, c)) return 1;
    them(x, y, 0);
    while (dau < cuoi) {
        O u = hang[dau++];
        for (int h = 0; h < 8; h++) {
            int x = u.x + dx[h], y = u.y + dy[h];
            if (!hopLe(x, y) || buoc[x][y] != -1) continue;
            them(x, y, buoc[u.x][u.y] + 1);
        }
    }
    printf("%d\n", buoc[r][c]);
    return 0;
}
