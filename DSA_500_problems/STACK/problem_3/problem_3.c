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
        char c = s[i];
        if (c == '(') ngan[dem++] = ')';
        else if (c == '[') ngan[dem++] = ']';
        else if (c == '{') ngan[dem++] = '}';
        else if (strchr(")]}", c) && (!dem || ngan[--dem] != c)) {
            puts("NO");
            return 0;
        }
    }
    puts(dem ? "NO" : "YES");
    return 0;
}
