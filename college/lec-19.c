// // #include<stdio.h>
// // #include<stdlib.h>
// // int main(){
// //     int *p;
// //     p= (int *)malloc(4 * sizeof(int));
// //     if(p!=NULL){
// //         for(int i=0; i<4; i++){
// //             scanf("%d",&p[i]);
// //         }
// //     }
// //     for(int i=0; i<4; i++){
// //         printf("%d",p[i]);
// //     }
// //     printf("\n Address of array : %p",p);
// //     realloc(p,20);
// //     printf("\n Address of array : %p",p);
// //     free(p);
// //     return 0;
// // }

// #include <stdio.h>

// // Your function (already defined above)
// /*     
//  * Complete the 'howManyDuplicates' function below.
//  * @params
//  *   n ->  Size of the numbers array
//  *   numbers -> Integer array in which the number of duplicate values is to be found
//  *
//  * @return
//  *   An integer, denoting the number of non-unique (duplicate) values 
//  *   in the numbers array passed as an argument.
//  */
// int howManyDuplicates(int n, int numbers[]) {
//     int originals[n];
//     int countDupli[n];
//     int z = 0;
//     int f = 0;
//     for (int i = 0; i < n; i++) {
//         int count = 0;
//         int wasDupli = 0;
//         for (int j = 0; j < z; j++) {
//             if (numbers[i] == originals[j]) {
//                 wasDupli = 1;
//                 break;
//             }
//         }
//         if (wasDupli == 0) {
//             for (int t = 0; t < n; t++) {
//                 if (numbers[i] == numbers[t]) {
//                     count++;
//                 }
//             }
//             countDupli[f] = count;
//             f++;
//             originals[z] = numbers[i];
//             z++;
//         }
//     }
//     int max = countDupli[0];
//     for (int h = 0; h < f; h++) {
//         if (countDupli[h] > max) {
//             max = countDupli[h];
//         }
//     }
//     return max;
// }

// // Main function
// int main() {
//     int n;

//     printf("Enter the number of elements: ");
//     scanf("%d", &n);

//     int numbers[n];
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &numbers[i]);
//     }

//     int result = howManyDuplicates(n, numbers);
//     printf("Maximum frequency of any number: %d\n", result);

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int size;
//     printf("Enter the size of the array: " );
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("\nEnter the elemnt to be entered on the index %d :",i);
//         scanf("%d",&a[i]);
//     }
//     int result[100];
//     int z=0;
//     for(int j=0; j<size; j++){
//         int isdupli=0;
//         for(int t=0; t<z; t++){
//             if(a[t]==a[j]){
//                 isdupli=1;
//             }
//         }
//         if(isdupli==0){
//             result[z]=a[j];
//             z++;
//         }
//     }
//     printf("{");
//     for(int f=0; f<z; f++){
//         printf(" %d ",result[f]);
//     } 
//     printf("}");
// }

/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int n=3;
    int g=3;
    int c=65;
    for(int i=1; i<=n; i++){
        printf("\n");
        g--;
        for(int j=g;j>0; j--){
            printf(" ");
        }
        int b=65;
        for(int k=1; k<=i; k++){
            printf("%c ",b);
            b++;
        }
        if(i>1){
            for(int h=1;h<i;h++){
            printf("%c ",c);
        }
    }
        for(int j=g;j>0; j--){
            printf(" ");
        }
        
    }
    return 0;
}
