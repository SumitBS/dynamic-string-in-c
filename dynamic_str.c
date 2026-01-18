#include<stdio.h>
#include<stdlib.h>
int main()
{
    char *str;
    str=(char*)malloc(50*sizeof(char));
    printf("enter your string :");
    fgets(str,50,stdin);
    printf("you enter = %s",str);
    free(str);
    return 0;
}