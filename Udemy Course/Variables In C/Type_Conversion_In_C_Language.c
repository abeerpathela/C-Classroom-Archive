// how does type conversions cause loss

#include<stdio.h>
#include<stdbool.h>
int main(){
    float x=10.5;
    int y=x;  // y=10
    bool z=y;  // z=1
    printf("%d %d",y,z);
    return 0;
}
