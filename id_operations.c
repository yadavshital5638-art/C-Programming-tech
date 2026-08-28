#include<stdio.h>
// int main(){
//     int a = 5;
//     printf("Value of a: %d\n", a);

//     ++a;  //(post)
//     printf("Value incremented: %d\n",a);
//     a++;  //(pre)
//     printf("Value incremented: %d\n",a);

//     int b = 10;
//     --b;  //(post)
//     printf("Value decremented: %d\n",b);
//     b--;  //(pre)
//     printf("Value decremented: %d\n",b);

//     return 0;

// }
int main(){
    int a = 5;
    printf("Value of a: %d\n", a);

    printf("Value incremented: %d\n", a++, a);

    printf("Value incremented: %d\n", ++a, a);

    int b = 10;

    printf("Value decremented: %d\n",b-- ,b);

    printf("Value decremented: %d\n",--b ,b);

    return 0;
    

}