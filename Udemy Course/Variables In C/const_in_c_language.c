#include<stdio.h>
int main(){
    const int x=5;
    x=x+1;
    printf("%d",x);
    return 0;
}

// Error because modification is not allowed in const variables 
