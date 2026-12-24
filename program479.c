#pragma Pack(1)
#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;  // 4
    struct node *next; //8

};//12
int main()
{
    struct node obj1 , obj2,obj3;
    struct node *head = NULL;
    struct node *temp = NULL;
    int iCount = 0;

    obj1.data =11;
    obj2.data =21;
    obj3.data =51;

    obj1.next = &obj2;
    obj2.next =  &obj3;
    obj3.next = NULL;

    head = &obj1;
    temp = head;


    
   while (temp != NULL)
   {
    iCount++;
    temp = temp -> next;
   }
   printf("Number of Nodes are: %d\n",iCount);
    
    return EXIT_SUCCESS;
}