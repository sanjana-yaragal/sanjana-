#include <stdio.h>
#include <stdlib.h>

int main(void){
    int choice = 0
    double a,b,result;

    while (1) {
        /*Menu*/
        printf("\nMenu:\n");
        printf("1-Add\n");
        printf("2-Subtract\n");
        printf("3-Multiply\n");
        printf("4-Divide\n");
        printf("5-Exit\n");printf("Enter your choice (1-5):");
        if (scanf("%d", &choice) != 1) {
            /* invalid non-integer input-clear stdin and continue*/
            int ch;
            while ((ch = getchar()) != '\n'&& ch!= EOF);/* flush*/
            printf("invalid input.please enter a number between 1 and 5.\n");
            continue;
        }
        if (choice ==5) {
            printf("Exiting calculator.Goodbye!\n");
            break;
        }

        switch (choice) {
            case 1: /*Add*/
            printf("Enter two numbers:");

            if (scanf("%if %if",&a,&b)!= 2) {printf("invalid number.\n",);while(getchar()!='\n');break;}
                   result = a+b;
                   printf("result:%.6g+%.6g =%.6g\n",a,b,result);
                   break;
                    
