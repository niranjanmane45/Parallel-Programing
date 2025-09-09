#include <stdio.h>
#include <omp.h>

int main() {
    omp_set_num_threads(2);

    #pragma omp parallel
    {
        int tid = omp_get_thread_num();
        if(tid==0) printf("Thread 0 prints: 2\n");
        if(tid==1) printf("Thread 1 prints: 4\n");
    }

    return 0;
}
