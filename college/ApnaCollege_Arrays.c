// #include<stdio.h>
// int main(){
//     int marks[3];
//     printf("Enter the marks of physics:");
//     scanf("%d",&marks[0]);
//     printf("Enter the marks of chemistry:");
//     scanf("%d",&marks[1]);
//     printf("Enter the marks of math:");
//     scanf("%d",&marks[2]);
//     printf("{");
//     printf("%d,%d,%d",marks[0],marks[1],marks[2]);
//     printf("}");
//     return 0;
// }

// 2-D arrays

// write a function to count the odd numbers in an array 

// #include<stdio.h>
// int main(){
//     int rows,col;
//     printf("Enter the number of rows:");
//     scanf("%d",&rows);
//     printf("Enter the number of columns:");
//     scanf("%d",&col);
//     int a[100][100];
//     for(int i=0; i<rows; i++){
//         for(int j=0; j<col; j++){
//             int n;
//             printf("Enter the element of row = %d , col = %d :",i,j);
//             scanf("%d",&n);
//             a[i][j]=n;
//         }
//     }
//     int count=0;
//     for(int o=0; o<rows; o++){
//         for(int p=0; p<col; p++){
//             if(a[o][p]%2!=0){
//                 count++;
//             }
//             else{
//                 continue;
//             }
//         }
//     }
//     printf("Number of odd numbers entered in the array are: %d",count);  
//     return 0;
// }

// determine the output of the following array

// #include<stdio.h>
// int main(){
//     int arr[5]={1,2,3,4,5};
//     printf("%d",*(arr+5));
//     return 0;
// }

// Write a function to reverse an array 

// #include<stdio.h>
// int main(){
//     int arr[]={1,2,3,4,5};
//     int temp[5];
//     int k=0;
//     for(int i=4;i>=0;i--){
//         temp[k]=arr[i];
//         k++;
//     }

//     for(int j=0;j<5;j++){
//         arr[j]=temp[j];
//     }
//     printf("{");
//     for(int o=0;o<5;o++){
//         printf("%d,",arr[o]);
//     }
//     printf("}");
//     return 0;
// }

// #include<stdio.h>
// void reverseArr(int declare[]);
// int main(){
//     int arr[5]={1,2,3,4,5};
//     reverseArr(arr);
//     printf("{");
//     for(int i=0;i<5;i++){
//         printf("%d,",arr[i]);
//     }
//     printf("}");
// }

// void reverseArr(int declare[]){
//     int temp[5];
//     int k=0;
//     for(int i=4;i>=0;i--){
//         temp[k]=declare[i];
//         k++;
//     }
//     for(int j=0;j<5;j++){
//         declare[j]=temp[j];
//     }
// }

// Create a 2D array storing the tables of 2 and 3

#include<stdio.h>
int main(){
    int table[2][10];
    for(int i=0; i<2;i++){
        int k=1;
        if(i==0){
            for(int j=0; j<10; j++){
                table[i][j]=2*k;
                k++;
            }
        }
        else if(i==1){
            for(int j=0; j<10; j++){
                table[i][j]=3*k;
                k++;
            }
        }
    }
    for(int o=0; o<2; o++){
        printf("\n");
        for(int p=0; p<10; p++){
            printf("%d ",table[o][p]);
        }
    }
    return 0;
}

