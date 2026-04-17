#include<stdio.h>
#include<math.h>
int main(){
    // decimal to binary 

    // int num,temp,i=0;
    // int b[100];
    // printf("Enter the number: ");
    // scanf("%d",&num);
    // temp=num;
    // while(temp>0){
    //     b[i]=temp%2;
    //     temp=temp/2;
    //     i++;
    // }
    // for(int j=i-1;j>=0;j--){
    //     printf("%d",b[j]);
    // }

    // binary to decimal
     
    int num,temp,i=0;
    printf("Enter the binary number:");
    scanf("%d",&num);
    temp=num;
    int dig,p,sum=0;
    while(temp>0){
        dig=temp%10;
        p=dig*pow(2,i++);
        sum=sum+p;
        temp=temp/10;
    }
    printf("%d",sum);
    return 0;
}