#include <stdio.h>
#include <omp.h>

int main() {
    int n = 1000000;
    int a[n];
    int scalar = 5;

    for (int i = 0; i < n; i++) {
        a[i] = i;
    }

    double start = omp_get_wtime();

    #pragma omp parallel for schedule(dynamic, 1000)
    for (int i = 0; i < n; i++) {
        a[i] += scalar;
    }

    double end = omp_get_wtime();
    printf("Time taken (dynamic scheduling) = %f seconds\n", end - start);

   
    for (int i = 0; i < 5; i++) {
        printf("a[%d] = %d\n", i, a[i]);
    }

    return 0;
}
