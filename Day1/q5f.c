#include <stdio.h>
#include <omp.h>

int main() {
    int n = 5;
    long fact = 1;

    #pragma omp parallel for num_threads(n)
    for(int i=1;i<=n;i++){
        #pragma omp critical
        fact *= i;
    }

    printf("Factorial using critical = %ld\n", fact);
    return 0;
}
