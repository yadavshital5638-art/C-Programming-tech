// #include<stdio.h>

// void printNumbers(int n){ 
//     if (n > 5)
//        return;
//     printf("%d", n);
//     printNumbers(n + 1);
// }

// int main(){
//     printNumbers(1);

//     return 0;
// }

//////////////////////////////////////////////

//Write a program to "Hello" N-times using recursion...

#include <stdio.h>

void printHello(int n)
{
    if (n == 0)
        return;

    printf("Hello\n");
    printHello(n - 1);
}

int main()
{
    int n;

    printf("Enter the number of times: ");
    scanf("%d", &n);

    printHello(n);

    return 0;
}