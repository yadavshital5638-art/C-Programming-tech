// #include<stdio.h>
// int main(){
//     char name[30];
//     char greeting[] = "Hello";

//     printf("Greetings: %s\n", greeting);
//     printf("Enter your name (no space): ");
//     scanf("%s", &name);
//     printf("Hello, %s!\n", name);
//     printf("Character by character: ");
//     for(int i =0; name[i] != '\0'; i++){
//         printf("%c-", name[i]);
//     }
//     printf("\n");

//     return 0;
// }
////////////////////////////////////////////////////////
/*string  Function*/
//  string length()
//  string copy()
//  concatenate()
//  compare()
//  lowercase()
//  uppercase()
//  reverse()

// /////////////////////////////////////////

// #include<stdio.h>
// #include<ctype.h>   // header file to declare upper and lower case

// int main(){
//     char s[20];

//     printf("Enter a string: ");
//     scanf("%s", s);

//     for(int i = 0; s[i] != '\0'; i++)
//         s[i] = toupper(s[i]);  // Convert to upper
//     printf("Uppercase: %s\n", s);

//      for(int i = 0; s[i] != '\0'; i++)
//         s[i] = tolower(s[i]);  // Convert to Lower
//     printf("Lowercase: %s\n", s);


//     return 0;
// }

////////////////////////////////////////////

/*String Searching*/

// #include<stdio.h>
// #include<string.h>

// int isPalindrome(char *str){
//     int len = strlen(str);
//     for(int i = 0; i < len / 2; i++){
//      if(str[i] !=str[len - 1 - i]){
//         return 0;
//      }
//         return 1;
//     }

// }
// int main(){
//     char text[] = "Electrical Engineering is Good";
//     char *found = strstr(text, "Engineering"); //string search

//      if(found)
//       printf("Found 'Engineering' at position: %d\n",found - text);

//       char *ch = strchr(text, 'E');
//       if(ch)
//       printf("Frist 'E' found at position: %d\n", ch - text);

//       char word1[] = "madam";
//       char word2[] = "hello";
//     printf(" '%s' is palindrome ? %s \n", word1, isPalindrome(word1) ? "Yes" : "No");

//     printf(" '%s' is palindrome ? %s \n", word2, isPalindrome(word2) ? "Yes" : "No");
//     return 0;
// }       
///////////////////////////////////////////////////////////////////////

/* Command Line arguments */

// #include<stdio.h>
// #include<stdlib.h>

// int main(int argc, char *argv[]){

//     int a = atoi(argv[1]);
//     int b = atoi(argv[2]);

//     printf("sum = %d", a + b);

//     return 0;

// }
/////////////////////////////////////////////////

// #include<stdio.h>

// int main(){
//     char a = '3';
//     char b = '5';

//     printf("%d", a + b);

//     return 0;

// }
// // ASCII value- representing all the alphabets and symbols 
// in the number form.
// small alphabet starts in ASCII from 97-122 onwards.
// large alphabets starts in ASCII from 65-90 onwards.

/* a to z ASCII values*/

// #include<stdio.h>

// int main(){
//     for(char ch = 'a'; ch <= 'z'; ch++){
//         printf("%c ASCII value is -> %d\n", ch, ch);
//         }

//         return 0;
// }
//////////////////////////////////////////////////
/*A to Z ASCII values*/ 

// #include<stdio.h>

// int main(){
//     for(char ch = 'A'; ch <= 'Z'; ch++){
//         printf("%c ASCII value is -> %d\n", ch, ch);
//         }

//         return 0;
// }
//////////////////////////////////////////////

/* 0 to 9 ASCII values*/

// #include<stdio.h>

// int main(){
//     for(char ch = '0'; ch <= '9'; ch++){
//         printf("%c ASCII value is -> %d\n", ch, ch);
//         }

//         return 0;
// }
//////////////////////////////////////////////////
/* ASCII values from 91 to 96*/

// #include<stdio.h>

// int main(){
//     for(char ch = 91; ch <= 96; ch++){
//         printf("%c ASCII value is -> %d\n", ch, ch);
//         }

