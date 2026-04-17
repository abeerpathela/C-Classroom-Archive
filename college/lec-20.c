#include<stdio.h>
struct mentor {
    int rollno;
    char name[30];
    int marks;
};
int main(){
    struct mentor m1[10];
    int total;
    printf("Enter the number of students: ");
    scanf("%d",&total);
    for(int i=0; i<total; i++){
        printf("\n");
        printf("Enter the roll number of the student %d : ", i+1);
        scanf("%d",&m1[i].rollno);
        printf("\nEnter the name of the student %d : ",i+1);
        scanf("%s",m1[i].name);
        printf("\nEnter the marks of the student %d : ",i+1);
        scanf("%d",&m1[i].marks);
    }
    int find;
    printf("\n\nEnter the roll no of the student for whom detail is to found : ");
    scanf("%d",&find);
    int found=0;
    for(int j=0; j<total; j++){
        if(m1[j].rollno==find){
            found=1;
            printf("\n\nName of the student : %s ",m1[j].name);
            printf("\nRoll no of the student : %d ",m1[j].rollno);
            printf("\nMarks of the student: %d ",m1[j].marks);
            break;
        }
    }
    if(found==0){
        printf("Invalid search !!");
    }
}
