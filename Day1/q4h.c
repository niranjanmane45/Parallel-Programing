#include <stdio.h>
#include <omp.h>

int main() {
    int n = 1000000;
    double pi = 0.0;

    #pragma omp parallel for reduction(+:pi)
    for(int i=0;i<n;i++){
        double x = (i + 0.5)/n;
        pi += 4.0/(1.0 + x*x);
    }

    pi /= n;
    printf("Approximated value of Pi = %f\n", pi);

    return 0;
}
