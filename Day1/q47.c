#include <stdio.h>
#include <omp.h>

int main() {
    int arr[1000], i;
    int total_sum = 0;

    for(i=0;i<1000;i++) arr[i]=i+1;

    #pragma omp parallel for
    for(i=0;i<1000;i++){
        #pragma omp atomic
        total_sum += arr[i];
    }

    printf("Total sum using atomic = %d\n", total_sum);
    return 0;
}
