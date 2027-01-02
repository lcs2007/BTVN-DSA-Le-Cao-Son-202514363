#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[10003];
    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\r\n")] = 0;
    int viTri[20], dem = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] == '?') {
            if (dem == 20) return 1;
            viTri[dem++] = i;
            s[i] = '0';
        }
    }
    for (;;) {
        puts(s);
        int dinh = dem - 1;
        while (dinh >= 0 && s[viTri[dinh]] == '1') {
            s[viTri[dinh]] = '0';
            dinh--;
        }
        if (dinh < 0) break;
        s[viTri[dinh]] = '1';
    }
    return 0;
}
