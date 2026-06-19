#include<stdio.h>

int Factorial(int iNo)
{
    int iFact=1;
    int iCnt=0;

    for(iCnt=iNo;iCnt>=1;iCnt--)
    {
        iFact=iFact*iCnt;   
    }
    return iFact;
}
int main()
{
    int iValue=0;
    int iRet=0;

    printf("Enter the Number: \n");
    scanf("%d",&iValue);

    iRet=Factorial(iValue);
    printf("Factoril of Number is : %d",iRet);

    return 0;
}