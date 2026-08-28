#include<stdio.h>  /* Secret Crush File*/
int main(){
    FILE *fp;
    char crushName[100];

    printf("Enter your secret crush: ");
    fgets(crushName, 100, stdin);

    fp = fopen("crush.txt", "w");
    fprintf(fp, "%s", crushName);
    fclose(fp);

    printf("\nYour crush is: %s\n",crushName);

    return 0;

}