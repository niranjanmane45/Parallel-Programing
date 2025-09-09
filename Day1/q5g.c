#include <stdio.h>
#include <omp.h>

int main() {
    long long sum = 0;
    #pragma omp parallel for reduction(+:sum)
    for(long long i=1;i<=1000000;i++){
        sum += i*i;
    }
    printf("Sum of squares = %lld\n", sum);
    return 0;
}
