#include<stdio.h>

void Number(int iNo)
{
    
    if(iNo< 50)
    {
        printf("Its Small");
    }
    else if(iNo>=50 && iNo<100)
    {
        printf("Its Medium");
    }
    else
    {
        printf("Its Large");
    }

}
int main()
{
    int iValue=0;

    printf("enter the Number");
    scanf("%d",&iValue);

    Number(iValue);

    return 0;
}