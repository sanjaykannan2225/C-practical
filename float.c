#include <stdio.h>

int main() {
    float num;
    double pnum;
    
    printf("Enter a mark percentage:");
    scanf("%f",&num);
    
    printf("Enter the double value:");
    scanf("%lf",&pnum);
    
    printf("------FINALY------\n");
    printf("Enter a Mark percentage %.2f\n",num);
    printf("Enter the double value %lf",pnum);
    
    return 0;
}
