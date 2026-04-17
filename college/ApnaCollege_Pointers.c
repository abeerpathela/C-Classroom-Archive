// Pointers in c

// #include<stdio.h>
// int main(){
//     int age=22;
//     int *ptr=&age;
//     printf("%u\n",&age);
//     printf("%u\n",ptr);
//     printf("%u\n",&ptr);
//     printf("%u\n",*(&age));
//     printf("%u\n",*ptr);
//     printf("%u\n",age);
//     return 0; 
// }

// pointer to pointer in c 

// #include<stdio.h>
// int main(){
//     int i=5;
//     int *ptr=&i;
//     int **pptr=&ptr;
//     printf("%d",**pptr);
//     return 0;
// }

// #include<stdio.h>
// int square(int n);
// int main(){
//     int number=4;
//     square(number);
//     printf("The number is %d\n",number);
//     return 0;
// }
// int square(int n){
//     n=n*n;
//     printf("The square of number is %d\n",n);
// }

// #include<stdio.h>
// int square(int *n);
// int main(){
//     int number=4;
//     square(&number);
//     printf("The number is %d\n",number);
//     return 0;
// }
// int square(int *n){
//     *n = *n * *n;
//     printf("The square of the number is %d\n",*n);
// }

// Swapping of two variables using pointers

// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("Enter the first number:");
//     scanf("%d",&a);
//     printf("Enter the second number:");
//     scanf("%d",&b);
//     int *ptr_1,*ptr_2;
//     ptr_1=&a;
//     ptr_2=&b;
//     int *tmp;
//     tmp=ptr_1;
//     ptr_1=ptr_2;
//     ptr_2=tmp;
//     printf("The value of a is %d\n",*ptr_1);
//     printf("The value of b is %d\n",*ptr_2);
//     return 0;
// }

// #include<stdio.h>
// void printaddress(int *n);
// int main(){
//     int n=4;
//     printaddress(&n);
//     printf("%u\n",&n);
//     return 0;
// }

// void printaddress(int *n){
//     printf("%u\n",n);
// }

// Write a function to calculate the sum, product, average of 2 numbers . print the average in main function 

// #include<stdio.h>
// void sum(int a, int b);
// void product(int a, int b);
// int  average(int a, int b);
// int main(){
//     int a,b;
//     printf("Enter the first number:");
//     scanf("%d",&a);
//     printf("Enter the second number:");
//     scanf("%d",&b);
//     sum(a,b);
//     product(a,b);
//     printf("Average of %d and %d is %d",a,b,average(a,b));
//     return 0;
// }

// void sum(int a, int b){
//     int *ptr1,*ptr2;
//     ptr1=&a;
//     ptr2=&b;
//     int sum;
//     sum = *ptr1 + *ptr2;
//     printf("sum of %d and %d is %d\n",a,b,sum);
// }

// void product(int a, int b){
//     int *ptr1,*ptr2;
//     ptr1=&a;
//     ptr2=&b;
//     int product;
//     product= *ptr1 * *ptr2;
//     printf("product of %d and %d is %d\n",a,b,product);
// }

// int average(int a, int b){
//     int *ptr1,*ptr2;
//     ptr1=&a;
//     ptr2=&b;
//     int sum;
//     sum = *ptr1 + *ptr2;
//     int av=sum/2;
//     return av;
// }

