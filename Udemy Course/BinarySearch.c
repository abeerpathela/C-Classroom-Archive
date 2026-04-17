// Iterative way

#include<stdio.h>
void BinarySearch(int a[], int size, int x){
    int mid;
    int high=size-1;
    int low=0;
    mid=(high+low)/2;
    if(low>high){
        printf("The element is not found in this array.");
        return;
    }
    else{
    while(low<=high){
        if(a[mid]==x){
            printf("%d",mid);
            return;
        }
        else if(a[mid]<x){
            low=mid+1;
        }
        else if(a[mid]>x){
            high=mid-1;
        }
    }
    }
};
int main(){
    int size;
    printf("All the elements must be entered in an sorted way!!!\n\n");
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int a[100];
    for(int i=0; i<size; i++){
        printf("Enter the element to be entered on the index %d : ",i);
        scanf("%d",&a[i]);
    }
    int find;
    printf("Enter the element which you want to find ? ");
    scanf("%d",&find);
    BinarySearch(a,size,find);
}

// Recursive Way

#include<stdio.h>
void BinarySearch(int a[], int size, int x, int high, int low){
    int mid;
    mid=(high+low)/2;
    if(a[mid]==x){
        printf("%d",mid);
        return  ;
    }
    else if(a[mid]<x){
        low=mid+1;
        BinarySearch(a,size,x,high,low);
    }
    else if(a[mid]>x){
        high=mid-1;
        BinarySearch(a,size,x,high,low);
    }
}
int main(){
    int size;
    printf("All the elements must be entered in an sorted way!!!\n\n");
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int a[100];
    for(int i=0; i<size; i++){
        printf("Enter the element to be entered on the index %d : ",i);
        scanf("%d",&a[i]);
    }
    int find;
    printf("Enter the element which you want to find ? ");
    scanf("%d",&find);
    int high;
    high=size-1;
    int low=0;
    BinarySearch(a,size,find,high,low);
}

//  Index of first occurence in sorted array Using Recurrsion
#include<stdio.h>
int BinarySearch(int arr[], int size, int low, int high,int find){
    int mid;
    mid=(low+high)/2;
    if(low>high){
        return -1;
    }
    else{
        if(arr[mid]==find){
            if(mid==0 || arr[mid-1]!=find){
                return mid;
            }
            else{
                high=mid-1;
                BinarySearch(arr,size,low,high,find);
            }
        }
        else if(arr[mid]<find){
            low=mid+1;
            BinarySearch(arr,size,low,high,find);
        }
        else if(arr[mid]>find){
            high=mid-1;
            BinarySearch(arr,size,low,high,find);
        }
    }
}
int main(){
    printf("A sorted array is to be entered!!\n\n");
    int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int arr[100];
    for(int i=0; i<size; i++){
        printf("Enter the element to be entered on the index %d :",i);
        scanf("%d",&arr[i]);
    } 
    int find;
    printf("\nEnter the element to be found:");
    scanf("%d",&find);
    int high,low;
    low=0;
    high=size-1;
    printf("\n%d",BinarySearch(arr,size,low,high,find));
    return 0;
}