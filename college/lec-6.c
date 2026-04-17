// // // Nested For Loop

// #include<stdio.h>
// int main(){
//     int n,i;
//     printf("Enter the number to check prime: ");
//     scanf("%d",&n);
//     if(n<=1){
//         printf("%d is not a prime number.",n);
//     }
//     else{
//         for(i=2;i<n;i++){
//             if(n%i==0){
//                 printf("%d is not a prime number.",n);
//                 break;
//             }
//             else{
//                 continue;
//             }
//         }
//         printf("%d is a prime number.",n);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int j,i,c,n;
//     for(j=1;j<=2;j++){
//         printf("Enter the number of which table is to be printed:");
//         scanf("%d",&n);
//         for(int i=1;i<=10;i++){
//             c=n*i;
//             printf("\n%d*%d=%d",n,i,c);
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int times,j,n,i;
//     printf("How many numbers you want to check prime for: ");
//     scanf("%d",&times);
//     for(j=1;j<=times;j++){
//         printf("\nEnter the %d number to check prime: ",j);
//         scanf("%d",&n);
//         if(n<=1){
//             printf("\n%d is not a prime number.",n);
//         }
//         else{
//             for(i=2;i<n;i++){
//                 if(n%i==0){
//                     printf("%d is not a prime number.",n);
//                     break;
//                 }
//                 else{
//                     continue;
//                 }
//             }  
//             if(i==n){
//                 printf("%d is a prime number.",n);
//             } 
//         } 
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int upto,i,j;
//     printf("Enter the number upto which you want to check the primes for: ");
//     scanf("%d",&upto);
//     for(i=2;i<=upto;i++){
//         for(j=2;j<i;j++){
//             if(i%j==0){
//                 printf("\n%d is not a prime number.",i);
//                 break;
//             }
//             else{
//                 continue;
//             }
//         }
//         if(j==i){
//             printf("\n%d is a prime number.",i);
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=4;i++){
//         printf("\n");
//         for(j=1;j<=i;j++){
//             printf("%d",j);
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i,j,v=1;
//     for(i=1;i<=4;i++){
//         printf("\n");
//         for(j=1;j<=i;j++){
//             printf("%d",v);
//             v++;
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i,j,v=1;
//     for(i=1;i<=5;i++){
//         printf("\n");
//         v=i;
//         for(j=1;j<=i;j++){
//             printf(" %d",v);
//             v++;
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=4;i++){
//         printf("\n");
//         for(j=i;j>=1;j--){
//             printf(" %d",j);
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int v=-1,i,j,k;
//     for(i=10;i>=1;i--){
//         v=v+2;
//         printf("\n");
//         for(j=i-1;j>=1;j--){
//             printf(" ");
//         }
//         for(k=1;k<=v;k++){
//             printf("*");
//         }
//         for(j=i-1;j>=1;j--){
//             printf(" ");
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int v=0,i,j,k,o;
//     for(i=4;i>=1;i--){
//         v=v+1;
//         printf("\n");
//         for(j=i-1;j>=1;j--){
//             printf(" ");
//         }
//         for(k=1;k<=v;k++){
//             printf("%d",k);
//         }
//         if(i<=3){
//             for(o=v-1;o>=1;o--){
//                 printf("%d",o);
//             }
//         }
//         for(j=i-1;j>=1;j--){
//             printf(" ");
//         }
//     }
//     return 0;
// }

