// Switch case 


// Switch case donot work with float numbers  they throw errors on it 


// #include<stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//     switch(a){
//         case 1:
//         printf("Monday");

//         break;

//         case 2:
//         printf("Tuesady");

//         break;

//         case 3:
//         printf("Wednesday");

//         break;

//         case 4:
//         printf("Thursday");

//         break;

//         case 5:
//         printf("Friday");

//         break;

//         case 6:
//         printf("Saturday");

//         break;

//         case 7:
//         printf("Sunday");

//         break;

//         default:
//         printf("Invalid");

//         break;

//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int sub_1,sub_2,sub_3,sub_4,sub_5,summ,avg,a;
//     printf("Enter the mark out of 100:");
//     scanf("%d",&sub_1);
//     printf("Enter the mark out of 100:");
//     scanf("%d",&sub_2);
//     printf("Enter the mark out of 100:");
//     scanf("%d",&sub_3);
//     printf("Enter the mark out of 100:");
//     scanf("%d",&sub_4);
//     printf("Enter the mark out of 100:");
//     scanf("%d",&sub_5);
//     summ=sub_1+sub_2+sub_3+sub_4+sub_5;
//     avg=summ/5;
//     switch(avg){
//         case 90 ... 100:
//             printf("Outstanding");
//         break;

//         case 80 ... 89 :
//             printf("a+");
//         break;

//         case 70 ... 79 :
//             printf("a");
//         break;

//         case 60 ... 69:
//             printf("b");
//         break;

//         case 50 ... 59:
//             printf("c");
//         break;

//         case 40 ... 49 :
//             printf("d");
//         break;

//         case 0 ... 39:
//             printf("Fail!!");
//         break;

//         default:
//             printf("Fail !!!");
//         break;

//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//     switch(a){
//         printf("Hello");  // This line will not be executed because switch works for only cases only
//         case 1:
//             printf("Ram");
//         break;
//         case 2:
//             printf("Shyam");
//         break;
//         default:
//             printf("No Output");
//         break;
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int m,c;
//     printf("Enter the number of the month: ");
//     scanf("%d",&m);
//     switch(m){
        
//         case 2:
//             printf("Enter the year  you are looking for : ");
//             scanf("%d",&c);
//             if(c%4==0){
//                 printf("It will have 29 days!");
//             }
//             else{
//                 printf("It will have 28 days!");
//             }
//         break;

//         case 1:
//         case 3:
//         case 5:
//         case 7:
//         case 8:
//         case 10:
//         case 12:
//             printf("It will have 31 days!!");
//         break;

//         case 4:
//         case 6:
//         case 9:
//         case 11:
//             printf("It will have 30 days!!");
//         break;

//         default:
//             printf("\nThe program has been ended!");
//         break;

        
//     }
//     return 0;
// }