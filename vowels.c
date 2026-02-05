#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[200];
    int i, count=0,len;
    printf("Enter a sentence");
    fgets(str,sizeof(str),stdin);

    len=strlen(str);

    for(i=0;i<len;i++){
        char ch=tolower(str[i]);
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            count++;
        }
    }
    printf("Number of vowels : %d\n",count);
    return 0;
}