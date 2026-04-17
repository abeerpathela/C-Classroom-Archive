//  Width


// #include<stdio.h>
// int main(){
//     int x=124;
//     // char y[]="geg",z[]="geeksforgeeks";
//     printf("%d\n",x);
//     printf("%5d\n",x);
//     // printf("%5s\n",y);
//     // printf("%.5s\n", z);
//     float a=1.2;
//     printf("%5g\n",a);
//     printf("%*d",5,x);
//     return 0;
// }

// Using Flags with width field

// Using - as flag

// #include<stdio.h>
// int main(){
//     int x=124;
//     char y[]="gfg";
//     float z=1.2;
//     printf("%-5d%-5s%f",x,y,z);
//     return 0;
// }


// Using zero as flag

// #include<stdio.h>
// int main(){
//     int x=124;
//     printf("\n%05d\n",x);
//     return 0;
// }

// using + as flag 

// #include<stdio.h>
// int main(){
//     int x=124,y=-66;
//     printf("%+5d\n",x);
//     printf("%+5d\n",y);
//     return 0;
// }

//Precision

// #include<stdio.h>
// int main(){
//     char x[]="geeks for geeks";
//     // printf("%.3s\n",x);      // prints 3 chracters only
//     printf("%5.3s\n",x);     // takes only 3 chracters from the string and if width is more print spaces with it 
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char x[]="geeks for geeks";
//     printf("%*.*s",5,3,x);
//     return 0;
// }

// Using width and precision together

// #include<stdio.h>
// int main(){
//     char x[]="geeks for geeks";
//     printf("%05.3s",x);
//     return 0;
// }

// width and precision in floating point numbers

// #include<stdio.h>
// int main(){
//     double x=1.345;
//     printf("%.2f",x);  // prints upto only 2 decimal places
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     double x=1.3555;
//     printf("%5.2f",x);
//     return 0;
// }

// another method for writing above program 

// #include<stdio.h>
// int main(){
//     double x=1.345;
//     printf("%*.*f",5,2,x);
//     return 0;
// }

// using width and precision together in floating numbers

// #include<stdio.h>
// int main(){
//     double x=1.345;
//     printf("%-5.2f",x);
//     return 0;
// }

// width and precision in %e specifier

// here very little the things change because in e we already have two chracters only after the decimal 

// #include<stdio.h>
// int main(){
//     double x=1.345;
//     printf("%.2e\n",x);
//     printf("%5.2e\n",x);
//     printf("%*.*e\n",5,2,x);
//     printf("%0*.*e\n",5,2,x);
//     printf("%-5.2e\n",x);
//     return 0;
// }

// Width and precision in %g specifier 

// #include<stdio.h>
// int main(){
//     double x=1.345;
//     printf("%.2g\n",x);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     double x=1.345;
//     printf("%5.2g",x);
//     return 0;
// }

// width and precision in integers

// #include<stdio.h>
// int main(){
//     int x=123,y=123456;
//     printf("%.5d",x);
//     printf("\n%.5d",y);
//     return 0;
// }

// when we try to prepend one extra zero 

// #include<stdio.h>
// int main(){
//     int x=123;
//     printf("%.05d",x);  // does the same work as the above code 
//     return 0;
// }

// case of negitive numbers 

// #include<stdio.h>
// int main(){
//     int x=123;
//     printf("%.5d",-x);
//     return 0;
// }

