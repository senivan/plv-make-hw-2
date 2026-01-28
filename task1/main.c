#include <stdio.h>
#include "my_math.h"

int main(int argc, char const *argv[])
{
    char op;
    int num1, num2;
    printf("Available operations: +, -, *, /, !, r;\nChoose operation: ");
    scanf("%c", &op);
    if (op == '!' || op == 'r'){
        printf("\nEnter a number: ");
        scanf("%d", &num1);
    }else{
        printf("\nEnter 2 numbers(<num1> <num2>): ");
        scanf("%d %d", &num1, &num2);
    }
    printf("\n");
    switch (op)
    {
    case '+':
        printf("The result of: %d + %d = %d\n", num1, num2, add(num1, num2));
        break;
    case '-':
        printf("The result of: %d - %d = %d\n", num1, num2, subs(num1, num2));
        break;
    case '*':
        printf("The result of: %d * %d = %d\n", num1, num2, mul(num1, num2));
        break;
    case '/':
        printf("The result of: %d / %d = %d\n", num1, num2, div(num1, num2));
        break;
    case '!':
        printf("The result of: !%d = %d\n", num1, fact(num1));
        break;
    case 'r':
        printf("The root of %d is equal to %d\n", num1, root(num1));
        break;
    default:
        printf("Wrong operation!\n");
        return 1;
    }

    return 0;
}
