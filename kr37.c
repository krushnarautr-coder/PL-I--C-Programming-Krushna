/*
Program 37      Write a program  to accept two stringand perform operation using inbuilt function 
1) Copy one string into another
2) Reversing the string
3) Length of the string
4) Compare two string 
5) Concatenates one string to another 

Solution    using any built in string function 
*/


#include<stdio.h>
#include<string.h>

int main() {
    char str1[100], str2[100], str3[100];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    // 1) Copy one string into another
    strcpy(str3, str1);
    printf("After copying, str3 = %s\n", str3);

    // 2) Reversing the string
    strrev(str1);
    printf("After reversing, str1 = %s\n", str1);

    // 3) Length of the string
    int len = strlen(str2);
    printf("Length of str2 = %d\n", len);

    // 4) Compare two strings
    int cmp = strcmp(str1, str2);
    if (cmp == 0) {
        printf("str1 and str2 are equal\n");
    } else {
        printf("str1 and str2 are not equal\n");
    }

    // 5) Concatenate one string to another
    strcat(str1, str2);
    printf("After concatenation, str1 = %s\n", str1);

    return 0;
}
