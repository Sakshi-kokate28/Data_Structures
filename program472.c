#include<stdio.h>
#include<stdlib.h>
struct node{

    int data;                    // 4
    struct node* next;           // 8
};

int main()
{
    struct node obj;             // 12

    printf("%d\n", sizeof(obj));
    return EXIT_SUCCESS;
}