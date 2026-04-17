// #include <stdio.h>
// int main() {
//     int elementToBeAdded=6,size=5;
//     int a[6]={1,2,3,4,5};
//     a[size] = elementToBeAdded;
//     size++; 
//     printf("a = { ");
//     for(int j=0 ; j<size; j++){
//         printf("%d ",a[j]);
//     }
//     printf(" }");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[6]={4,0,1,3,0,2};
//     int b[6]={};
//     int x=0;
//     for(int i=0; i<6; i++){
//         if(a[i]!=0){
//             b[x]=a[i];
//             x=x+1;
//         }
//         else{
//             continue;
//         }
//     }
//     for(int k=x; k<6; k++){
//         b[k]=0;
//     }
//     printf("b = { ");
//     for(int j=0; j<6; j++){
//         printf("%d ",b[j]);
//     }
//     printf(" }");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[6]={1,2,4,5,6};
//     int b[6]={};
//     int elementToBeAdded=3, indexWhereToBeAdded=2, x=0;
//     for(int i=0; i<indexWhereToBeAdded; i++){
//         b[x]=a[i];
//         x=x+1;
//     }
//     b[indexWhereToBeAdded]=elementToBeAdded;
//     x=x+1;
//     for(int k=indexWhereToBeAdded; k<6; k++){
//         b[x]=a[k];
//         x=x+1;
//     }
//     printf("b= { ");
//     for(int j=0; j<6; j++){
//         printf("%d",b[j]);
//     }
//     printf("}");
//     return 0;
// }

// Remove All The Occurences

// #include<stdio.h>
// int main(){
//     int a[6]={1,2,1,1,2,2};
//     int b[6]={};
//     for(int i=0; i<6; i++){

//     }
//     return 0;
// }


// Second largest 

// #include<stdio.h>
// int main(){
//     int a[5]={5,4,3,2,1},b[5]={};
//     int max=a[0];
//     for(int i=1;i<5;i++){
//         if(a[i]>max){
//             max=a[i];
//         }
//     }
//     for(int j=0;j<5;j++){
//         if(a[j]==max){
//             continue;
//         }
//         else{
//             b[j]=a[j];
//         }
//     }
//     int max2=b[0];
//     for(int k=1;k<(5-1);k++){
//         if(b[k]>max2){
//             max2=b[k];
//         }
//     }
//     printf("%d is the second largest array",max2);
//     return 0;
// }

#include<stdio.h>
int main(){
    int a[5]={11,222,1111,98,100};
    int max=a[0],second;
    for(int i=0;i<5;i++){
        if(a[i]>max){
            second=max;
            max=a[i];
        }
        if(a[i]>second && a[i]<max){
            second
        }
    }
    printf("%d\n",max);
    printf("%d",second);
    return 0;
}
























































































































