#include <stdio.h>

int main(){
    int i,n,a;
    printf("Enter the  tables 1=");
    scanf("%d",&n);
     printf("Enter the  tables 2=");
    scanf("%d",&a);
    for(i=1;i<=10;i++)
    {
        printf("\t %d x %d = %d\t",i,n,n*i);
        printf("\t %d x %d = %d\n",i,a,a*i);
    }
    return 0;
}