#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(){
    FILE *fp=NULL;
    //char str[100];
    char ch;
    fp=fopen("bla","w+");
    if (fp==NULL)
    {
            printf("File not found");
            exit(1);
        }
        fputs("Hello World",fp);
        rewind(fp);
        while (!feof(fp))
        {
            ch=fgetc(fp);
            printf("%c",ch);
        }

        fclose(fp);
    }
