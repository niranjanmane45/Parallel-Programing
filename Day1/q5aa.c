#include <stdio.h>
#include <omp.h>

int main() {
    int counter = 0;

    #pragma omp parallel for
    for(int i=0; i<1000; i++){
        #pragma omp critical
        counter++;
    }

    printf("Counter with critical = %d\n", counter);
    return 0;
}
