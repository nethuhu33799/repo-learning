#include <stdio.h>
#include <limits.h>
int main(void)
{
    int x;
    int bit;
    bit = CHAR_BIT;

    printf("1 byte = %d bit\n",CHAR_BIT);

    x = sizeof(char);
    printf("size char : %d byte | %d bit \n", x, bit * x);

    x = sizeof(int);
    printf("size int : %d byte | %d bit \n", x, bit * x);

    x = sizeof(float);
    printf("size float : %d byte | %d bit \n", x, bit * x);

    x = sizeof(double);
    printf("size double : %d byte | %d bit \n", x, bit * x);

    x = sizeof(short);
    printf("size short : %d byte | %d bit \n", x, bit * x);
    
    x = sizeof(long);
    printf("size long(int) : %d byte | %d bit \n", x, bit * x);

    x = sizeof(long long);
    printf("size long long : %d byte | %d bit \n", x, bit * x);

    x = sizeof(long double);
    printf("size long double : %d byte | %d bit \n", x, bit * x);


    return 0;
}