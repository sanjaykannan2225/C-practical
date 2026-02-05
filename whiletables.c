#include <stdio.h>

int main(){
    int i,n,a;
    printf("Enter the  tables 1=");
    scanf("%d",&n);
     printf("Enter the  tables 2=");
    scanf("%d",&a);
    
    while(i<=10);
    {
        printf("\t %d x %d = %d\t",i,n,n*i);
        printf("\t %d x %d = %d\t",i,a,a*i);
        i++;
    }
    return 0;
}