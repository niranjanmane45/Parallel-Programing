#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

int main() {
    int N = 500; // matrix size
    int i, j, k;

    int **A = malloc(N*sizeof(int*));
    int **B = malloc(N*sizeof(int*));
    int **C = malloc(N*sizeof(int*));

    for(i=0;i<N;i++){
        A[i] = malloc(N*sizeof(int));
        B[i] = malloc(N*sizeof(int));
        C[i] = malloc(N*sizeof(int));
        for(j=0;j<N;j++){
            A[i][j]=1;
            B[i][j]=1;
            C[i][j]=0;
        }
    }

    double start = omp_get_wtime();
    #pragma omp parallel for schedule(static)
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            for(k=0;k<N;k++)
                C[i][j]+=A[i][k]*B[k][j];
        }
    }
    double end = omp_get_wtime();
    printf("Static schedule time = %f seconds\n", end-start);

    // Reset C
    for(i=0;i<N;i++)
        for(j=0;j<N;j++) C[i][j]=0;

    start = omp_get_wtime();
    #pragma omp parallel for schedule(dynamic)
    for(i=0;i<N;i++){
        for(j=0;j<N;j++){
            for(k=0;k<N;k++)
                C[i][j]+=A[i][k]*B[k][j];
        }
    }
    end = omp_get_wtime();
    printf("Dynamic schedule time = %f seconds\n", end-start);

    return 0;
}
