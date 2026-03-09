#include <stdio.h>

int fac(int);
int fib(int);

int main() {
    printf("%d\n", fac(5));
    printf("%d\n", fib(7));
}

int fac(int n) {
    int facnum;

    if (n == 0)
        return 1;

    facnum = fac(n - 1);

    return n * facnum;
}

int fib(int n) {

    // base case
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    // recursive case
    return fib(n-1) + fib(n-2);
}
