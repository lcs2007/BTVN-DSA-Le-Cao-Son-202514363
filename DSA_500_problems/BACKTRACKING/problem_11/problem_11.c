#include <stdio.h>

char mau[101];

void sinhChuoi(int i) {
    while (mau[i] && mau[i] != '?') i++;
    if (!mau[i]) {
        puts(mau);
        return;
    }
    mau[i] = '0';
    sinhChuoi(i + 1);
    mau[i] = '1';
    sinhChuoi(i + 1);
    mau[i] = '?';
}

int main(void) {
    if (scanf("%100s", mau) != 1) return 1;
    for (int i = 0; mau[i]; i++)
        if (mau[i] != '0' && mau[i] != '1' && mau[i] != '?') return 1;
    sinhChuoi(0);
    return 0;
}
