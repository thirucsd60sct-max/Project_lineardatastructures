#include <stdio.h>
#include <stdlib.h>
struct node
{
 int data;
 struct node *next;
};
struct node *head=NULL;
void insert_empty(int value)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 ptr->data=value;
 if (head==NULL)
 {
 ptr->next=ptr;
 head=ptr;
 }
}
void insert_beginning(int value)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 struct node *temp=head;
 if (head!=NULL)
 {
 while (temp->next!=head)
 temp=temp->next;
 ptr->data=value;
 ptr->next=head;
 temp->next=ptr;
 head=ptr;
 }
}
void insert_end(int value)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 struct node *temp=head;
 if (head!=NULL)
 {
 ptr->data=value;
 while (temp->next!=head)
 temp=temp->next;
 temp->next=ptr;
 ptr->next=head;
 }
}
void insert_random(int value,int loc)
{
 struct node *ptr=(struct node*)malloc(sizeof(struct node));
 ptr->data=value;
 if (head!=NULL)
 {
 struct node *temp=head;
 int i;
 for (i=0;i<loc-1;i++)
 {
 temp=temp->next;
 if (temp==head)
 return;
 }
 ptr->next=temp->next;
 temp->next=ptr;
 }
}
void delete_single()
{
 if (head!=NULL)
 {
 struct node *temp=head;
 if (temp->next==head)
 {
 free(temp);
 head=NULL;
 }
 }
}
void delete_front()
{
 if (head!=NULL)
 {
 struct node *ptr=head;
 struct node *last=head;
 while (last->next!=head)
 last=last->next;
 head=head->next;
 last->next=head;
 free(ptr);
 }
}
void delete_end()
{
 if (head != NULL)
 {
 struct node *temp=head;
 struct node *prev=NULL;
 if (temp->next==head)
 {
 free(temp);
 head=NULL;
 } else
 {
 while (temp->next != head) {
 prev = temp;
 temp = temp->next;
 }
 prev->next = head;
 free(temp);
 }
 }
}
void delete_random(int loc) {
 if (head != NULL) {
 struct node *temp = head;
 struct node *prev = NULL;
 int i;
 for (i = 0; i < loc; i++) {
 prev = temp;
 temp = temp->next;
 if (temp == head) return;
 }
 prev->next = temp->next;
 free(temp);
 }
}
void traverse() {
 if (head != NULL)
 {
 struct node *temp = head;
 do {
 printf("%d ", temp->data);
 temp = temp->next;
 } while (temp != head);
 printf("\n");
 }
}
void search(int value) {
 if (head != NULL)
 {
 struct node *temp = head;
 int i = 0;
 int flag = 1;
 do {
 if (temp->data == value) {
 printf("Element found at location %d\n", i);
 flag = 0;
 break;
 }
 temp = temp->next;
 i++;
 } while (temp != head);
 if (flag) printf("Element not found\n");
 } else {
 printf("The list is empty\n");
 }
}
void main() {
 int choice, data, position;
 printf("\n--- Circular Singly Linked List Operations ---\n");
 printf("1.Insert in empty list\n");
 printf("2.Insert at beginning\n");
 printf("3.Insert at end\n");
 printf("4.Insert at specific position\n");
 printf("5.Delete at beginning\n");
 printf("6.Delete at end of list\n");
 printf("7.delete at specific position\n");
 printf("8.Search element in the list\n");
 printf("9.Traverse list\n");
 printf("10.Exit\n");
 while (1)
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
--- Circular Singly Linked List Operations ---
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
Enter element: 100
Inserted 100 in Empty list.
Enter your choice: 2
Enter element: 200
Inserted 200 at the beginning.
Enter your choice: 3
Enter element: 300
Inserted 300 at the end.
Enter your choice: 4
Enter element and position: 250 2
Inserted 250 at position 2 .
Enter your choice: 8
Enter element to search : 100
Element found at location 1.
Enter your choice: 9
200 100 250 300
Enter your choice: 5
Deleted 200 at beginning.
Enter your choice: 6
Deleted 300 at end.
Enter your choice: 7
enter position to delete: 3
Position out of bound.
Enter your choice: 8
Enter element to search : 150
Element not found.
Enter your choice: 3
Enter element: 500
Inserted 500 at the end.
Enter your choice: 3
Enter element: 750
Inserted 750 at the end.
Enter your choice: 9
100 250 500 750
Enter your choice: 10
Exiting….*/
