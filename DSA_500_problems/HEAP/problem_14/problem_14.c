#include <stdio.h>
#include <string.h>

typedef struct {
    int tanSuat, trai, phai;
} Nut;

typedef int PhanTu;
Nut cay[511];
int dong[256], soLuong;
char ma[256][257], duong[257];
unsigned char chuoi[100003];

int uuTien(int a, int b) {
    if (cay[a].tanSuat != cay[b].tanSuat)
        return cay[a].tanSuat < cay[b].tanSuat;
    return a < b;
}

void them(PhanTu x) {
    int i = soLuong++;
    while (i > 0) {
        int cha = (i - 1) / 2;
        if (!uuTien(x, dong[cha])) break;
        dong[i] = dong[cha];
        i = cha;
    }
    dong[i] = x;
}

PhanTu layDau(void) {
    PhanTu dau = dong[0];
    PhanTu cuoi = dong[--soLuong];
    int i = 0;
    while (2 * i + 1 < soLuong) {
        int con = 2 * i + 1;
        if (con + 1 < soLuong && uuTien(dong[con + 1], dong[con])) con++;
        if (!uuTien(dong[con], cuoi)) break;
        dong[i] = dong[con];
        i = con;
    }
    dong[i] = cuoi;
    return dau;
}

void taoMa(int u, int muc) {
    if (u < 256) {
        duong[muc] = '\0';
        strcpy(ma[u], muc ? duong : "0");
        return;
    }
    duong[muc] = '0';
    taoMa(cay[u].trai, muc + 1);
    duong[muc] = '1';
    taoMa(cay[u].phai, muc + 1);
}

int main(void) {
    if (!fgets((char *)chuoi, sizeof chuoi, stdin)) return 1;
    chuoi[strcspn((char *)chuoi, "\r\n")] = '\0';
    if (!chuoi[0]) {
        puts("Chuoi rong");
        return 0;
    }
    for (int i = 0; chuoi[i]; i++) cay[chuoi[i]].tanSuat++;
    for (int i = 0; i < 256; i++)
        if (cay[i].tanSuat) them(i);

    int moi = 256;
    while (soLuong > 1) {
        int trai = layDau();
        int phai = layDau();
        cay[moi] = (Nut){cay[trai].tanSuat + cay[phai].tanSuat, trai, phai};
        them(moi++);
    }
    int goc = layDau();
    taoMa(goc, 0);
    for (int i = 0; i < 256; i++)
        if (cay[i].tanSuat) printf("%c: %s\n", i, ma[i]);

    printf("Ma hoa: ");
    for (int i = 0; chuoi[i]; i++) printf("%s", ma[chuoi[i]]);
    printf("\nGiai ma: ");
    int u = goc;
    for (int i = 0; chuoi[i]; i++) {
        const char *bit = ma[chuoi[i]];
        while (*bit) {
            if (u >= 256) u = *bit == '0' ? cay[u].trai : cay[u].phai;
            if (u < 256) {
                putchar(u);
                u = goc;
            }
            bit++;
        }
    }
    printf("\n");
    return 0;
}
