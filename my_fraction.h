#ifndef my_fraction_h
#define my_fraction_h

typedef struct
{
    int num;
    int denom;
} my_fraction;

my_fraction add(my_fraction i, my_fraction j);
my_fraction minus(my_fraction i, my_fraction j);
my_fraction mult(my_fraction i, my_fraction j);
my_fraction divid(my_fraction i, my_fraction j);

my_fraction reduce(my_fraction i);
my_fraction parse(char* str);
void print(my_fraction i);

#endif
