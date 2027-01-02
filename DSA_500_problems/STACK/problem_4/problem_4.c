#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[10003];
    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\r\n")] = 0;
    char ngan[10003];
    int dem = 0;
    for (int i = 0; s[i]; i++) {
        if (isspace((unsigned char)s[i])) continue;
        if (s[i] != ')') ngan[dem++] = s[i];
        else {
            if (dem && ngan[dem - 1] == '(') {
                puts("YES");
                return 0;
            }
            while (dem && ngan[dem - 1] != '(') dem--;
            if (!dem) return 1;
            dem--;
        }
    }
    puts("NO");
    return 0;
}
