/*
Program 42    Write a program to count the number of lines in a text file 
Solution  file handling 
*/


#include <stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int line_count = 0;

    // Open the file in read mode
    fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    // Count the number of lines
    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == '\n')
            line_count++;
    }

    // Close the file
    fclose(fp);

    printf("Number of lines in the file: %d\n", line_count);

    return 0;
}