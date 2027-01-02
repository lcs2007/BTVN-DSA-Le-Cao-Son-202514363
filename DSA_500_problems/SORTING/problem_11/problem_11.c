#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int docSo(int duoi, int tren) {
    long long x;
    if (scanf("%lld", &x) != 1 || x < duoi || x > tren) {
        fprintf(stderr, "Du lieu khong hop le\n");
        exit(EXIT_FAILURE);
    }
    return (int)x;
}

int soSanh(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

FILE *taoTep(void) {
    FILE *tep = tmpfile();
    if (!tep) {
        perror("tmpfile");
        exit(EXIT_FAILURE);
    }
    return tep;
}

void ghi(FILE *tep, int x) {
    if (fwrite(&x, sizeof x, 1, tep) != 1) exit(EXIT_FAILURE);
}

int doc(FILE *tep) {
    int x;
    if (fread(&x, sizeof x, 1, tep) != 1) exit(EXIT_FAILURE);
    return x;
}

void veDau(FILE *tep) {
    if (fflush(tep) != 0 || fseek(tep, 0, SEEK_SET) != 0) exit(EXIT_FAILURE);
}

void tron(FILE *a, int m, FILE *b, int n, FILE *ra) {
    int x = m ? doc(a) : 0;
    int y = n ? doc(b) : 0;
    while (m || n) {
        if (!n || (m && x <= y)) {
            ghi(ra, x);
            if (--m) x = doc(a);
        } else {
            ghi(ra, y);
            if (--n) y = doc(b);
        }
    }
}

int main(void) {
    int n = docSo(0, 10000000);
    int khoi = docSo(1, 100000);
    int *dem = malloc((size_t)khoi * sizeof *dem);
    if (!dem) return 1;
    FILE *vao[2] = {taoTep(), taoTep()};
    int ben = 0;
    for (int i = 0; i < n; i += khoi) {
        int dai = n - i < khoi ? n - i : khoi;
        for (int j = 0; j < dai; j++) dem[j] = docSo(INT_MIN, INT_MAX);
        qsort(dem, dai, sizeof *dem, soSanh);
        for (int j = 0; j < dai; j++) ghi(vao[ben], dem[j]);
        ben = 1 - ben;
    }
    free(dem);
    veDau(vao[0]);
    veDau(vao[1]);

    for (int dai = khoi; dai < n; dai *= 2) {
        FILE *ra[2] = {taoTep(), taoTep()};
        ben = 0;
        for (int i = 0; i < n; i += 2 * dai) {
            int trai = n - i < dai ? n - i : dai;
            int conLai = n - i - trai;
            int phai = conLai < dai ? conLai : dai;
            tron(vao[0], trai, vao[1], phai, ra[ben]);
            ben = 1 - ben;
        }
        for (int i = 0; i < 2; i++) {
            fclose(vao[i]);
            vao[i] = ra[i];
            veDau(vao[i]);
        }
    }
    printf("Ket qua:");
    for (int i = 0; i < n; i++) printf(" %d", doc(vao[0]));
    printf("\n");
    fclose(vao[0]);
    fclose(vao[1]);
    return 0;
}
