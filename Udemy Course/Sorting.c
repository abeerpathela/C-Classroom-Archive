// My approach for Insertion sort 
#include <stdio.h>
void InsertionSort(int a[], int size){
    for(int i=1; i<size; i++){
        int swapped=0;
        if(swapped==0){
        for(int j=0; j<i; j++){
                if(a[i]<a[j]){
                    int temp;
                    temp=a[j];
                    a[j]=a[i];
                    a[i]=temp;
                    swapped=1;
                }
            }
        }
    }
}
int main()
{
    int size;
    printf("Enter the size of the array:");
    scanf("%d",&size);
    int a[100];
    for(int i=0; i<size; i++){
        printf("Enter the element to be entered on the index %d : ",i);
        scanf("%d",&a[i]);
    }
    InsertionSort(a,size);
    printf("{ ");
    for(int j=0; j<size; j++){
        printf("%d ",a[j]);
    }
    printf("}");
    return 0;
}

// merge two sorted arrays in C
#include <stdio.h>
void MergeTwoSortedArrays(int a[], int size, int b[], int size_2){
    int arr[100];
    int z=0,i=0,j=0;
    while(i<size && j<size_2){
        if(a[i]<b[j]){
            arr[z]=a[i];
            z++;
            i++;
        }
        else{
            arr[z]=b[j];
            z++;
            j++;
        }
    }
    while(i<size){
        arr[z]=a[i];
        z++;
        i++;
    }
    while(j<size_2){
        arr[z]=b[j];
        z++;
        j++;
    }
    printf("{ ");
    for(int t=0; t<z; t++){
        printf("%d ",arr[t]);
    }
    printf("}");
}
int main()
{
    int size;
    printf("Enter the size of the array:");
    scanf("%d",&size);
    int a[100];
    for(int i=0; i<size; i++){
        printf("Enter the element to be entered on the index %d of the first array : ",i);
        scanf("%d",&a[i]);
    }
    int size_2;
    printf("Enter the size of the second array:");
    scanf("%d",&size_2);
    int b[100];
    for(int i=0; i<size_2; i++){
        printf("Enter the element to be entered on the index %d of the second array : ",i);
        scanf("%d",&b[i]);
    }
    MergeTwoSortedArrays(a,size,b,size_2);
    return 0;
}