// #include<stdio.h>
// void calculatePrice(float value);

// int main(){
//     float value=100.0;
//     calculatePrice(value);
//     printf("%.2f\n",value);
//     return 0;
// }

// void calculatePrice(float value){
//     value = value +(0.18*value);
//     printf("%.2f\n",value);
// }

// #include<stdio.h>
// #include<math.h>
// void squareOfNumber(int num);
// int main(){
//     int num;
//     printf("Enter the number:");
//     scanf("%d",&num);
//     squareOfNumber(num);
// }

// void squareOfNumber(int num){
//     int square;
//     square=pow(num,2);
//     printf("square of %d is %d",num,square);
// }

// Write functions to calculate area of square, circle , rectangle

// #include<stdio.h>
// int areaOfSquare();
// int areaOfRectangle();
// float areaOfCircle();
// int main(){
//     int p;
//     printf("Enter 1 for square\nEnter 2 for rectangle\nEnter 3 for circle\n");
//     printf("Enter the number from dimension for which area is to be calculated: ");
//     scanf("%d",&p);
//     switch(p){
//         case 1:
//         printf("%d",areaOfSquare());

//         break;

//         case 2:
//         printf("%d",areaOfRectangle());

//         break;

//         case 3:
//         printf("%f",areaOfCircle());

//         break;

//         default:
//         printf("please enter a valid input!!");

//         break;

//     }

//     return 0;
// }

// int areaOfSquare(){
//     int side;
//     printf("Enter side: ");
//     scanf("%d",&side);
//     int area=side*side;
//     return area;
// }

// int areaOfRectangle(){
//         int length,breadth;
//         printf("Enter the length:");
//         scanf("%d",&length);
//         printf("Enter the breadth:");
//         scanf("%d",&breadth);
//         int area=length*breadth;
//         return area;
// }

// float areaOfCircle(){
//         float radius;
//         printf("Enter the radius of the circle :");
//         scanf("%f",&radius);
//         float area= 3.14*radius*radius;
//         return area;
// }


// Recursion 

// Print hello world for 5 times 

// #include<stdio.h>
// void hello(int n);
// int main(){
//     int n=5;
//     hello(n);
//     return 0;
// }

// void hello(int n){
//     if(n==0){
//         return;
//     }
//     printf("Hello World!\n");
//     hello(n-1);
// }

// print square of the entered number

// #include<stdio.h>
// int square(int n,int num, int v);
// int main(){
//     int n=2,v=1;
//     int num;
//     printf("Enter a number:");
//     scanf("%d",&num);
//     printf("%d",square(n,num,v));
//     return 0;
// }
// int square(int n, int num,int v){
//     if(n==0){
//         return v;
//     }
//     v=v*num;
//     square(n-1,num,v);
// }

// sum of first n natural numbers

// #include<stdio.h>
// int sumOfNaturalNumbers(int n, int sum);
// int main(){
//     int n,sum=0;
//     printf("Enter the number for upto which we need sum of : ");
//     scanf("%d",&n);
//     printf("%d",sumOfNaturalNumbers(n,sum));
//     return 0;
// }

// int sumOfNaturalNumbers(int n,int sum){
//     if(n==0){
//         return sum;
//     }
//     sum=sum+n;
//     sumOfNaturalNumbers(n-1,sum);
// }

// Factorial of n 

// #include<stdio.h>
// int factorial(int n, int v);
// int main(){
//     int n,v=1;
//     printf("Enter the number for which factorial is to be obtained:");
//     scanf("%d",&n);
//     printf("%d",factorial(n,v));
//     return 0;
// }

// int factorial(int n, int v){
//     if(n==1){
//         return v;
//     }
//     v=v*n;
//     factorial(n-1,v);
// }

// Write functions to convert from celcius to farenheit and farenheit to celcius 

// #include<stdio.h>
// float cToF();
// float fToC();
// int main(){
//     int i;
//     printf("Enter 1 to convert C to F\nEnter 2 to convert F to C\n\n");
//     printf("Enter the input: ");
//     scanf("%d",&i);
//     switch(i){
//         case 1:
//         printf("%f",cToF());

//         break;

//         case 2:
//         printf("%f",fToC());

//         break;

//         default:
//         printf("Enter a valid Input!!");

//         break;
//     }
//     return 0;
// }

// float cToF(){
//     int c,f;
//     printf("Enter the temperature in degree celcius:");
//     scanf("%d",&c);
//     f=(c*1.8)+32;
//     return f;
// }

// float fToC(){
//     int c,f;
//     printf("Enter the temperatue in degree farenheit:");
//     scanf("%d",&f);
//     c=(f-32)*0.55;
//     return c;
// }

// Write a function to calculate % of student from marks in science, math, sanskrit

// #include<stdio.h>
// int percentage(int sc, int math, int sa);
// int main(){
//     int sc,math,sa;
//     printf("Enter the marks of science: ");
//     scanf("%d",&sc);
//     printf("Enter the marks of maths: ");
//     scanf("%d",&math);
//     printf("Enter the marks of sanskrit: ");
//     scanf("%d",&sa);
//     printf("%d",percentage(sc,math,sa));
//     return 0;
// }
// int percentage(int sc, int math, int sa){
//     int av;
//     av=(sc+math+sa)/3;
//     return av;
// }