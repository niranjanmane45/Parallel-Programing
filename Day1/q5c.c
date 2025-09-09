#include <stdio.h>
#include <omp.h>

int main() {
    int squares[4];

    #pragma omp parallel num_threads(4)
    {
        int tid = omp_get_thread_num();
        squares[tid] = tid*tid;
        #pragma omp barrier
        if(tid == 0){
            printf("Squares array: ");
            for(int i=0;i<4;i++) printf("%d ", squares[i]);
            printf("\n");
        }
    }
    return 0;
}
