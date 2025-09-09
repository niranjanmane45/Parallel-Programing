#include <stdio.h>
#include <omp.h>

int main() {
    #pragma omp parallel for ordered num_threads(4)
    for(int i=1;i<=20;i++){
        #pragma omp ordered
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
