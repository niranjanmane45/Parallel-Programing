#include <stdio.h>
#include <omp.h>
#define N 1000000

int main() {
    int arr[N];
    for(int i=0;i<N;i++) arr[i]=1;
    long long sum = 0;

    double start = omp_get_wtime();

    #pragma omp parallel for
    for(int i=0;i<N;i++){
        #pragma omp atomic
        sum += arr[i];
    }

    double end = omp_get_wtime();
    printf("Sum with atomic = %lld, Time = %f\n", sum, end-start);

    // Using critical
    sum = 0;
    start = omp_get_wtime();
    #pragma omp parallel for
    for(int i=0;i<N;i++){
        #pragma omp critical
        sum += arr[i];
    }
    end = omp_get_wtime();
    printf("Sum with critical = %lld, Time = %f\n", sum, end-start);

    return 0;
}
