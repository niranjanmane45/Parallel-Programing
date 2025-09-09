#include <stdio.h>
#include <omp.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int b[5] = {5, 15, 25, 35, 45};
    int c[5];

    // Set number of threads
    omp_set_num_threads(5);

    // Parallel region: each thread calculates one element
    #pragma omp parallel
    {
        int tid = omp_get_thread_num(); // get thread ID
        c[tid] = a[tid] + b[tid];       // calculate sum
        printf("Thread %d: c[%d] = %d\n", tid, tid, c[tid]);
    }

    return 0;
}
