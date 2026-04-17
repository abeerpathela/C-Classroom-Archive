// Basic program of floating digits

// #include<stdio.h>
// int main(){
//     float x=10.25;
//     double y=125.387648;
//     double z=15e+6;
//     printf("%f\n%f\n%f\n",x,y,z);
//     return 0;
// }

// Rounding off if the number os of more than 6 decimal number then:

// %f example 

// #include<stdio.h>
// int main(){
//     double y=125.8769766896868968968;
//     double c=123.1111111111111111111;
//     printf("%g",y);
//     printf("\n%g",c);
//     printf("\n%f",y);
//     printf("\n%f",c);
//     return 0;
// }

// %e example 

// #include<stdio.h>
// int main(){
//     float x=10.25;
//     double y=125.387648;
//     double z=15e+4;
//     printf("%e\n%e\n%e",x,y,z);
//     return 0;
// }

// %g example 

#include<stdio.h>
int main(){
    float x=10.25;
    double y=125.387648;
    double z=15e+4;
    float c=10.250000;
    printf("%g\n%g\n%g\n%#g",x,y,z,c);
    return 0;
}