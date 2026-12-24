#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int min3(int a, int b, int c) {
    int m = a;
    if (b < m) m = b;
    if (c < m) m = c;
    return m;
}

int main(void) {
    srand((unsigned)time(NULL));

    int na = 10, nb = 10, nc = 10;
    int* a = malloc(na * sizeof(int));
    int* b = malloc(nb * sizeof(int));
    int* c = malloc(nc * sizeof(int));

    if (a == NULL || b == NULL || c == NULL) return 1;

    for (int i = 0; i < na; i++) a[i] = rand() % 100;
    for (int i = 0; i < nb; i++) b[i] = rand() % 100;
    for (int i = 0; i < nc; i++) c[i] = rand() % 100;

    int n = (na - 1 < nb) ? na - 1 : nb;
    if (nc - 1 < n) n = nc - 1;

    int* d = malloc(n * sizeof(int));
    if (d == NULL) return 1;

    for (int i = 1; i <= n; i++) {
        d[i - 1] = min3(a[i - 1], b[i - 1], c[i]);
    }

    for (int i = 0; i < n; i++) printf("%d ", d[i]);
    printf("\n");

    free(a);
    free(b);
    free(c);
    free(d);

    return 0;
}