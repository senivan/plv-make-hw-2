#include "my_math.h"
#include <math.h>


int add(int num1, int num2){
    return num1 + num2;
}
int subs(int num1, int num2){
    return num1 - num2;
}
int mul(int num1, int num2){
    return num1 * num2;
}
int div(int num1, int num2){
    return num1 / num2;
}

int fact(int num){
    int res = 1;
    while (num > 0){
        res *= num;
        --num;
    }
    return res;
}

int root(int num){
    return sqrt(num);
}