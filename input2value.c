#include <stdio.h>

int main(){
    int age;
    float mark;

    printf("Enter your age:");
    scanf("%d",&age);

    printf("Enter your mark:");
    scanf("%f",&mark);

    printf("This is your Age = %d\n",age);
    printf("This is yor Mark = %.2f",mark);

    return 0;

}