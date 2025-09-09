#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

int main() {
    int N = 500;
    int i, j, k;


    int *A = malloc(N * N * sizeof(int));
    int *B = malloc(N * N * sizeof(int));
    int *C = malloc(N * N * sizeof(int));

    if (!A || !B || !C) {
        printf("Memory allocation failed\n");
        return 1;
    }


    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            A[i*N + j] = 1;
            B[i*N + j] = 1;
            C[i*N + j] = 0;
        }
    }

    double start = omp_get_wtime();

    #pragma omp parallel for collapse(2) private(k)
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            for(k=0;k<N;k++){
                C[i*N + j] += A[i*N + k] * B[k*N + j];
            }
        }
    }

    double end = omp_get_wtime();
    printf("Matrix multiplication completed in %f seconds\n", end-start);

    
    free(A);
    free(B);
    free(C);

    return 0;
}
