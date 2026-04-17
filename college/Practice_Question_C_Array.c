// Write a C program to find the largest and smallest elements in an array.

// #include<stdio.h>
// int main(){
//     int a[10]={11,2,3,4,5,6,7,8,9,10};
//     int c;
//     for(int i=0;i<10;i++){
//         if(i==0){
//             c=a[i];
//         }
//         else if(a[i]>c){
//             c=a[i];
//         }
//     }
//     printf("The greatest element is %d",c);
//     return 0;
// }

// Implement a program to calculate the sum of all elements in an array.

// #include<stdio.h>
// int main(){
//     int a[10]={1,2,3,4,5,6,7,8,9,10};
//     int sum=0;
//     for(int i=0;i<10;i++){
//         sum=sum+a[i];
//     }
//     printf("The sum of the array is %d",sum);
//     return 0;
// }

// Write a function to reverse the elements of an array.

// #include<stdio.h>
// void reverseArray(int duplicate[], int sizze);
// int main(){
//     int size;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     int arr[100];
//     for(int i=0;i<size;i++){
//         printf("Enter the element for index %d : ",i);
//         scanf("%d",&arr[i]);
//     }
//     reverseArray(arr,size);
//     printf("{");
//     for(int i=0;i<size;i++){
//         printf("%d,",arr[i]);
//     }
//     printf("}");
//     return 0;
// }

// void reverseArray(int duplicate[], int sizze){
//     int temp[100];
//     int k=0;
//     for(int j=sizze-1;j>=0;j--){
//         temp[k]=duplicate[j];
//         k++;
//     }
//     for(int u=0;u<sizze;u++){
//         duplicate[u]=temp[u];
//     }
// }

// Implement a program to find the second largest element in an array.

// #include<stdio.h>
// int secondLargest(int arr[], int size){
//     int max,secondmax;
//     for(int i=0;i<size;i++){
//         if(i==0){
//             max=arr[0];
//             secondmax=arr[0];
//         }
//         else if(arr[i]>max){
//             secondmax=max;
//             max=arr[i];
//         }
//     }
//     return secondmax;
// }
// int main(){
//     int a[10]={1,2,3,4,5,6,7,8,9,10};
//     printf("the second largest element in the array is %d",secondLargest(a,10));
//     return 0;
// }

// Given an array, count the number of even and odd elements.

