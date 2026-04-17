// All types of tricy questions discussed in class 13-02-25 

// #include <stdio.h>
// int main()
// {
//  int i=1;
//  for(;i<=10;i+=2){
//      printf("%d",i);
//  }                           // output- 13579
//  return 0;
// }

// #include <stdio.h>
// int main()
// {
//  int i=0;
//  for(;i<=10;i++){
//      printf("%d",i);     
//  }                       // output- 012345678910
//  return 0;
// }

// #include <stdio.h>
// int main()
// {
//  int i=1;
//  for(i;i<=5;printf("%d",i)){
//      i++;
//  }                           // output- 23456
//  return 0;
// }

// #include <stdio.h>
// int main()
// {
//  for(int i=1;i<=5;printf("%d",i)){
//      i++;
//  }                         // output- 23456
//  return 0;
// }


// #include <stdio.h>
// int main()
// {
//     int a=(5,6);
//     printf("%d",a);    // Jo last wali value hogi a mei woh answer hogi // output 6
//     return 0;
// }


// #include <stdio.h>
// int main()
// {
//     int a=3;
//     switch(a){

//     }
//     printf("myswitch");    // output- myswitch
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int radius,area;
//     printf("Enter the radius of the circle: ");
//     scanf("%d",&radius);
//     area=3.14*radius*radius; 
//     printf("%f",area);                   // output- 0.000000000
//     return 0;
// }

// Above code corrected 

// #include <stdio.h>
// int main() {
//     float radius,area;
//     printf("Enter the radius of the circle: ");
//     scanf("%f",&radius);
//     area=3.14*radius*radius;
//     printf("%f",area);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=5+10.0;
//     printf("%d",a);  // output - 15
//     return 0;
// }    

// #include<stdio.h>
// int main(){
//     switch (5+10.1){
//         case 1:
//         printf("aa");

//         break;

//         case 2:
//         printf("bb");

//     }    // output - error

// }

// #include<stdio.h>
// int main(){
//     int c=2^3;
//     printf("%d",c);        // bitwise operator question output- 1
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     char flag=100;
//     if(flag>20)
//     if(flag<20)    // one if fails and then else if is not there then it will directly jump to else case 
//     printf("flag is 100");
//     else
//     printf("flag is less than 20");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char val=1;
//     if(val-- == 0)
//     printf("h");
//     else
//     printf("e");      // else case will run here in the output
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=3000*3000;
//     printf("%d",a);
//     printf("\n%d",300*300/300);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     if((-100 && 100) || (-20 && 20)){  // as -100 and 100 both are non zero so condition gets true similarly for -20 and 20
//         printf("Condition is true");
//     }
//     else{
//         printf("condition is false");
//     }
//     return 0;
// }     

// #include<stdio.h>
// int main(){
//     int on=0, off=1;
//     if(on ==0)
//     (off > 1 ? printf("\n hello") : printf("\n hi"));    // in if we have given one more condition which is applied to "off" 
//     else
//     printf("\nhello hi"); 
//     return 0;
// }  

// #include<stdio.h>
// int main(){
//     int x=(10,11,12);
//     printf("%d",x);
// }
// #include<stdio.h>
// int main(){
//     int a=10;
//     int x=(a++,a++,a++);
//     printf("%d",x);
// }

// #include<stdio.h>
// int main(){
//     int a[5]={1,2,3,4,5};
//     int *p=a;
//     int *q=p;
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=10;
//     int b=15;
//     printf("%d",a>b);
//     int c=a^b;
//     int d=a^&b;
//     printf("%d %d ",c,d);
// }

#include<stdio.h>
int main(){
    int sum=0;
    int a[3][3]={1,2,3,4,5,6,7,8,9};
    int check[100];
    int z=0;
    for(int i=0; i<=2; i++){
        int found=0;
        for(int j=0; j<z; j++){
            if(check[j]==a[0][i]){
                found=1;
                continue;
            }
        }
        if(found==0){
            sum=sum+a[0][i];
            check[z]=a[0][i];
            z++;
        }
    }

    for(int w=0; w<3; w++){
        for(int x=)
    }
    return 0;
}
     
