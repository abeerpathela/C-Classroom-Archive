
// part-1
#include<stdio.h>
void main(){
    int base,height,area;
    printf("Enter Value for base:");
    scanf("%d",&base);
    printf("\n Enter value for height:");
    scanf("%d",&height);
    area=base*height;
    printf("\nthe area for the given rectangle is:");
    printf("%d",area);
}
// part-2
#include<stdio.h>
void main(){
    int r,area,sq;
    printf("Enter the value for radius:");
    scanf("%d",&r);
    sq=r*r;
    area=3.14*sq;
    printf("\n The Area of the given circle is:");
    printf("%d ",area);
}
// part-3
#include<stdio.h>
void main(){
    float c,f_1,f,s;
    printf("Enter the Temperature in degree celcius:");
    scanf("%f",&c);
    s=9.0/5.0;
    f_1=c*s;
    f=f_1+32;
    printf("The temperature in degree farhenheit:");
    printf("%f",f);
}
// part-4
#include<stdio.h>
void main(){
    int p,r,t,q,intrest;
    printf("Enter P:");
    scanf("%d",&p);
    printf("\nEnter R:");
    scanf("%d",&r);
    printf("\nEnter T 'in years' :");
    scanf("%d",&t);
    q=p*r*t;
    intrest=q/100;
    printf("\n The simple intrest is:");
    printf("%d",intrest);
}
// part-4 more improved
#include<stdio.h>
void main(){
    float intrest,q,p,r,t;
    printf("Enter P:");
    scanf("%f",&p);
    printf("\nEnter R:");
    scanf("%f",&r);
    printf("\nEnter T 'in years' :");
    scanf("%f",&t);
    q=p*r*t;
    printf("%f",q);
    intrest=q/100.0;
    printf("\n The simple intrest is:");
    printf("%f",intrest);
}


