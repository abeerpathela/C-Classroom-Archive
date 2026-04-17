// #include<stdio.h>
// void main(){
//     int a,b,c;
//     printf("Enter the number: ");
//     scanf("%d",&a);
//     printf("Enter the number: ");
//     scanf("%d",&b);
//     printf("Enter the number: ");
//     scanf("%d",&c);
//     if(a>b && a>c){
//         printf("A is greater than both the numbres");
//     }
//     else if(b>a && b>c){
//         printf("B is greter than both the numbers");
//     }
//     else if(c>a && c>b){
//         printf("C is greater than both the numbers");
//     }
//     else if(a==b && a==c){
//         printf("All the numbers are equal");
//     }
// }

// #include <stdio.h>
// float main()
// {
//     float r,sq,Area;
//     printf("Enter the radius of the circle: ");
//     scanf("%f",&r);
//     sq=r*r;
//     Area=3.14*sq;  
//     printf("Area of Circle: %f",Area);
//     return 0;
// }

// #include<stdio.h>
// void main(){
//     int i,j;
//     i=10;
//     j=10;
//     if(i=j)
//     printf("i is equal to j");
// }

// #include<stdio.h>
// void main(){
//     int a,b;
//     a=10;
//     b=20;
//     if(a>b){
//         printf("a is greater than b");
//     }
//     else if(a==b){
//         printf("a is equal to b");
//     }
//     else{
//         printf("b is greater than a");
//     }
// }

// #include<stdio.h>
// void main(){
//     int num;
//     printf("Enter a number:");
//     scanf("%d",&num);
//     if(num==0){
//         printf("%d is zero",num);
//     }
//     else if(num%2==0){
//         printf("%d is even",num);
//     }
//     else{
//         printf("%d is odd",num);
//     }
// }

// #include<stdio.h>
// void main(){
//     int sub_1,sub_2,sub_3,sub_4,sub_5,marks,summ;
//     printf("Enter Marks scored out of 100 in subject-1:");
//     scanf("%d",&sub_1);
//     printf("Enter Marks scored out of 100 in subject-2:");
//     scanf("%d",&sub_2);
//     printf("Enter Marks scored out of 100 in subject-3:");
//     scanf("%d",&sub_3);
//     printf("Enter Marks scored out of 100 in subject-4:");
//     scanf("%d",&sub_4);
//     printf("Enter Marks scored out of 100 in subject-5:");
//     scanf("%d",&sub_5);
//     summ=sub_1+sub_2+sub_3+sub_4+sub_5;
//     marks=summ/5;
//     if(marks>=0 && marks<=39){
//         printf("fail");
//     }
//     // if(0<=marks<=39){
//     //     printf("fail");
//     // }
//     else{
//         if(marks>=40 && marks<=59){
//             printf("B-grade");
//         }
//         else{
//             if(marks>=60 && marks<=79){
//                 printf("A-grade");
//             }
//             else{
//                 if(marks>=80 && marks<=100){
//                     printf("Outstanding");
//                 }
//                 else{
//                     printf("Invalid marks");
//                 }
//             }
//         }
//     }
// }

// #include <stdio.h>
// /* Include other headers as needed */
// int main()
// {
//     int num,digit,i,rev=0;
//     scanf("%d",&num);
//     for(i=1;i<=4;i++){
//         rev=rev*10+num%10;
//         num=num/10;
//     }
//     printf("%d",rev);
// }

// #include <stdio.h>
// /* Include other headers as needed */
// int main()
// {
//     int c,s,a,b;
//     printf("Enter c:");
//     scanf("%d",c);
//     printf("Enter s:");
//     scanf("\n%d",s);
//     a=s-c;
//     b=c-s;
//     if(s>c){
//         printf("Profit");
//         printf("\n%d",a);
//     }
//     else if(c>s){
//         printf("Loss");
//         printf("\n%d",b);
//     }
//     else if(c==s){
//         printf("No Profit No Loss");
//     }
//     return 0;
// }

#include<stdio.h>
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    if(num%5==0 && num%7==0){
        printf("Yes the %d is divisible by 5 and 7.",num);
    }
    else{
        printf("No the %d is divisible by 5 and 7.",num);
    }
    return 0;
}