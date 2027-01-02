#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <limits.h>

int main(void) {
    char s[10003];
    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\r\n")] = 0;
    long long ngan[10003];
    int dem = 0;
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if (isspace((unsigned char)c)) continue;
        if (isdigit((unsigned char)c)) {
            ngan[dem++] = c - '0';
            continue;
        }
        if (dem < 2 || !strchr("+-*/", c)) {
            puts("INVALID");
            return 0;
        }
        long long phai = ngan[--dem], trai = ngan[--dem], kq;
        if (c == '+') kq = trai + phai;
        else if (c == '-') kq = trai - phai;
        else if (c == '*') kq = trai * phai;
        else if (phai) kq = trai / phai;
        else {
            puts("INVALID");
            return 0;
        }
        if (kq < INT_MIN || kq > INT_MAX) {
            puts("INVALID");
            return 0;
        }
        ngan[dem++] = kq;
    }
    if (dem == 1) printf("%lld\n", ngan[0]);
    else puts("INVALID");
    return 0;
}
