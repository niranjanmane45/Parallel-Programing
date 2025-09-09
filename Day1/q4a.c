#include <stdio.h>
#include <omp.h>

int main() {
    char *names[] = {"Alice", "Bob", "Charlie", "David"};
    int n = 4;

    omp_set_num_threads(n);

    #pragma omp parallel
    {
        int tid = omp_get_thread_num();
        printf("Thread %d prints name: %s\n", tid, names[tid]);
    }

    return 0;
}
