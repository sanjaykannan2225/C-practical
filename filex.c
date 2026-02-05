#include <stdio.h>

int main(){

    FILE *fp;
    fp=fopen("sanz.txt","w");
    fprintf(fp,"Hello world!\n sanjay good boy\t hi");
fclose(fp);
    return 0;
}