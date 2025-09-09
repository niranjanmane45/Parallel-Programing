#include <stdio.h>
#include <omp.h>

int main() {
    int arr[1000], i;
    int sum = 0;

    for(i=0;i<1000;i++) arr[i]=i+1;

    #pragma omp parallel for reduction(+:sum)
    for(i=0;i<1000;i++){
        sum += arr[i];
    }

    printf("Total sum using reduction = %d\n", sum);
    return 0;
}
