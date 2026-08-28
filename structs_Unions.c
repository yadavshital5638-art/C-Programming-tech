// #include<stdio.h>
// #include<string.h>

// struct Student{
//     int usn;
//     char name[30];
//     float cgpa;

// };

// int main(){
//     struct Student s1 = {001, "John", 9.99};

//     printf("USN: %d\n", s1.usn);
//     printf("Name: %s\n", s1.name);
//     printf("CGPA: %.2f\n", s1.cgpa);

//     strcpy(s1.name, "Alice");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s1.name, s1.cgpa);

//     return 0;

// }
///////////////////////////////////////////////////////

// #include<stdio.h>
// #include<string.h>

// struct Student{
//     int usn;
//     char name[30];
//     float cgpa;

// };

// int main(){
//     struct Student s1 = {1, "John", 9.99};
//     struct Student s2 = {2, "Shital", 9.9};
//     struct Student s3 = {3, "spoo", 9.78};
//     struct Student s4 = {4, "swati", 9.09};
//     struct Student s5 = {5, "Rohit", 8.99};
//     struct Student s6 = {6, "Rohan", 3.99};
//     struct Student s7 = {7, "Joyal", 2.99};
//     struct Student s8 = {8, "Amit", 9.69};
//     struct Student s9 = {9, "Atul", 9.5};
//     struct Student s10 = {10, "Sameer", 9.39};


//     printf("USN: %d\n", s1.usn);
//     printf("Name: %s\n", s1.name);
//     printf("CGPA: %.2f\n\n", s1.cgpa);

//     printf("USN: %d\n", s2.usn);
//     printf("Name: %s\n", s2.name);
//     printf("CGPA: %.2f\n\n", s2.cgpa);

//     printf("USN: %d\n", s3.usn);
//     printf("Name: %s\n", s3.name);
//     printf("CGPA: %.2f\n\n", s3.cgpa);

//     printf("USN: %d\n", s4.usn);
//     printf("Name: %s\n", s4.name);
//     printf("CGPA: %.2f\n\n", s4.cgpa);

//     printf("USN: %d\n", s5.usn);
//     printf("Name: %s\n", s5.name);
//     printf("CGPA: %.2f\n\n", s5.cgpa);

//     printf("USN: %d\n", s6.usn);
//     printf("Name: %s\n", s6.name);
//     printf("CGPA: %.2f\n\n", s6.cgpa);

//     printf("USN: %d\n", s7.usn);
//     printf("Name: %s\n", s7.name);
//     printf("CGPA: %.2f\n\n", s7.cgpa);

//     printf("USN: %d\n", s8.usn);
//     printf("Name: %s\n", s8.name);
//     printf("CGPA: %.2f\n\n", s8.cgpa);

//     printf("USN: %d\n", s9.usn);
//     printf("Name: %s\n", s9.name);
//     printf("CGPA: %.2f\n\n", s9.cgpa);

//     printf("USN: %d\n", s10.usn);
//     printf("Name: %s\n", s10.name);
//     printf("CGPA: %.2f\n\n", s10.cgpa);


//     strcpy(s1.name, "Alice");
//     s1.cgpa += 0.1;
//     printf("Updated Name: %s, CGPA: %.2f\n", s1.name, s1.cgpa);

//     return 0;

// }
/////////////////////////////////////////////////
/* Array of structures */

// #include<stdio.h>

// struct Resistor{
//     char code[10];
//     float resistance;
//     float tollerance;
// };

// int main(){
//     struct Resistor bank[3] = {
//         {"R1", 100.0, 5.0},
//         {"R3", 220.0, 1.0},
//         {"R1", 470.0, 10.0}
//     };
//     printf("%s %s %s \n","Code", "Resistance", "Tollerance");

//     for(int i = 0; i < 3; i++){
//         printf("%s %.2f %.2f \n", bank[i].code, bank[i].resistance, bank[i].tollerance);
// }
// return 0;

// }
/////////////////////////////////////////////////////////////////////////
/*nested structure*/

// #include<stdio.h>

// struct Address{
//     char city[20];
//     char state[20];

// };

// struct Employee{
//     char name[20];
//     int id;
//     struct Address addr;  //nested structure

// };

// int main(){
//     struct Employee e1 = {"Priya", 501, {"Bengaluru", "Karnataka"}};

//     printf("Employee: %s (ID: %d)\n", e1.name, e1.id);
//     printf("Location: %s, %s\n", e1.addr.city, e1.addr.state);

//     return 0;

// }
///////////////////////////////////////////
/* UNIONS */

#include<stdio.h>
 union Data{
    int i;
    float f;
    char ch;
 };

 int main(){
    union Data d;
    d.i = 10;
    d.f = 12.03;
    d.ch = 'D';
    
    printf("Integer: %d\n", d.i);
    printf("Float: %f\n", d.f);
    printf("Character: %c\n", d.ch);

    return 0;

}