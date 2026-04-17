// gcd 

// #include<stdio.h>
// int main(){
//     int a,b,gcd;
//     printf("Enter first number:");
//     scanf("%d",&a);
//     printf("Enter second number:");
//     scanf("%d",&b);
//     for(int i=(a<b?a:b);i>=1;i--){
//         if(a%i==0 && b%i==0){
//             gcd=i;
//             printf("the greatest common divisor of %d and %d is %d",a,b,gcd);
//             break;
//         }
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a,b,gcd;
//     printf("Enter first number:");
//     scanf("%d",&a);
//     printf("Enter second number:");
//     scanf("%d",&b);
//     int i=(a<b?a+1:b+1);
//     while(i>=1){
//         i--;
//         if(a%i==0 && b%i==0){
//             gcd=i;
//             printf("the greatest common divisor of %d and %d is %d",a,b,gcd);
//             break;
//         }
//         else{
//             continue;
//         }
        
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a,b,Lcm,p=1;
//     printf("Enter first number:");
//     scanf("%d",&a);
//     printf("Enter second number:");
//     scanf("%d",&b);
//     int i=(a<b?a:b);
//     while(p<=i){
//         p++;
//         if(a%p==0 && b%p==0){
//             Lcm=p;
//             printf("the least common multipyier of %d and %d is %d",a,b,Lcm);
//             break;
//         }
//         else{
//             continue;
//         }
//     }
//     return 0;
// }