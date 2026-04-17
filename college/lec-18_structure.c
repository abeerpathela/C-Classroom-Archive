// #include <stdio.h>

// struct StudentData {
//     int roll_no;
//     char name[100];
//     int marks;
// };

// int main() {
//     struct StudentData St1[10]; 
//     int highest_marks=0;
//     int store_index=0;
//     for (int i = 0; i < 3; i++) {
//         printf("Enter the roll number of student %d: ", i + 1);
//         scanf("%d", &St1[i].roll_no); 

//         printf("Enter the name of student %d: ", i + 1);
//         scanf("%s", St1[i].name); 

//         printf("Enter the marks of student %d: ", i + 1);
//         scanf("%d", &St1[i].marks); 

//         if(highest_marks<St1[i].marks){
//             highest_marks=St1[i].marks;
//             store_index=i;
//         }
//     }
//         printf("Roll No: %d, Name: %s, Marks: %d\n", St1[store_index].roll_no, St1[store_index].name, St1[store_index].marks);
//     return 0;
// }

#include <stdio.h>
struct flights {
    char a[3];
    char b[6];
    int c;
    int d;
};
int main()
{
    int n;
    scanf("%d",&n);
    for(int k=0; k<n; k++){
        
    int testcases;
    scanf("%d",&testcases);
        struct flights t[testcases];
        int found=0;
        int count=0;
        int min;
    for(int i=0; i<testcases; i++){
        scanf("%s %s %d %d",t[i].a,t[i].b,&t[i].c,&t[i].d);
        min=t[0].d;
        printf("%d",min);
    }   
    }
    
    return 0;
}