//         return 0;
// }
//////////////////////////////////////////////////////
/* ASCII values from 58 to 64*/

// #include<stdio.h>

// int main(){
//     for(char ch = 58; ch <= 64; ch++){
//         printf("%c ASCII value is -> %d\n", ch, ch);
//         }

//         return 0;
// }
///////////////////////////////////////////////////////

/* ASCII value from 1 to 47, ASCII values strarts from 32(32 represents 
space),
(9 represents for Tab space),(10 represents for Enter)*/

// #include<stdio.h>

// int main(){
//     for(char ch = 1; ch <= 47; ch++){
//         printf("%c ASCII value is -> %d\n", ch, ch);
//         }

//         return 0;
// }
/////////////////////////////////////////////////////

/* Sorting the strings */

// #include<stdio.h>
// int main(){
//     char str[50], temp;

//     printf("Enter a string: ");
//     fgets(str, 50, stdin);

//     int len = strlen(str);

//     for(int i = 0; i < len; i++){
//         for(int j = i + 1; j < len; j++){
//             if(str[i] > str[j]){
//                 temp = str[i];
//                 str[i] = str[i];
//                 str[j] = temp;
//             }
//         }
//     }

// printf("Sorted string is: %s", str);
// return 0;
// }
////////////////////////////////////////////////////////
/* Printing the Vowels in a string*/

// #include<stdio.h>
// int main(){
//     char str[50];

//     printf("Enter a string: ");
//     fgets(str, 50, stdin);

//     printf("Consonants: ");

//     for(int i = 0; str[i] != '\0'; i++){
//         if(str[i] != 'a' && str[i] != 'e' && str[i] != 'i' && str
//         [i] != 'o' && str[i] != 'u' && str[i] != 'A' && str[i] != 'E' &&
//         str[i] != 'I' && str[i] != 'O' && str[i] != 'U'){
//             printf("%c", str[i]);
//         }
//     }
//     return 0;
// }
////////////////////////////////////////////////////////////

/* Counting the Vowels in string*/

// #include<stdio.h>

// int main(){
//     char str[50];
//     int count = 0;
   
//     printf("Enter a string: ");
//     fgets(str, 50, stdin);

//     for(int i = 0; str[i] != '\0'; i++){
//          if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str
//          [i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' ||
//          str[i] == 'I' || str[i] == 'O' || str[i] == 'U'){
//              count++;
//          }
//  }

//  printf("Number of vowels: %d", count);
 
//  return 0;
// } 


//  #include<stdio.h>

// int main(){
//     char str[50];
//     int count = 0;
   
//     printf("Enter a string: ");
//     fgets(str, 50, stdin);

//     for(int i = 0; str[i] != '\0'; i++){
//         if((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')){
//          if(str[i] != 'a' && str[i] != 'e' && str[i] != 'i' && str
//          [i] != 'o' && str[i] != 'u' && str[i] != 'A' && str[i] != 'E' &&
//          str[i] != 'I' && str[i] != 'O' && str[i] != 'U'){
//              count++;
//          }
//  }
// }
//  printf("Number of Consonents: %d", count);
 
//  return 0;
//  } 
/////////////////////////////////////////////////////

// #include<stdio.h>

// int main(){
//     char str[100];
//     int count = 1;

//     printf("Enter a string: ");
//     fgets(str, 100, stdin);

//     for(int i = 0; str[i] != '\0'; i++){
//         if(str[i] == ' ')
//         count++;
// }
//     printf("Total words:%d", count);

// return 0;
// }
/////////////////////////////////
/* Counting uppercase and lowercase*/

#include<stdio.h>

int main(){
    char str[50];
    int uppercount = 0, lowercount = 0;

    printf("Enter a string: ");
    fgets(str, 50, stdin);

    for(int i = 0; str[i] != '\0'; i++){
        if(str[i] >= 'A' && str[i] <= 'Z');
           uppercount++;
        if(str[i] >= 'a' && str[i] <= 'z');
           lowercount++;
}
    printf("Uppercase count: %d\n",uppercount);
    printf("lowercase count: %d\n",lowercount);

    return 0;
}