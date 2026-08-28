// #include<stdio.h>

// int main(){
//     int a[20] = {10,20,30,40,50,60,70,80,90,100};
    
//     printf("Printing stored values: \n");

//     for (int i = 0; i < 10; i++){
//          printf("Values: %d\n", a[i]);
//     }
//      return 0;  
// }
/*  Searching Element in array*/
// 
/*Binary Search*/
// 
/* Sorting the arrays*/

/* Bubble Sorting*/

// #include<stdio.h>
// int main(){
//      int a[5] = {3,5,4,1,2};
//      int i, j , temp;

//      for(i = 0; i < 5; i++){
//           for(j = 0; j < 4; j++){
//                if(a[j] > a[j + 1]){
//                     temp = a[j];
//                     a[j] = a[j + 1];
//                     a[j + 1] = temp;
               
//           }
//      }
// }
// printf("Sorted Array: ");
// for(i = 0; i < 5; i++)
// printf("%d ", a[i]);

// return 0;

// }

// // ///////////////////////////////////
// //2D Array

//  #include<stdio.h>
//  int main(){
//      int arr[3][3];
//      printf("Enter the 9 values:\n");
//      for(int i = 0; i < 3; i++){
//           for(int j = 0; j < 3; j++){
//                scanf("%d", &arr[i][j]);

//           }
//      }
//      printf("Array is: \n");
//      for(int i = 0; i < 3; i++){
//           for(int j = 0; j < 3; j++){
//                printf("|%d|", arr[i][j]);
//           }
//           printf("\n");
//      }
//      return 0;
// } 
// 
/*Matrix operations*/

#include<stdio.h>

#define R 2
#define C 2

void addMatrix(int a[R][C], int b[R][C], int result[R][C]){
     for(int i = 0; i < R; i++){
          for(int j = 0; j < C; j++)
          result[i][j] = a[i][j] + b[i][j];
     }
}

void multiMatrix(int a[R][C], int b[R][C], int result[R][C]){
     for(int i = 0; i < R; i++){
          for(int j = 0; j < C; j++){
          result[i][j] = 0;
          for(int k = 0; k < C; k++)
          result[i][j] += a[i][j] * b[k][j];
     }
}
}
void printMatrix(int m[R][C]){
     for(int i = 0; i < R; i++){
          for(int j = 0; j < C;j++)
          printf("%d", m[i][j]);
          printf("\n");
     }
}

int main(){
     int a[R][C] = {{1,2}, {3,4}};
     int b[R][C] = {{5,6}, {7,8}};
     int sum[R][C], product[R][C];

     addMatrix(a, b, sum);
     multiMatrix(a, b, product);
     printf("Sum: \n");
     printMatrix(sum);

     printf("Product: \n");
     printMatrix(product);

     return 0;
}