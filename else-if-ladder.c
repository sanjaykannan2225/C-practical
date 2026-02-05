#include<stdio.h>

int main(){
    int age;
    scanf("%d",&age);

   if(age<=10)
    printf("This is baby age");
   else if(age<=18)
    printf("This is child age");
   
   else if(age<=35)
    printf("This is Youth age");
   
   else
    printf("this is Mature age");
   
return 0;

}