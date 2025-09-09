#include <stdio.h>
#include <omp.h>

int main() {
    int n = 4;

    omp_set_num_threads(n);

    #pragma omp parallel private(Aryabhatta)
    {
        int tid = omp_get_thread_num();
        int Aryabhatta = 10;
        printf("Thread %d: %d * %d = %d\n", tid, tid, Aryabhatta, tid*Aryabhatta);
    }

    return 0;
}
