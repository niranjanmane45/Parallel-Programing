#include <stdio.h>
#include <omp.h>
#define N 10

int main() {
    int arr[N];

    #pragma omp parallel
    {
        #pragma omp for nowait
        for(int i=0;i<N;i++) arr[i] = i*2;

        #pragma omp for
        for(int i=0;i<N;i++) printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
