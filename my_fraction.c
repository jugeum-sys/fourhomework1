#include <stdio.h>
#include <stdlib.h>
#include "my_fraction.h"
#pragma warning(disable:4996)


int gcd(int a, int b)
{
	if (b == 0) 
        return abs(a);
    else
	    return gcd(b, a % b);
}

my_fraction reduce(my_fraction i)   //기약분수를 위한 정의
{
    int g = gcd(i.num, i.denom);

    i.num = i.num / g;
    i.denom = i.denom / g;

    if (i.denom < 0)
    {
        i.num = -i.num;
        i.denom = -i.denom;
    }
    return i;
}

my_fraction add(my_fraction i, my_fraction j)
{
    my_fraction result;

    result.num = i.num * j.denom + j.num * i.denom;
    result.denom = i.denom * j.denom;

    result = reduce(result);

    return result;
}

my_fraction minus(my_fraction i, my_fraction j)
{
    my_fraction result;

    result.num = i.num * j.denom - j.num * i.denom;
    result.denom = i.denom * j.denom;

    result = reduce(result);

    return result;
}
my_fraction mult(my_fraction i, my_fraction j)
{
    my_fraction result;

    result.num = i.num * j.num;
    result.denom = i.denom * j.denom;

    result = reduce(result);

    return result;
}

my_fraction divid(my_fraction i, my_fraction j)
{
    my_fraction result;

    result.num = i.num * j.denom;
    result.denom = i.denom * j.num ;

    result = reduce(result);

    return result;
}

my_fraction parse(char* str)
{
    my_fraction result;

    sscanf(str, "%d/%d", &result.num, &result.denom);
    result = reduce(result);

    return result;
}

void print(my_fraction i)
{
    printf("%d/%d\n", i.num, i.denom);
}