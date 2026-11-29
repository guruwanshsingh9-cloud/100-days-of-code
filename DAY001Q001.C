#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    FILE *fp=NULL;
    char str[100];
    fp=fopen("bla","r");
    if(fp==NULL) {
        printf("File not found");
        exit(1);
    }
    while(!feof(fp)) {
        fgets(str,100,fp);
        printf("%s",str);
    }
    fclose(fp);
    return 0;
}