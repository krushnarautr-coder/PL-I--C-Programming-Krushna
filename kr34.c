/*
Program 34   Write a union containing an integer a pfloat and a character and demonstrate how memory is
shared among its members
*/

#include<stdio.h>
union data
{
    int i;
    float f;
    char ch;
};
int main()
{
    union data d;           // Declare a union variable
    //Display the total memory allocated to the union
    printf("Size of union data: %lu bytes\n", sizeof(d));
    //Display the memory size of each member
    printf("\n Memory size of each member:\n");
    printf("Integer: %lu bytes\n", sizeof(d.i));            //Display size of an integer 
    printf("Float: %lu bytes\n", sizeof(d.f));              //Display size of float
    printf("Character: %lu bytes\n", sizeof(d.ch));         //Display size of character
    //Display the memory address of each member
    printf("\n Memory address of each member:\n");
    printf("Address of Integer: %p\n", (void*)&d.i);            //Display integer address 
    printf("Address of Float: %p\n", (void*)&d.f);              //Display float address
    printf("Address of Character: %p\n", (void*)&d.ch);         //Display character address
    //Assign a value to the intger 
    d.i = 100;
    printf("\n Integer value: %d\n", d.i);            //Display integer value
    //Assign a value to the float
    d.f = 22.5;    //Store 25.5 in the float member
    printf("Float value: %.2f\n", d.f);              //Display float value
    //Asign the charecter value 
    d.ch = 'A';    //Store 'A' in the character member
    printf("Character value: %c\n", d.ch);         //Display character value

    return 0;      // Terminate the program
    
}