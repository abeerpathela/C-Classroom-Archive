// #include<stdio.h>
// int main(){
//     char name[]={'A','b','e','e','r',' ','P','a','t','h','e','l','a','\0'};
//     printf("%s",name);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char name[]="Abeer Pathela";
//     printf("%s",name);
//     return 0;
// }

// Create a string firstname and lastname to store details of user and print all the chracters using a loop

// #include<stdio.h>
// int main(){
//     char firstName[]="Abeer",lastName[]="Pathela";
//     for(int i=0; firstName[i]!='\0'; i++){
//         printf("%c",firstName[i]);
//     }
//     printf(" ");
//     for(int j=0; lastName[j]!='\0'; j++){
//         printf("%c",lastName[j]);
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     char str[100];
//     printf("Enter your name: ");
//     fgets(str,100,stdin);
//     puts(str);
//     return 0;
// }
// #include<stdio.h>
// int fun(int n) {
//     if (n <= 1) return n;
//     return fun(n - 1) + fun(n - 2);
// }
// int main() {
//     printf("%d", fun(9));
// }

// #include<stdio.h>
// int main(){
//     char name[100];
//     fgets(name,100,stdin);
//     int count=-1;
//     for(int i=0; name[i]!='\0'; i++){
//         count++;
//     }
//     printf("The lenth of the string %s is %d",name,count);
// }

// #include<stdio.h>
// #include<string.h>
// int main(){
//     char name[100];
//     printf("Enter the string:");
//     fgets(name,100,stdin);
//     int count;
//     count=strlen(name)-1;
//     printf("The lenth of the string %s is %d",name,count);
// }

// #include<stdio.h>
// #include<string.h>
// int main(){
//     char string[100];
//     printf("Enter the string 1 :");
//     fgets(string,100,stdin);
//     char string_2[100];
//     // printf("Enter the string 2 :");
//     // fgets(string_2,100,stdin);
//     strcpy(string_2,string);
//     printf("%s",string_2);
//     return 0;
// }


// #include<stdio.h>
// #include<string.h>
// int main(){
//     char string[100];
//     printf("Enter the string 1:");
//     scanf("%s",string);
    
//     char string_2[100];
//     printf("Enter the string 2:");
//     scanf("%s",string_2);

//     strcat(string," ");
//     strcat(string,string_2);

//     printf("%s",string);
//     return 0;
// }

// #include<stdio.h>
// #include<string.h>
// int main(){
//     char string[100];
//     printf("Enter the string 1: ");
//     scanf("%s",string);

//     char string_2[100];
//     printf("Enter thr string 2: ");
//     scanf("%s",string_2);

//     int c;
//     c=strcmp(string,string_2);
//     printf("%d",c);
//     return 0;
// }

// Write a function to count the occurences of vowels in a string

// #include<stdio.h>
// #include<string.h>
// int main(){
//     int count=0;
//     char string[100];
//     printf("Enter the string: ");
//     scanf("%s",string);
//     for(int i=0; string[i]!=0; i++){
//         if(string[i]=='A' || string[i]=='E' || string[i]=='I' || string[i]=='O' || string[i]=='U' || string[i]=='a' || string[i]=='e' || string[i]=='i' || string[i]=='o' || string[i]=='u'){
//             count++;
//         }
//     }
//     printf("The count of occurences of the vowes is %d",count);
//     return 0;
// }

// check if a given chracter is in the string or not 

// #include<stdio.h>
// #include<string.h>
// int main(){
//     char string[100];
//     printf("Enter the string: ");
//     scanf("%s", string);

//     char find;
//     printf("Enter the character: ");
//     scanf(" %c", &find);  // Fixed line

//     for(int i = 0; string[i] != '\0'; i++){
//         if(find == string[i]){
//             printf("Yes!");
//             break;
//         }
//     }
//     return 0;
// }





