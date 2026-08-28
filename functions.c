#include<stdio.h>

float square(float x);
float cube(float x);
void printLine(void);

int main(){
    printLine();
    printf("Square of 5.0 = %.2f\n", square(5.0));
    printf("cube of 7.0 = %.2f\n", cube(7.0));
    printLine();

    return 0;
}

float square(float x){
    return x * x;

}
float cube(float x){
    return x * x * x;

}
void printLine(void){
    printf("-----------------------\n");
}

// #include<stdio.h>

// int add(int a,int b); //prototype or function call

// int main(){

//     int sum = add (15,22);
//     printf("sum = %d\n", sum);

//     return 0;
    
// }

// int add(int a, int b){   //function creation
//     return a+b;    //task
// }

///////////////////////////////////

// #include<stdio.h>

// int add(int a,int b); //prototype or function call

// int main(){

//     int sum = add (156,2222);
//     printf("sum = %d\n", sum);

//     return 0;
    
// }

// int add(int a, int b){   //function creation
//     return a+b;    //task
// }

///////////////////////////////////

// #include<stdio.h>

// int add(int a,int b); //prototype or function call

// int main(){

//     int sum = add (5);
//     printf("sum = %d\n", sum);

//     return 0;
    
// }

// int add(int a, int b){   //function creation
//     return a+b;    //task
// }