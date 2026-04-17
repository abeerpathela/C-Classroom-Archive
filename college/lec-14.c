#include<stdio.h>
int main(){
    int n,w,q,s=1;
    printf("Enter upto which is to be printed: ");
    scanf("%d",&n);
    printf("Enter the no of columns in the matrix: ");
    scanf("%d",&w);
    printf("Enter 9 for R\nEnter 8 for C\n");
    printf("Enter number for R or C: ");
    scanf("%d",&q);
    int p=n-w;
    int a[n-w][w]={};
    for(int i=0; i<w-1; i++){
        printf("\n");
        for(int j=0;j<w-1;j++){
            a[i][j]=s;
            printf("%d ",a[i][j]);
            s++;
        }
    }
    return 0;
}