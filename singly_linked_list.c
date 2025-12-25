#include <stdio.h>
#include <stdlib.h>
struct node
{
 int data;
 struct node *next;
};
struct node *head = NULL;
void insert_empty(int value)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 if(head == NULL)
 {
 ptr->data=value;
 ptr->next=NULL;
 head=ptr;
 }
}
void insert_beginning(int value)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 ptr->data=value;
 ptr->next=head;
 head=ptr;
}
void insert_end(int value)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 struct node *temp;
 ptr->data=value;
 ptr->next=NULL;
 if(head != NULL)
 {
 temp=head;
 while(temp->next != NULL)
 temp=temp->next;
 temp->next=ptr;
 }
 else
 head=ptr;
}
void insert_random(int value,int loc)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 struct node *temp=head;
 int i;
 for(i=0;i<loc-1;i++)
 {
 temp=temp->next;
 if(temp == NULL)
 return;
 }
 ptr->data=value;
 ptr->next=temp->next;
 temp->next=ptr;
}
void delete_single()
{
 struct node *ptr;
 if(head!=NULL && head->next == NULL)
 {
 ptr=head;
 head=NULL;
 free(ptr);
 }
}
void delete_front()
{
 struct node *ptr;
 if(head != NULL)
 {
 ptr=head;
 head=head->next;
 free(ptr);
 }
}
void delete_end()
{
 struct node *ptr=head, *ptr1=NULL;
 if(head != NULL)
 {
 while(ptr->next!=NULL)
 {
 ptr1=ptr;
 ptr=ptr->next;
 }
 if(ptr1!=NULL)
 ptr1->next=NULL;
 else
 head=NULL;
 free(ptr);
 }
}
void delete_random(int loc)
{
 struct node *ptr=head, *ptr1=NULL;
 int i;
 for(i=0;i<loc;i++)
 {
 ptr1=ptr;
 ptr=ptr->next;
 if(ptr==NULL)
 return;
 }
 ptr1->next=ptr->next;
 free(ptr);
}
void traverse()
{
 struct node *ptr=head;
 while(ptr != NULL)
 {
 printf("%d ",ptr->data);
 ptr=ptr->next;
 }
 printf("\n");
}
void search(int value)
{
 struct node *ptr=head;
 int i=0,flag=1;
 if(ptr == NULL)
 {
 printf("The list is empty\n");
 return;
 }
 while(ptr!=NULL)
 {
 if(ptr->data==value)
 {
 printf("Element found at location %d\n",i);
 flag=0;
 break;
 }
 i++;
 ptr=ptr->next;
 }
 if(flag==1)
 printf("Element not found\n");
}
int main()
{
 int choice,data,position;
 printf("\n--- Singly Linked List Operations ---\n");
 printf("1.Insert in empty list\n");
 printf("2.Insert at beginning of list\n");
 printf("3.Insert at end of list\n");
 printf("4.Insert at specific position\n");
 printf("5.Delete at beginning of list\n");
 printf("6.Delete at end of list\n");
 printf("7.delete at specific position\n");
 printf("8.Search element in the list\n");
 printf("9.Traverse list\n");
 printf("10.Exit\n");
 while(1)
 {
 printf("Enter your choice: ");
 scanf("%d",&choice);
 switch(choice)
 {
 case 1:
 printf("Enter element : ");
 scanf("%d",&data);
 insert_empty(data);
 break;
 case 2:
 printf("Enter element : ");
 scanf("%d",&data);
 insert_beginning(data);
 break;
 case 3:
 printf("Enter element : ");
 scanf("%d",&data);
 insert_end(data);
 break;
 case 4:
 printf("Enter element and position : ");
 scanf("%d%d",&data,&position);
 insert_random(data,position);
 break;
 case 5:
 delete_front();
 break;
 case 6:
 delete_end();
 break;
 case 7:
 printf("Enter position : ");
 scanf("%d",&position);
 delete_random(position);
 break;
 case 8:
 printf("Enter element to search : ");
 scanf("%d",&data);
 search(data);
 break;
 case 9:
 traverse();
 break;
 case 10:
 printf("Exiting….");
 exit(0);
 default:
 printf("Invalid choice\n");
 }
 }
}
/*
OUTPUT:
--- Singly Linked List Operations ---
1.Insert in empty list
2.Insert at beginning of list
3.Insert at end of list
4.Insert at specific position
5.Delete at beginning of list
6.Delete at end of list
7.delete at specific position
8.Search element in the list
9.Traverse list
10.Exit
Enter your choice: 1
Enter element: 10
Inserted 10 in Empty list.
Enter your choice: 2
Enter element: 20
Inserted 20 at the beginning.
Enter your choice: 3
Enter element: 30
Inserted 30 at the end.
Enter your choice: 4
Enter element and position: 25 2
Inserted 25 at position 2 .
Enter your choice: 8
Enter element to search : 10
Element found at location 1.
Enter your choice: 9
20 10 25 30
Enter your choice: 5
Deleted 20 at beginning.
Enter your choice: 6
Deleted 30 at end.
Enter your choice: 7
enter position to delete: 3
Position out of bound.
Enter your choice: 8
Enter element to searchh : 15
Element not found.
Enter your choice: 3
Enter element: 50
Inserted 50 at the end.
Enter your choice: 3
Enter element: 75
Inserted 75 at the end.
Enter your choice: 9
10 25 50 75
Enter your choice: 10
Exiting….*/