// #include<stdio.h>
// void countEvenOdd(int array[], int size){
//     int countEven=0,countOdd=0;
//     for(int i=0;i<size;i++){
//         if(array[i]%2==0){
//             countEven++;
//         }
//         else if(array[i]%2!=0){
//             countOdd++;
//         }
//     }
//     printf("The number of odd numbers in the array are: %d",countOdd);
//     printf("\nThe count of the even numbers in the array are: %d", countEven);
// }
// int main(){
//     int size;
//     int a[100];
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     for(int i=0;i<size;i++){
//         printf("Enter the number for index %d :",i);
//         scanf("%d",&a[i]);
//     }
//     countEvenOdd(a,size);
//     return 0;
// }

// Find the occurrence of a given element in an array.

// #include<stdio.h>
// void findOccurences(int array[], int size, int e){
//     int count=0;
//     for(int i=0;i<size;i++){
//         if(array[i]==e){
//             count++;
//         }
//     }
//     printf("The element %d has occured %d times in the array",e,count);
// }
// int main(){
//     int a[10]={1,1,1,2,2,2,2,8,9,9};
//     int element;
//     printf("Enter the element of which occurences are to be found: ");
//     scanf("%d",&element);
//     findOccurences(a,10,element);
//     return 0;
// }

// Write a program to merge two arrays into a single sorted array.

// #include<stdio.h>
// int main(){
//     int a[10]={1,2,3,4,5,6,7,8,9,10};
//     int b[10]={11,12,13,14,15,16,17,18,19,20};
//     int c[100];
//     // size
//     int k=0;
//     for(int i=0; i<10; i++){
//         c[k]=a[i];
//         k++;
//     }
//     for(int j=0; j<10; j++){
//         c[k]=b[j];
//         k++;
//     }
//     printf("{");
//     for(int o=0; o<k; o++){
//         printf("%d,",c[o]);
//     }
//     printf("}");
//     return 0;
// }

// Check if a given array is sorted in ascending order.

// #include<stdio.h>
// void checkAscending(int array[], int size){
//     int c;
//     for(int i=0; i<size; i++){
//         if(i==0){
//             c=array[i];
//         }
//         else if(array[i]<c){
//             printf("The given array is not in ascending order.");
//             break;
//         }
//         else if(i==size-1){
//             printf("The given array is in ascending order.");
//         }
//     }
// }
// int main(){
//     int size;
//     printf("Enter the size of the array is : ");
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the element for the index %d : ",i);
//         scanf("%d",&a[i]);
//     }
//     checkAscending(a,size);
//     return 0;
// }

// Rotate an array to the left by one position.

// #include<stdio.h>
// void rotate(int array[], int size){
//     int temp[100];
//     int k=0;
//     for(int i=1; i<size; i++){
//         temp[k]=array[i];
//         k++;
//     }
//     temp[k]=array[0];
//     k++;
//     for(int j=0; j<size; j++){
//         array[j]=temp[j];
//     }
// }
// int main(){
//     int size;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the element on index %d",i);
//         scanf("%d",&a[i]);
//     }
//     rotate(a,size);
//     printf("{");
//     for(int j=0; j<size; j++){
//         printf("%d,",a[j]);
//     }
//     printf("}");
//     return 0;
// }

// Correct method 

// #include<stdio.h>
// void rotate(int array[], int size){
//        int storeVal;
//        storeVal=array[0];
//        for(int i=0; i<size; i++){
//             if(i==size-1){
//                 array[i]=storeVal;
//             }
//             else{
//                 array[i]=array[i+1];
//             }
//        }
// }
// int main(){
//     int size;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the element on index %d",i);
//         scanf("%d",&a[i]);
//     }
//     rotate(a,size);
//     printf("{");
//     for(int j=0; j<size; j++){
//         printf("%d,",a[j]);
//     }
//     printf("}");
//     return 0;
// }

// Copy elements from one array to another without using extra space.

// #include<stdio.h>
// int main(){
//     int a[10]={1,2,3,4,5,6,7,8,9,10};
//     int b[10];
//     printf("{");
//     for(int i=0; i<10; i++){
//         b[i]=a[i];
//         printf("%d,",b[i]);
//     }
//     printf("}");
//     return 0;
// }

// Find the missing number in an array of numbers from 1 to N.

// #include<stdio.h>
// void missingNumber(int array[], int size, int N){
//     int missingNumber; int j;
//     for(int i=1, j=array[0]; i<N; i++){
//         if(j+1==array[i]){
//             j++;
//             continue;
//         }
//         else if (array[i]!=j){
//             missingNumber=j+1;
//             break;
//         }
//     }
//     printf("The missing Number is %d",missingNumber);
// }
// int main(){
//     int size,N;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     printf("Enter the last number or the N from 1 to N: ");
//     scanf("%d",&N);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the number to be entered in the index %d : ",i);
//         scanf("%d",&a[i]);
//     }
//     missingNumber(a,size,N);
//     return 0;
// }

// Find the intersection of two arrays.

// #include<stdio.h>
// void intersection(int arr_1[], int arr_2[], int size){
//     int intersection[100];
//     int k=0;
//     for(int i=0; i<size; i++){
//         for(int j=0; j<size; j++){
//             if(arr_1[i]==arr_2[j]){
//                 intersection[k]=arr_1[i];
//                 k++;
//             }
//         }
//     }
//     printf("{");
//     for(int l=0; l<k; l++){
//         printf("%d,",intersection[l]);
//     }
//     printf("}");
// }
// int main(){
//     int size;
//     printf("Note that the size of both the array's must be same\nEnter the size of both the array's : ");
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the element to be entered on index %d of the first array: ",i);
//         scanf("%d",&a[i]);
//     }
//     int b[100];
//     for(int j=0; j<size; j++){
//         printf("Enter the element to be entered on index %d of the second array: ",j);
//         scanf("%d",&b[j]);
//     }
//     intersection(a,b,size);
//     return 0;
// }

// Remove all the duplicates of the array 

// #include<stdio.h>
// int main(){
//     int a[10]={1,1,3,3,7,8,9,4,2,4};
//     int filtered[10];
//     int k=0;
//     for(int i=0; i<10; i++){
//         int isDuplicate=0;
//         for(int j=0;j<k;j++){
//             if(filtered[j]==a[i]){
//                 isDuplicate=1;
//                 break;
//             }
//         }
//         if(isDuplicate==0){
//             filtered[k]=a[i];
//             k++;
//         }
//     }
//     printf("{");
//     for(int o=0; o<k; o++){
//         printf("%d,",filtered[o]);
//     }
//     printf("}");
//     return 0;
// }

// Implement a program to find the union of two arrays.

// #include<stdio.h>
// void unionOfTwoArrays(int array_1[], int array_2[] ,int size){
//     int array_3[100];
//     int k=0;
//     //union
//     for(int i=0; i<size; i++){
//         array_3[k]=array_1[i];
//         k++;
//     }
//     for(int j=0; j<size; j++){
//         array_3[k]=array_2[j];
//         k++;
//     }
//     // duplicate
//     int result[100];
//     int w=0;
//     for(int l=0; l<k; l++){
//         int isDuplicate=0;
//         for(int q=0; q<k; q++){
//             if(result[q]==array_3[l]){
//                 isDuplicate=1;
//                 break;
//             }
//         }
//         if(isDuplicate==0){
//             result[w]=array_3[l];
//             w++;
//         }
//     }
//     printf("{");
//     for(int y=0; y<w; y++){
//         printf("%d,",result[y]);
//     }
//     printf("}");
// }
// int main(){
//     int size;
//     printf("Note The size of both the arrays should be equal\nEnter the size of both the arrays: ");
//     scanf("%d",&size);
//     printf("\nEnter the elements for the first array\n");
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the element for the index %d of the first array : ",i);
//         scanf("%d",&a[i]);
//     }
//     printf("\nEnter the elements for the second array\n");
//     int b[100];
//     for(int j=0; j<size; j++){
//         printf("Enter the element for the index %d of the second array : ",j);
//         scanf("%d",&b[j]);
//     }
//     unionOfTwoArrays(a,b,size);
//     return 0;
// }

// Write a function to rotate an array to the right by K positions.

// #include<stdio.h>
// void rotate(int arr[], int size, int k){
//     int result[100];
//     int y=0;
//     for(int i=k;i>0;i--){
//         result[y]=arr[size-i];
//         y++;
//     }
//     for(int j=0; j<size-k; j++){
//         result[y]=arr[j];
//         y++;
//     }
//     printf("{");
//     for(int x=0; x<y; x++){
//         printf("%d,",result[x]);
//     }
//     printf("}");
// }
// int main(){
//     int size,k;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the element of the index %d : ",i);
//         scanf("%d",&a[i]);
//     }
//     printf("Enter the position from the right to be rotated: ");
//     scanf("%d",&k);
//     rotate(a,size,k);
//     return 0;
// }

// Implement a function to rearrange an array such that even index positions contain even numbers and odd index positions contain odd numbers.

// #include<stdio.h>
// void rearrange(int arr[], int size){
//     int odd[100],even[100];
//     int o=0,e=0;
//     for(int i=0; i<size; i++){
//         if(arr[i]%2==0){
//             even[e]=arr[i];
//             e++;
//         }
//         else if(arr[i]%2!=0){
//             odd[o]=arr[i];
//             o++;
//         }
//     }
//     int Ro=0,Re=0;
//     for(int p=0; p<size; p++){
//         if(p%2!=0){
//             arr[p]=odd[Ro];
//             Ro++;
//         }
//         else if(p%2==0){
//             arr[p]=even[Re];
//             Re++;
//         }
//     }
// }
// int main(){
//     int size;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0;i<size;i++){
//         printf("Enter the element to be entered on the index number %d : ",i);
//         scanf("%d",&a[i]);
//     }
//     rearrange(a,size);
//     printf("{");
//     for(int t=0; t<size; t++){
//         printf("%d,",a[t]);
//     }
//     printf("}");
//     return 0;
// }

// Check if two arrays are equal (contain the same elements in any order).

// #include<stdio.h>
// void checkEqual(int a[], int size_1, int b[], int size_2){
//     for(int i=0; i<size_1; i++){
//         if(a[i]!=b[i]){
//             printf("The arrays are not equal !");
//             break;
//         }
//         else if(i==size_1-1){
//             printf("Yes the both the arrays are equal!");
//         }
//     }
// }
// int main(){
//     int size_1,size_2;
//     printf("Enter the size of the array_1: ");
//     scanf("%d",&size_1);
//     int a[10];
//     for(int i=0; i<size_1; i++){
//         printf("Enter the element on the index %d of the first array : ",i);
//         scanf("%d",&a[i]);
//     }
//     printf("Enter the size of the array_2: ");
//     scanf("%d",&size_2);
//     int b[10];
//     for(int j=0; j<size_2; j++){
//         printf("Enter the element on the index %d of the first array : ",j);
//         scanf("%d",&b[j]);
//     }
//     if(size_1 != size_2){
//         printf("The array;s are not equal!");
//     }
//     else{
//         checkEqual(a,size_1,b,size_2);
//     }
//     return 0;
// }

// Write a C program to input and display a 2D array.

// #include<stdio.h>
// int main(){
//     int a[2][2];
//     for(int i=0; i<2; i++){
//         for(int j=0; j<2; j++){
//             printf("Enter the element at index number %d %d : ", i, j);
//             scanf("%d",&a[i][j]);
//         }
//     }
//     for(int t=0; t<2; t++){
//         printf("\n");
//         for(int r=0; r<2; r++){
//             printf("%d ",a[t][r]);
//         }
//     }
//     return 0;
// }

// Find the sum of all elements in a 2D array.

// #include<stdio.h>
// int main(){
//     int a[2][2];
//     int sum=0;
//     for(int i=0; i<2; i++){
//         for(int j=0; j<2; j++){
//             printf("Enter the element at index number %d %d : ", i, j);
//             scanf("%d",&a[i][j]);
//             sum=sum+a[i][j];
//         }
//     }
//     printf("The sum of the array : %d",sum);
// }

// Find the maximum and minimum elements in a 2D array.

// #include<stdio.h>
// int main(){
//     int a[2][2];
//     for(int i=0; i<2; i++){
//         for(int j=0; j<2; j++){
//             printf("Enter the element at index number %d %d : ", i, j);
//             scanf("%d",&a[i][j]);
//         }
//     }
//     int max=a[0][0];
//     int min=a[0][0];
//     for(int t=0; t<2; t++){
//         for(int y=0; y<2; y++){
//             if(a[t][y]>max){
//                 max=a[t][y];
//             }
//             else if(a[t][y]<min){
//                 min=a[t][y];
//             }
//         }
//     }
//     printf("\nThe max of the array is %d",max);
//     printf("\nThe min of the array is %d",min);
// }

// Print the row-wise sum of a 2D array.

// #include<stdio.h>
// int main(){
//     int row,col;
//     printf("Enter the number of rows in the array: ");
//     scanf("%d",&row);
//     printf("Enter the number of columns in the array: ");
//     scanf("%d",&col);
//     int a[100][100];
//     int sum[100];
//     int b=0;
//     for(int u=0; u<row; u++){
//         for(int p=0; p<col; p++){
//             printf("Enter the element at the index %d %d : ",u,p);
//             scanf("%d",&a[u][p]);
//         }
//     }
//     for(int i=0; i<2; i++){
//         int summ=0;
//         for(int j=0; j<2; j++){
//             summ=summ+a[i][j];
//         }
//         sum[b]=summ;
//         b++;
//     }
//     printf("{");
//     for(int e=0; e<b; e++){
//         printf("%d,",sum[e]);
//     }
//     printf("}");
// }

// Print the column-wise sum of a 2D array.

// #include<stdio.h>
// int main(){
//     int row,col;
//     printf("Enter the number of rows in the array: ");
//     scanf("%d",&row);
//     printf("Enter the number of columns in the array: ");
//     scanf("%d",&col);
//     int a[100][100];
//     for(int u=0; u<row; u++){
//         for(int y=0; y<col; y++){
//             printf("Enter the element for index %d %d : ",u,y);
//             scanf("%d",&a[u][y]);
//         }
//     }
//     int sum[100];
//     int k=0;
//     for(int j=0; j<2; j++){
//         int summ=0;
//         for(int i=0; i<2; i++){
//             summ=summ+a[i][j];
//         }
//         sum[k]=summ;
//         k++;
//     }
//     printf("{");
//     for(int s=0; s<k; s++){
//         printf("%d,",sum[s]);
//     }
//     printf("}");
// }

// Write a program to find the transpose of a given 2D array.

// #include<stdio.h>
// int main(){
//     int row,col;
//     printf("Enter the number of rows in the array: ");
//     scanf("%d",&row);
//     printf("Enter the number of columns in the array: ");
//     scanf("%d",&col);
//     int arr[10][10];
//     for(int u=0; u<row; u++){
//         for(int y=0; y<col; y++){
//             printf("Enter the element for index %d %d : ",u,y);
//             scanf("%d",&arr[u][y]);
//         }
//     }
//     int result[10][10];
//     int q=0;
//     int w=0;
//     if(row==col){
//     for(int i = 0 ; i< row; i++){
//         for(int j = i + 1 ; j < col; j++){
//             if(i==j){
//                 continue;
//             }
//             int temp = arr[i][j];
//             arr[i][j]= arr[j][i];
//             arr[j][i] = temp;
//         }
//     }
//     }
//     else if(row!=col){
//         int temp;
//         temp=row;
//         row=col;
//         col=temp;
//         for(int i=0; i<row; i++){
//             for(int j=0; j<col; j++){
//                 if(i==j){
//                     continue;
//                 }
//                 int temp_3= arr[i][j];
//                 arr[i][j]=arr[j][i];
//                 arr[j][i]=temp_3;
//             }
//         }     
//     }
//     for(int i=0; i<row; i++){
//         printf("\n");
//         for(int j=0; j<col; j++){
//             printf("%d ",arr[i][j]);
//         }
//     }
//     return 0;
// }

// Count the number of even and odd elements in a 2D array.

// #include<stdio.h>
// int main(){
//     int size;
//     printf("Enter the size of the array: ");
//     scanf("%d",&size);
//     int a[100];
//     for(int i=0; i<size; i++){
//         printf("Enter the element of index %d : ",i);
//         scanf("%d",&a[i]);
//     }
//     int countOdd=0;
//     int countEven=0;
//     for(int i=0; i<size; i++){
//         if(a[i]%2==0){
//             countEven++;
//         }
//         else if(a[i]!=0){
//             countOdd++;
//         }
//     }
//     printf("count of odd %d",countOdd);
//     printf("count of even %d",countEven);
//     return 0;
// }

// Swap two rows in a given 2D array.

// #include<stdio.h>
// int main(){
//     int a[2][2]={1,2,3,4};
//     int b[2][2];
//     int k=0,l=0;
//     for(int i=1; i>=0; i--){
//         for(int j=0; j<2; j++){
//             b[k][j]=a[i][j];
//         }
//         k++;
//     }
//     printf("{");
//     for(int y=0; y<2; y++){
//         printf("\n");
//         for(int r=0; r<2; r++){
//             printf("%d ",b[y][r]);
//         }
//     }
//     printf("}");
//     return 0;
// }

// unique element in a array 

// #include<stdio.h>
// int main(){
//     int a[10]={1,2,2,3,3,1,5,6,5,1};
//     int unique[10];
//     int z=0;
//     for(int i=0; i<10; i++){
//         int count=0;
//         int found=0;
//         for(int j=0; j<10; j++){
//             if(a[i]==a[j] && count==0){
//                 count++;
//             }
//             else if(a[i]==a[j] && count>0){
//                 found=1;
//                 break;
//             }
//         }
//         if(found==0){
//             unique[z]=a[i];
//             z++;
//         }
//     }
//     for(int i=0; i<z; i++){
//         printf("%d",unique[i]);
//     }
// }

