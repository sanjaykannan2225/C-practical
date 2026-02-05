#include <stdio.h>

int main(){

    FILE *fp;
    fp=fopen("sanz.txt","w");
    if (fp=NULL){
        printf("file not created");
    }
    else{
        printf("file is created successfully");
    }
    fprintf(fp,"Hello world!");
fclose(fp);
    return 0;
}