/*
    --------------------------------------

                operation ||
    ---------------------------------------
    Result1    Result2         FinalResult
    ----------------------------------------
    True       True             True        Short Circuit 
    True       False            True        Short Circuit
    False      True             True
    False      False            False
    ------------------------------------------
*/


#include<stdio.h>
#include<stdlib.h>

void CheckDivisible(int iNo)
{
    if(((iNo % 3) == 0) || ((iNo  % 5) == 0 ))
    {
        printf("It is Divisible\n ");
    }
    else
    {
        printf("It is Not divisible\n ");
    }

}

int main()
{
    int iValue = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    CheckDivisible(iValue);

    return EXIT_SUCCESS;
}