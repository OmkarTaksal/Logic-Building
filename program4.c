/*
4. Accept one number and check whether is Divisible by 5 or not.
*/

#include<stdio.h>
typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL Check(int iNo) 
{
    if((iNo % 5)==0)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    int iValue = 0;
    BOOL bRet =FALSE;

    printf("Enter the Number : ");
    scanf("%d",&iValue);

    bRet = Check(iValue);


    if(bRet == TRUE)
    {
        printf("It is Divisible by 5\n");
    }
    else
    {
        printf("it is not Divisible by 5\n");
    }
    return 0;
     
}
