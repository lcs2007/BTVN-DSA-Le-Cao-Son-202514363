#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[10003];
    if (!fgets(s, sizeof s, stdin)) return 1;
    s[strcspn(s, "\r\n")] = 0;
    char *ngan[5002];
    int dem = 0;
    for (char *tu = strtok(s, " \t"); tu; tu = strtok(NULL, " \t"))
        ngan[dem++] = tu;
    while (dem) {
        printf("%s", ngan[--dem]);
        if (dem) putchar(' ');
    }
    putchar('\n');
    return 0;
}
