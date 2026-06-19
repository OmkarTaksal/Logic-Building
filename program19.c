/*
4. Write a program which accept number from user and return summation of all its  Non factors.
*/


#include<stdio.h>

int SumFact(int iNo)
{
    int iCnt=0;
    int iSum=0;

    for(iCnt=1; iCnt<iNo; iCnt++)
    {
        if(iNo % iCnt!=0)
        {
        iSum=iSum+iCnt;
        }
    }
    return iSum;

}

int main()
{
    int iValue=0;
    int iRet=0;

    printf("Enter Number :");
    scanf("%d",&iValue);

    iRet=SumFact(iValue);

    printf("%d",iRet);
    return 0;
}