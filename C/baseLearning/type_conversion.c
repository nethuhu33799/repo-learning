#include <stdio.h>
int main(void)
{
    int i = 7;
    double d1 = i / 2;         /* ได้ 3.0 */
    double d2 = (double)i / 2; /* ได้ 3.5 */
    printf("%f\n", d1);
    printf("%f\n",d2);
    // -----------
    // int a = -1; unsigned int b = 1;
    // a < b      /* 0 (flase) */
    return 0;
}