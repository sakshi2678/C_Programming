#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////
//
//  Function name:  Addition
//  Input        :  Integer,Integer   
//  output       :  Interger
//  description  :  performs addition
//  date         :  04/10/2026
//  author       :  Sakshi Dilip Shelke
//
//////////////////////////////////////////////////

int Addition(
             int iNo1,   //first input
             int iNo2    //second input
            )
{
    int iAns=0;

    iAns=iNo1+iNo2;   //Business logic 
    return iAns;
} 
//////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////

int main()
{
    int iValue1=0, iValue2=0, iReuslt=0;      
    //variable name is called naming convention mention datatype 

    printf("Enter First number:\n");
    scanf("%d",&iValue1);

    printf("Enter Second number:\n");
    scanf("%d",&iValue2);

    iReuslt=Addition(iValue1,iValue2);

    printf("Addition is: %d\n",iReuslt);



    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////
//step 5: test the program
//
//Tested test cases
//----------------------------------------------
//    Input1   Input2    Output
//----------------------------------------------
//      10      11        21
//      11      0         11
//      0       21        21
//      20      -9        11
//      -9      -11       20
//----------------------------------------------
//

//////////////////////////////////////////////////



