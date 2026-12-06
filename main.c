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


    FILE *file = fopen ("zeta.svg", "w");

    if (file == NULL){
        printf("File creation failed.\n");
    }

       fprintf(file, "<svg xmlns='http://www.w3.org/2000/svg' "
                  "width='1000' height='600'>\n");

    // Hatter
    fprintf(file, "<rect width='1000' height='600' "
                  "fill='#101820'/>\n");

    // Vizszintes tengely
    fprintf(file, "<line x1='60' y1='540' "
                  "x2='960' y2='540' stroke='white'/>\n");

    // Fuggoleges tengely
    fprintf(file, "<line x1='60' y1='60' "
                  "x2='60' y2='540' stroke='white'/>\n");

    // A grafikon vonala
    fprintf(file, "<polyline fill='none' "
                  "stroke='#00e5ff' stroke-width='2' points='");


    for (int k = 0; k <= 300; k ++){
        
        double t = k/10.0;

        double complex s = 0.5 + t* I;
       
        double complex result = zeta (s, 1000000);

        double magnitude = cabs(result);

        double x = 60.0 + t * 30.0;
        double y = 540.0 - magnitude * 160.0;

        fprintf(file, "%.2f,%.2f ", x, y);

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