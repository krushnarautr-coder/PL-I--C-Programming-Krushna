/*
Program 40    Write a program to exchange the value of two variable using call by reference
Solution pointer   Call by reference
*/

#include <stdio.h>
//Function to exchange value using pointers
void swap(int *a, int *b) {
    int temp = *a; // Store the value at address a in temp
    *a = *b;       // Assign the value at address b to the address a
    *b = temp;     // Assign the value stored in temp to the address b
}
int main ()
{
    int num1 , num2;   //  Declare two integer variables
    printf("Enter two numbers: ");  
    scanf("%d", &num1);  
    printf("Enter second number: ");  
    scanf("%d", &num2);
    // display value before swapping 
    printf("\nBefore swapping :\n");
    printf("Value of num1 = %d\n", num1);
    printf("Value of num2 = %d\n", num2);
    swap(&num1, &num2); 
    printf("\nAfter swapping :\n");
    printf("Value of num1 = %d\n", num1);
    printf("Value of num2 = %d\n", num2);

    return 0;
}