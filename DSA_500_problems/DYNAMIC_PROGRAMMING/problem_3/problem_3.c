#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int doDaiChung(const char *a, const char *b) {
    size_t m = strlen(a), n = strlen(b);
    if (n > m) return doDaiChung(b, a);
    int *hang = calloc(n + 1, sizeof *hang);
    if (!hang) exit(EXIT_FAILURE);

    for (size_t i = 1; i <= m; i++) {
        int cheo = 0;
        for (size_t j = 1; j <= n; j++) {
            int tren = hang[j];
            if (a[i - 1] == b[j - 1]) hang[j] = cheo + 1;
            else if (hang[j - 1] > tren) hang[j] = hang[j - 1];
            cheo = tren;
        }
    }
    int ketQua = hang[n];
    free(hang);
    return ketQua;
}

int main(void) {
    char a[5003], b[5003];
    if (!fgets(a, sizeof a, stdin) || !fgets(b, sizeof b, stdin)) return 1;
    a[strcspn(a, "\r\n")] = '\0';
    b[strcspn(b, "\r\n")] = '\0';
    printf("Do dai: %d\n", doDaiChung(a, b));
    return 0;
}
