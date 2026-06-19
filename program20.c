/*
5. Write a program which accept number from user and return difference between summation of all its factors and Non factors.
*/


#include<stdio.h>

int SumFact(int iNo)
{
    int iCnt=0;
    int iSum1=0;
    int iSum2=0;


    for(iCnt=1; iCnt<iNo; iCnt++)
    {
        if(iNo % iCnt==0)
        {
            iSum1=iSum1+iCnt;
        }
        else
        {
            iSum2=iSum2+iCnt;
        }
    }
    return (iSum1-iSum2);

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