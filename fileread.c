#include <stdio.h>

int main(){

    FILE *fp;
    fp=fopen("sanz.txt","r");

char line[20000];
while (fgets(line,sizeof(line),fp) !=NULL) 
{
   printf("%s",line);
}

fclose(fp);
    return 0;
} 