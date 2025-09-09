#include <stdio.h>
#include <omp.h>

int main() {
    int n = 4;
    int sum = 0;

    omp_set_num_threads(n);

    #pragma omp parallel reduction(+:sum)
    {
        int tid = omp_get_thread_num();
        printf("Thread %d: square = %d\n", tid, tid*tid);
        sum += tid*tid;
    }

    printf("Sum of squares = %d\n", sum);
    return 0;
}
