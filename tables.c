#include <stdio.h>

int main(){
    int i,n;

    printf("Enter the  tables");
    scanf("%d",&n);
    for(i=1;i<=10;i++)
    {
        printf("\t %d x %d = %d\n",i,n,n*i);
    }
    return 0;

}