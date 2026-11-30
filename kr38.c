/*
Program 38  
 write a program to declare a pointer , initialize it with the address of an integer variable , and display the value of the variable using both the variable ,pointer , and double pointer .
 Solution    Double pointer 
 */



 #include <stdio.h>
    
int main() 
{
    int num = 100;    // Declare and intialiize an integer variable 
    int *ptr = &num;  // Declare a pointer and initialize it with the address of num
    int** dptr = &ptr; // Declare a double pointer and initialize it with the address of ptr
    ptr = &num;       // store the address of num in ptr
    dptr = &ptr;     // store the address of ptr in dptr
    
    // Display using normal variable 
    printf("Value using normal variable: %d\n", num);
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void*)&num);
    // Display using pointer
    printf("Value using pointer: %d\n", *ptr);
    printf("Address of ptr = %p\n", (void*)ptr);
    // Display using double pointer
    printf("Value using double pointer: %d\n", **dptr);
    printf("Address of dptr = %p\n", (void*)dptr);

    return 0;
}


