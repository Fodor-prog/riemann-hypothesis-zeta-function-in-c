#include <stdio.h>
#include <math.h>
#include <complex.h>


double complex zeta (double complex s, int terms){

    double complex sum = 0.0;

    for (int n = 1; n <= terms; n++){
        if (n % 2 == 1){
            sum += cpow((double)n,-s);
        }else{
            sum -= cpow ((double)n,-s);
        }
    }

    return sum / (1.0 - cpow(2.0, 1.0 -s));
}


int main(void) {

    for (int k = 0; k <= 300; k ++){
        
        double t = k/10.0;

        double complex s = 0.5 + t* I;
       
        double complex result = zeta (s, 1000000);

        printf("t = %5.1f | Magnitude: %.10f\n", t, cabs(result));

    }






  /*   
   double complex s = 0.5 + 14.134725 * I;
    printf("Input real: %.2f\n", creal(s));
    printf("Input imaginary: %.2f\n", cimag(s));

    double complex result = zeta(s, 100000);
 
    printf("Real: %.10f\n", creal(result));
    printf("Imaginary: %.10f\n", cimag(result));
    printf("Magnitude: %.10f\n", cabs(result));

*/

    return 0;
}