// #include<stdio.h>
// #include<string.h>

// struct student_details {
//     char name[100];
//     int rollno;
//     int marks;
//     char grade;
// };
// int main(){
//     struct student_details a;
//     struct student_details b;
//     strcpy(a.name,"Elvish");
//     a.rollno=123;
//     a.marks=99;
//     a.grade='A';
//     printf("\nPrinting the details of the student 1:");
//     printf("\n%s\n%d\n%d\n%c\n",a.name,a.rollno,a.marks,a.grade);
//     strcpy(b.name,"Sherr");
//     b.rollno=456;
//     b.marks=77;
//     b.grade='B';
//     printf("\nPrinting the details of the student 2:");
//     printf("\n%s\n%d\n%d\n%c\n",b.name,b.rollno,b.marks,b.grade);
//     return 0;
// }

// Write a program to store the data of 3 students 

// #include<stdio.h>
// #include<string.h>
// struct student{
//     char name[100];
//     int rollno;
//     int marks;
// };
// int main(){
//     struct student t1[3];
//     for(int i=0; i<3;i++){
//        printf("Enter the name of student %d: ",i+1);
//        scanf("%s",t1[i].name);
//        printf("Enter the roll number of student %d: ",i+1);
//        scanf("%d",&t1[i].rollno);
//        printf("Enter the marks of student %d: ",i+1);
//        scanf("%d",&t1[i].marks); 
//     }
//     int find;
//     printf("Enter the student number to fetch the data");
//     scanf("%d",&find);
//     printf("\nPrinting the student detail of student %d \n",find);
//     printf("\nName of student: %s \nRoll Number of student: %d \nMarks of student: %d",t1[find-1].name,t1[find-1].rollno,t1[find-1].marks);
//     return 0;
// }

// Pointers To Structures

// #include<stdio.h>
// #include<string.h>
// struct student{
//     char name[100];
//     int rollno;
//     int marks;
// };
// int main(){
//     struct student s1={"Sherr",999,99};
//     struct student *ptr=&s1;
//     printf("Roll no of the student: %d",(*ptr).rollno);
//     printf("\nRoll no of the student: %d",ptr->rollno);
//     return 0;
// }

// Passing struct as a parameter in a function

// #include<stdio.h>
// #include<string.h>
// struct student{
//     char name[100];
//     int rollno;
//     int marks;
// };
// void printinfo(struct student s1);

// int main(){
//     struct student s1={"Sherr",123,99};
//     printinfo(s1);

//     return 0;
// }

// void printinfo(struct student s1){
//     printf("Printing the student details:");
//     printf("\nName : %s \nRoll no : %d \nMarks : %d",s1.name,s1.rollno,s1.marks);
// };

