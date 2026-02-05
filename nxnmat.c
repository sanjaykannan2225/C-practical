#include <stdio.h>

void addmatrix( int *a,int *b,int *res,int n){
for (int i = 0; i <n*n; i++){
    *(res+i)=*(a+i)+*(b+i);
}  
} 
int main(){
    int n;
    printf("Enter the size of matrix (N x x):")
    scanf("%d",n);

    int a[n][n],b[n][n],res[n][n];

    printf("Enter element of first matrix (%d * %d):\n",n);
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
        scanf()
 

}
