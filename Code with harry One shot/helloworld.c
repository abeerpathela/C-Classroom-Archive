#include<stdio.h>
int main(){
    printf("HelloWorld");
    return 0;
}

#include <stdio.h>
void main()
{
    printf("Hello World!");
}

#include <stdio.h>
void main()
{
    printf("Hello World!\n");
    printf("Hello World!\n");
    printf("Hello World!\n");
    printf("Hello World!\n");
    printf("Hello World!\n");
}

#include<stdio.h>
void main()
{
    int num;
    num=5;
    printf("%d",num); // %d is format specifier
}

// types of format specifiers
// floating-f
// integer-d
// string-s

// if we print only "%d" then the compiler will return any garbage value

#include<stdio.h>
void main()
{
    int a, b, c, d, e, f, g;
    printf("Please enter number 1: ");
    scanf("%d", &a);
    printf("Please enter number 2: ");
    scanf("%d", &b);
    c = a + b;
    d = a - b;
    e = a * b;
    f = a / b;
    g = a % b;
    printf("Addition: %d\n", c);
    printf("Subtraction: %d\n", d);
    printf("Multiplication: %d\n", e);
    printf("Division: %d\n", f);
    printf("Modulo: %d\n", g);
}

#include<stdio.h>
void main()
{
    float base,height,area;
    printf("Enter base of triangle:");
    scanf("%f",&base);
    printf("Enter height of triangle:");
    scanf("%f",&height);
    area=0.5*base*height;
    printf("%f",area);  
}

#include <stdio.h>
void main() {
    int num, sum = 0, digit;
    printf("Please enter a number: ");
    scanf("%d", &num);
    while (num != 0) {
        digit = num % 10; 
        sum=sum+digit;     
        num=num/10;       
    }
    printf("Sum of digits: %d\n", sum);
}

#include<stdio.h>
int main(){
    int a=1,b=2,c;
    c=a;
    a=b;
    b=c;
    printf("a=");
    printf("%d",a);
    printf("\n");
    printf("b=");
    printf("%d",b);
    return 0;
}

