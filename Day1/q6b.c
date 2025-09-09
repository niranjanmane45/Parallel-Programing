#include <stdio.h>
#include <omp.h>
#define N 1000000

int main() {
    int a[N], b[N];
    long long dot_product = 0;

    for(int i=0;i<N;i++){
        a[i] = i+1;
        b[i] = (i+1)*2;
    }

    double start = omp_get_wtime();

    #pragma omp parallel for reduction(+:dot_product)
    for(int i=0;i<N;i++){
        dot_product += a[i]*b[i];
    }

    double end = omp_get_wtime();
    printf("Dot product = %lld, Time taken = %f seconds\n", dot_product, end-start);

    return 0;
}
