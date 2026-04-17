// Loops 

#include<stdio.h>
int main(){
    int num,a,i,rev=0;
    printf("Enter a four digit number: ");
    scanf("%d",&num);
    a=num;
    for(i=1;i<=4;i++){
        rev=rev*10+num%10;
        num=num/10;
    }
    printf("The revrese of the entered number is: %d",rev);
    return 0;
}