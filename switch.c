#include<stdio.h>
int main(){
int charge;
scanf("%d",&charge);

switch(charge){
      case 100: printf("Full charge");
    break;
     case 50: printf("partially field");
    break;
     case 10: printf("low battery");
    break;
    defult: printf("Invalid charge");
return 0;
}
}