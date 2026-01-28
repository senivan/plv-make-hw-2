#include <stdio.h>


int main(int argc, char const *argv[])
{
    char text[256];
    printf("availible opetations: u(upper), l(lower)\nChoose operation: ");
    char op;
    scanf(" %c\n", &op);
    printf("Enter some text: ");
    fgets(text, sizeof(text), stdin);

    switch (op)
    {
    case 'u':
        upper(text);
        printf("Resulting text: %s\n", text);
        break;
    case 'l':
        lower(text);
        printf("Resulting text: %s\n", text);
        break;
    default:
        printf("Wrong operator!\n");
        return 1;
    return 0;
    }
}
