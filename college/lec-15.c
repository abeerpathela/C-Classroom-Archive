#include<stdio.h>
int main(){
    int a[9]={1,2,3,4,5,6,7,8,9};
    int b[9]={6,7,8,9,10,11,12,13,14};
    int c[18]={};
    int r[100]={};
    int k=0;
    int q=0;
    for(int i=0;i<9;i++){
        c[k++]=a[i];
    }
    for(int j=0;j<9;j++){
        for(int l=0;l<k;l++){
            if(b[j]==c[l]){
                r[q++]=b[j];
                break;

            }
        }
    }
    for(int y=0;y<9;y++){
        int x=0;
        for(int d=0;d<q;d++){
            if(b[y]==r[d]){
                x=1;
            }
        }
        if(x!=1){
            c[k++]=b[y];
        }
    }
    printf("{");
    for(int t=0;t<k;t++){
        printf("%d,",c[t]);
    }
    printf("}");
    return 0;
}