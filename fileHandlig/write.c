/* File handling Functions */

// 1. fopen() -> "Open/Create a file".
// 2. fprint() -> "Write formatted data".
// 3. fscanf() -> "Read formatted data".
// 4. fputc() -> "Write one character".
// 5. fgetc() -> "Read one character".
// 6. fputs() -> "Write a string".
// 7. fgets() -> "Read one string".
// 8. fclose() -> "Close a file".
//////////////////////////////////////////
#include<stdio.h>
int main(){
    FILE *fp;

    char a[50];

    fp = fopen("sample.txt", "r");
    fprintf(fp, "Hello Shital..!");
    fgets(a, 50, fp);

    printf("%s", a);

    fclose(fp);

    return 0;
}

