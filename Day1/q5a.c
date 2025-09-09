#include <stdio.h>
#include <omp.h>

int main() {
    int counter = 0;

    #pragma omp parallel for
    for(int i=0; i<1000; i++){
        counter++; // race condition
    }

    printf("Counter without synchronization = %d\n", counter);
    return 0;
}
