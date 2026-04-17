// #include<stdio.h>
// void main(){
//     char c,ch1;
//     printf("Enter a chracter:");
//     ch1=getchar();
//     printf("%c",ch1);
// }

// #include<stdio.h>
// #include<conio.h> // we have to use conio for getch() function
// void main(){
//     char ch;
//     ch=getch();
//     printf("%c",ch);
// }

#include<stdio.h>
#include<conio.h> // we have to use conio for getch() function
void main(){
    char ch;
    printf("Enter a character:");
    ch=getche(); // getche output is echo on the screen yeh output ko sath me de dega 
    printf("%c",ch);
}

// getche() reads a character from the standard input device and echoes it to the console.
// getch() reads a character from the standard input device without echoing it to the console.
// getche() is used to read a character from the standard input device and echo it to the console.

// jo jo compiler conio.h support nahi kar rahe un compiler per getch use nahi hoga 
// new header file bool.h to use bool data type