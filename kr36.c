/*
ogram (36)->
write a program to accept a string from the user and without using any build-in string function, find the lenght of the string and 
display the string in reverse order

solution:without using any build-in string function 
*/


#include <stdio.h>

int fun_len(char str[])
{
    int i=0;
    while(str[i]!='\0')
    {
      i++;
    }
    return i;
}

void fun_rev(char str[])
{

int i;
for(i=fun_len(str)-1;         i>=0;      i--)
{
    printf("%c",str[i]);
}
}

int main()
{
    char str[100];
    int length;
      
    printf("enter a string: ");
    scanf("%{^\n]",str);

    length=fun_len(str);
    printf("\nlength of the string = %d",length);
    printf("\nreverse of the string = ");
    fun_rev(str);

    return 0;
}