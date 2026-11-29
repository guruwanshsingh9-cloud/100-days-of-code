#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(){
    FILE *fp=NULL;
    char str[100];
    fp=fopen("bla","a");
    if (fp==NULL)
    {
            printf("File not found");
            exit(1);
        }
        printf("Enter a string to write to the file: ");
        gets(str);
        //fputs(str,fp);
        fprintf(fp,"\n%s",str);
        fclose(fp);
        return 0;
}