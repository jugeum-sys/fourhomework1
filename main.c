#include <stdio.h>
#include "my_fraction.h"
#pragma warning(disable:4996)

int main()
{
    char str1[20], str2[20];
    char op;

    my_fraction f1;
    my_fraction f2;
    my_fraction result;

    scanf("%s %c %s", str1, &op, str2);
    
    f1 = parse(str1);
    f2 = parse(str2);

    if (op == '+') {
        result = add(f1, f2);
    }
    else if (op == '-') {
        result = minus(f1, f2);
    }
    else if (op == '*') {
        result = mult(f1, f2);
    }
    else if (op == '/') {
        result = divid(f1, f2);
    }
    else {
        printf("잘못된 연산자\n");
        return 1;
    }

    print(result);

    return 0;
}