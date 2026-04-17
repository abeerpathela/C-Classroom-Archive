// 2-D arrays

// Multiple arrays ko handle karne ke liye bane hai 2d arrays 
// Multiple arrays ko same contonius jagah mil jaye isliye banaye gye 2-d arrays 

// In initialization int a[no._of_rows][no_of_columns];

// #include<stdio.h>
// int main(){
//     int a[3][3]={1,2,3,4,5,6,7,8,9};
//     // or

//     // int a[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[3][3]={1,2,3,4,5,6,7,8,9};
//     int b[3][3]={};
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             b[i][j]=a[i][j];
//         }
//     }
//     //printf("b={ ");
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             printf("%d ",b[i][j]);
//         }
//         printf("\n");
//     }
//     //printf(" }");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[3][3]={1,2,3,4,5,6,7,8,9};
//     int b[3][3]={1,2,3,4,5,6,7,8,9};
//     int c[3][3]={};
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             c[i][j]=a[i][j]+b[i][j];
//         }
//     }

//     for(int k=0;k<3;k++){
//         for(int t=0;t<3;t++){
//             printf("%d ",c[k][t]);
//         }
//         printf("\n");
//     }
//     printf("%d",a[0][0]);
//     printf("%d",a[0][1]);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a[2][2]={1,2,3,4};
//     int b[2][2]={1,2,3,4};
//     int c[2][2]={};
    
//     return 0;
// }

// #include <stdio.h>

// #define SIZE 5  // Define size of the matrix

// int main() {
//     int a[SIZE][SIZE] = {
//         {5, 2, 3, 1, 4}, 
//         {6, 7, 8, 9, 10}, 
//         {11, 12, 13, 14, 15}, 
//         {16, 17, 18, 19, 20}, 
//         {21, 22, 23, 24, 25}
//     };

//     int b[SIZE][SIZE] = {
//         {8, 1, 3, 2, 5}, 
//         {6, 7, 99, 9, 10}, 
//         {11, 12, 13, 14, 15}, 
//         {16, 17, 18, 19, 20}, 
//         {21, 22, 23, 24, 25}
//     };

//     int c[SIZE * SIZE];  // Store intersection in a 1D array (to prevent out-of-bounds)
//     int count = 0;

//     // Finding common elements
//     for (int i = 0; i < SIZE; i++) {
//         for (int j = 0; j < SIZE; j++) {
//             for (int x = 0; x < SIZE; x++) {
//                 for (int y = 0; y < SIZE; y++) {
//                     if (a[i][j] == b[x][y]) {
//                         // Check if element is already stored (avoid duplicates)
//                         int duplicate = 0;
//                         for (int k = 0; k < count; k++) {
//                             if (c[k] == a[i][j]) {
//                                 duplicate = 1;
//                                 break;
//                             }
//                         }
//                         if (!duplicate) {
//                             c[count++] = a[i][j];  // Store element
//                         }
//                     }
//                 }
//             }
//         }
//     }

//     // Printing the intersection elements
//     printf("Intersection of matrices: ");
//     for (int i = 0; i < count; i++) {
//         printf("%d ", c[i]);
//     }

//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a[5]={1,2,3,4,5};
//     int b[5]={3,4,5,6,7};
//     int c[5]={};
//     int v=0;
//     for(int i=0;i<5;i++){
//         for(int j=0;j<5;j++){
//             if(a[i]==b[j]){
//                 c[v]=b[j];
//                 v++;
//             }
//         }
//     }
//     printf("{");
//     for(int t=0;t<v;t++){
//         printf("%d,",c[t]);
//     }
//     printf("}");
//     return 0;
// }

#include <stdio.h>

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int b[6] = {1, 2, 5, 6, 8, 4};
    int c[11];  // Maximum possible unique elements
    int k = 0;

    // Copy elements from 'a' to 'c'
    for (int i = 0; i < 5; i++) {
        c[k++] = a[i];
    }

    // Add elements from 'b' to 'c' if not already present
    for (int j = 0; j < 6; j++) {
        int exists = 0;
        for (int l = 0; l < k; l++) {
            if (b[j] == c[l]) {
                exists = 1;
                break;
            }
        }
        if (!exists) {
            c[k++] = b[j];
        }
    }

    // Print unique merged array
    printf("Merged Array: ");
    for (int p = 0; p < k; p++) {
        printf("%d ", c[p]);
    }

    return 0;
}
