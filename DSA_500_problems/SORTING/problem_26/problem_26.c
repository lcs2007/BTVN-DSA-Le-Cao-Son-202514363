#include <stdio.h>
#include <stdlib.h>

int con[100001][26], ketThuc[100001], soNut;
char tu[51];

void duyet(int u, int dai) {
    if (ketThuc[u]) {
        tu[dai] = 0;
        puts(tu);
    }
    for (int i = 0; i < 26; i++)
        if (con[u][i]) {
            tu[dai] = (char)('a' + i);
            duyet(con[u][i], dai + 1);
        }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 2000) return 1;
    while (n--) {
        if (scanf("%50s", tu) != 1) return 1;
        int u = 0;
        for (int i = 0; tu[i]; i++) {
            int c = tu[i] - 'a';
            if (c < 0 || c >= 26) return 1;
            if (!con[u][c]) con[u][c] = ++soNut;
            u = con[u][c];
        }
        ketThuc[u] = 1;
    }
    duyet(0, 0);
    return 0;
}
