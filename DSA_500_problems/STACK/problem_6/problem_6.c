#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[10003];
    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\r\n")] = 0;
    int ngan[9], dem = 0, n = (int)strlen(s);
    if (n > 8) return 1;
    for (int i = 0; i <= n; i++) {
        ngan[dem++] = i + 1;
        if (i == n || s[i] == 'I')
            while (dem) printf("%d", ngan[--dem]);
    }
    puts("");
    return 0;
}
