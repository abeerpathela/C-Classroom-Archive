// #include<stdio.h>
// int main(){
//     int i;
//     for(i=1;i<=10;i++){
//         printf("%d\n",i);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i;
//     for(i=1;i<=10;i++){
//         if(i==10){
//             printf("%d",i);
//         }
//         else{
//         printf("%d,",i);
//         }
//     }
// }

// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=3;i++){
//         printf("\n");
//         for(j=1;j<=5;j++){
//             printf("%d ",j);
//         }
//     }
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
//     int i,v,j;
//     for(i=1;i<=4;i++){
//         printf("\n");
//         v=i;
//         for(j=1;j<=i;j++){
//             printf("%d ",v);
//             v++;
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main() {
//     int n = 5; 
//     for (int i = 0; i < n; i++) {      
//         for (int j = 0; j < n - i - 1; j++)
//             printf(" ");
//         int val = 1;
//         for (int k = 0; k <= i; k++) {
//             printf("%d ", val);
//             val = val * (i - k) / (k + 1);  
//         }
//         printf("\n");
//     }
//     return 0;
// }