#include <stdio.h>

int main() {
    int a = 12, b = 5, x;

    printf("Initial values: a = %d, b = %d\n\n", a, b);

    // 1. Arithmetic Operators
    printf("1. Arithmetic  : a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);

    // 2. Relational Operators
    printf("2. Relational  : (a>b)=%d, (a<b)=%d, (a==b)=%d, (a!=b)=%d\n",
           a > b, a < b, a == b, a != b);

    // 3. Logical Operators
    printf("3. Logical     : (a>0 && b>0)=%d, (a<0 || b>0)=%d, !(a==b)=%d\n",
           (a > 0 && b > 0), (a < 0 || b > 0), !(a == b));

    // 4. Assignment Operators
    x = a;
    x += b;
    printf("4. Assignment  : x = a; x += b -> x = %d; ", x);
    x -= 3;
    printf("x -= 3 -> x = %d\n", x);

    // 5. Increment / Decrement Operators
    int c = 10;
    printf("5. Inc/Dec     : start=%d", c);
    printf(", ++c=%d", ++c);
    printf(", c++=%d", c++);
    printf(", after=%d", c);
    printf(", --c=%d\n", --c);

    // 6. Bitwise Operators
    printf("6. Bitwise     : a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);

    return 0;
}
