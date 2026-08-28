// #include<stdio.h>

// enum Days{
//     Monday,
//     Tuesday,
//     Wednesday,
//     Thursday,
//     Friday,
//     Saturday,
//     Sunday
// };

// int main(){
//     enum Days d1 = Friday;

//     printf("%d\n",d1);

//     return 0;
// }

/* Enumeration - here we will give input in a string form the output will
 come in the integers form*/

// #include<stdio.h>

// enum Status{
//     OFF,
//     ON

// };

// int main(){
//     enum Status s = ON;

//     printf("%d\n", s);

//     return 0;
// }
///////////////////////////////////////

// #include<stdio.h>

// enum TrafficSignal{
//     RED,
//     YELLOW,
//     GREEN
// };
// int main(){

//     enum TrafficSignal ts = RED;

//     printf("%d\n", ts);

//     return 0;
// }
////////////////////////////////////////////

// #include<stdio.h>
// #include<unistd.h>

// enum TrafficSignal{
//     RED,
//     YELLOW,
//     GREEN
// };
// int main(){

//     enum TrafficSignal TrafficSignal = RED;

//     while(1){
//         if(TrafficSignal == RED){
//             printf("RED \n");
//             sleep(4);
//             TrafficSignal = GREEN;
//         }
//         else if (TrafficSignal == GREEN){
//             printf("GREEN \n");
//             sleep(5);
//             TrafficSignal = YELLOW;
//         }
//         else{
//             printf("YELLOW \n");
//             sleep(1);
//             TrafficSignal = RED;
//         }
//     }

//     return 0;
// }
//////////////////////////////////////////////////

/* Typedef */

// typedef int Number;
// Number age = 10;

// /////////////////////
// typedef struct{
//     int roll;
//     float marks;
// } Student;

// Student s1;


#include<stdio.h>

typedef unsigned int unit;
typedef struct{
    float x;
    float y;
} point;

typedef enum { LOW, MEDIUM, HIGH} Priority;

int main(){
    unit counter = 500;
    point p1 = {2.5,4.0};
    Priority tasklevel = HIGH;

    printf("Counter:     %u\n",counter);
    printf("point:     (%.2f, %.2f)\n",p1.x, p1.y);
    printf("Priority:     %d\n",tasklevel);

    return 0;

}
