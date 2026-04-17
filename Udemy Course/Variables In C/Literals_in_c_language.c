// Using Prefixes

// #include<stdio.h>
// int main(){
//     int a,b,c,d;
//     a=20;
//     b=0x1A;
//     c=016;
//     d=0b11;
//     printf("%d %d %d %d",a,b,c,d);
//     return 0;
// }

// Using Suffixes

// #include<stdio.h>
// int main(){
//     int a=124;
//     unsigned int b=124u;
//     long int c=124l;
//     long long d=124ll;
//     printf("%d %d %d %d",a,b,c,d);
//     return 0;
// }

// we can also use suffixes and prefixes together to store a number 

// Floating point literals 

// #include<stdio.h> 

// int main() {
//     float a = 10.5f;
//     double b = 10.515;
//     long double c = 10.515L;
//     float d = 2.1e4f;
//     double e = 200.1e-80;
//     double f = 0x1A.1p2; // This is a valid C99 literal (hexadecimal floating point)

//     // Use %g for float and double, and %Lf for long double output
//     printf("%g %g %Lg %g %g %g\n", a, b, c, d, e, f); // %Lg for long double and %g for others
//     return 0;
// }

// chracter and string literals 

// #include<stdio.h>
// int main(){
//     char c='g';
//     const char *s ="g+g";
//     printf("%c %s",c,s);
//     return 0;
// }

