#include<stdio.h>
#include<stdlib.h>

long long  Factorial(int iNo)
{
     int iCnt = 0; 

     long long  iFact = 0;

       for(iCnt = 1, iFact = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;
    }
    return iFact;

}



int main()
{
    int iValue = 0;
    long long  iRet = 0;
   

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factoral is :  %lld\n",iRet);
 

    

    return EXIT_SUCCESS;
}