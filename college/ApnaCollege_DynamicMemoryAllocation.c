// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr;
//     ptr= (int*) malloc(5 * sizeof(int));
//     ptr[0]=1;
//     ptr[1]=3;
//     ptr[2]=5;
//     ptr[3]=7;
//     ptr[4]=9;

//     for(int i=0; i<5; i++){
//         printf("\n%d",ptr[i]);
//     }

//     return 0;
// }

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr ;
//     ptr=(int*) calloc(5 , sizeof(int));
//     for(int i=0; i<5; i++){
//         printf("\n%d",ptr[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr ;
//     ptr=(int*) calloc(5 , sizeof(int));
//     for(int i=0; i<5; i++){
//         printf("\n%d",ptr[i]);
//     }

//     free(ptr);
//     printf("\n\n");

//     ptr=(int*) calloc(2 , sizeof(int));
//     for(int i=0; i<5; i++){
//         printf("\n%d",ptr[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr;
//     ptr=(int*) malloc(5*sizeof(int));
//     for(int i=0; i<5; i++){
//         printf("Enter the number %d : ",i+1);
//         scanf("%d",&ptr[i]);
//     }

//     ptr=realloc(ptr,8);

//     for(int i=0; i<8; i++){
//         printf("Enter the number %d : ",i+1);
//         scanf("%d",&ptr[i]);
//     }
    
//     printf("\n\n");
//     for(int i=0; i<8; i++){
//         printf("\n%d",ptr[i]);
//     }
//     return 0;
// }

