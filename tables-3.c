#include <stdio.h>

int main(){
    int i,n,a,b;
    printf("Enter the  tables 1=");
    scanf("%d",&n);
     printf("Enter the  tables 2=");
    scanf("%d",&a);
    printf("Enter the  break 3=");
    scanf("%d",&b);
    for(i=1;i<=10;i++)
    {
        if(i==b){
            continue;
        }
        printf("\t %d x %d = %d\t",i,n,n*i);
        printf("\t %d x %d = %d\n",i,a,a*i);
    }
    return 0;
}