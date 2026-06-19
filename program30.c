#include<stdio.h>

int Table(int iNo)
{
    int iCnt=0;

    for(iCnt=10;iCnt>=1;iCnt--)
    {
        printf("%d\t",iNo*iCnt); 
    }
    
}
int main()
{
    int iValue=0;
    int iRet=0;

    printf("Enter the Number: \n");
    scanf("%d",&iValue);

    iRet=Table(iValue);

    return 0;
}