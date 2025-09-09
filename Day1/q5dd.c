#include <stdio.h>
#include <omp.h>

int main() {
    #pragma omp parallel for num_threads(4)
    for(int i=1;i<=20;i++){
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
