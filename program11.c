/*
1. Write a program which accept one number from user and print that number of even numbers on screen.
*/

#include <stdio.h>

void ChkEven(int iNo)
{
    
    if(iNo <= 0)
    {
        return;
    }
    int iCnt = 0;
    int iEven = 2;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\t", iEven);
        iEven = iEven + 2; 
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d", &iValue);

    ChkEven(iValue);

    return 0;
}