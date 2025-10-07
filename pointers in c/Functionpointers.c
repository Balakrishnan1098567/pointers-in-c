/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<string.h>
#include<stdbool.h>

int subtract(int x, int y)
{
    return x - y;
}

int add(int x, int y)
{
    return x + y;
}

int multiply(int x, int y)
{
    return x * y;
}

int (*select_Operation())(int, int)
{
    int operation = 0;

    printf("Enter a number for an operation\n");
    printf("Enter 1) for Add\n");
    printf("Enter 2) for Subtract\n");
    printf("Enter 3) for Multiplictaion\n");

    scanf_s("%d", &operation);

    if (operation == 1) return add;
    else if (operation == 2) return subtract;
    else if (operation == 3) return multiply;
    else return NULL;

}

bool inFarenhiet(int temperature)
{
    if (temperature <= 32) return true;
    else return false;
}

bool inCelsius(int temperature)
{
    if (temperature <= 0) return true;
    else return false;

}

void is_freezing(bool(*freeze_check)(int))
{

    int temperature = 0;
    printf("enter Temperature:");
    scanf_s("%d", &temperature);

    if (freeze_check(temperature))
        printf("Is Freezing\n");
    else
        printf("Is not freezing\n");

}

int main()
{
    int array[] = { 1, 2, 3, 4 ,5 };
    int* ptr = &array[3];
    ptr++;
    printf(" *ptr++: %d\n", *ptr);
    ptr--;
    printf(" *ptr--: %d\n", *ptr);
    --ptr;
    printf(" --*ptr: %d\n", *ptr);



   /* printf("In Celsius\n");

    is_freezing(inCelsius);
    is_freezing(inCelsius);*/

    /*int (*operations)(int, int) = select_Operation();

    if (select_Operation() != NULL)
    {
        printf("answer : %d\n", operations(20, 5));
    }
    else
    {
        printf("Invalid entry has been detected\n");
    }*/
 
    return 0;
}