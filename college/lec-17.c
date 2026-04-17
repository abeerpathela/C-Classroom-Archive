// #include<stdio.h>
// #include<math.h>
// int dtob(int n)
// {
//     if(n==0)return 0;

//     return n%2+dtob(n/2) *10;
// };

// int btod(int temp, int i){
//     if(temp==0)return 0;

//     return temp%10 * pow(2,i) + btod(temp/10, i+1);
// };


// int main(){

// int n=27;
// printf("%d\n",dtob(n));
// int u=11011;
// int i=0;
// int temp=u;
// printf("%d",btod(temp,i));
//     return 0;
// }

// search particular chracter in string 
// #include<stdio.h>
// int main(){
//     char str[100];
//     char f;
//     int fo=0;
//     printf("Enter the string: ");
//     fgets(str,100,stdin);
//     printf("Enter the chracter to be found: ");
//     scanf("%c",&f);
//     int count=0;
//     for(int i=0; str[i]!='\0'; i++){
//         if(str[i]==f){
//             count++;
//         }
//     }
//    printf("The count is %d",count);
//     return 0;
// }
// string 1 + string 2

// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str_1[]="Hello", str_2[]="World";
//     int length_str_1=0;
//     for(int i=0; str_1[i]!='\0'; i++){
//         length_str_1++;
//     }
//     int j=length_str_1;
//     for(int k=0; str_2[k]!='\0'; k++){
//         str_1[j]=str_2[k];
//         j++;
//     }
//     str_1[j]='\0';
//     printf("%s",str_1);
// }




