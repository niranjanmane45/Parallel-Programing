#include <stdio.h>
#include <omp.h>

int main() {
    int sum = 0;
    int n = 20;

    #pragma omp parallel for lastprivate(sum)
    for(int i=1; i<=n; i++){
        sum += i;
        printf("Thread %d: adding %d, partial sum = %d\n", omp_get_thread_num(), i, sum);
    }

    printf("Total sum = %d\n", sum);
    return 0;
}
