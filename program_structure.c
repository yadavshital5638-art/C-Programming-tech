#include<stdio.h>
#define PI 3.14159

int globalCounter =0;
float circleArea(float radius);

int main(){
    float r = 5.0;
  [] globalCounter++;
    printf("Circle Area: %.2f \n",circleArea(r));
    printf("Golbal counter: %d \n",globalCounter);

    return 0;
}

float circleArea(float radius){
    return PI * radius * radius;

}
