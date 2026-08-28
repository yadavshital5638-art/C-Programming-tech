// /*slingly linked list*/

// #include<stdio.h>
// #include<stdlib.h>

// struct Node{
//     int data;
//     struct Node *next;

// };

// int main(){
//     struct Node *a, *b, *c, *p;

    // a = malloc(sizeof(struct Node));
    // b = malloc(sizeof(struct Node));
    // c = malloc(sizeof(struct Node));

    // a->data = 10;
    // b->data = 20;
    // c->data = 30;

    // a->next = b;
    // b->next = c;
    // c->next = NULL;

    // p = a;
    
    // while(p != NULL){
    //     printf("%d ", p->data);
    //     printf("Node address: %p\n",(void*)p);
    //     printf("next address:%p\n",(void *)p->next);
    //     p = p->next;

//     }
//     return 0;

    

// }


//////////////////////////////////////////////////////


/*doubly linked list */

#include<stdio.h>
#include<stdlib.h>

struct Node