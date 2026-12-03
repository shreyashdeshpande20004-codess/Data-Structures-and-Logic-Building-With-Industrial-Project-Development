// Input : 10
// Output : 1 3 5 7 9

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
   int icnt = 0;

   for(icnt = 1; icnt <= iNo; icnt = icnt +2)
   {
    printf("%d\t",icnt);
    
   }
   printf("\n");
}


int main()
{
    int iValue = 0;
    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    Display(iValue);
    
    return EXIT_SUCCESS;
}