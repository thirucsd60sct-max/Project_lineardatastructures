#include <stdio.h>
#define SIZE 100
int stack[SIZE];
int top=-1;
void push(int value)
{
 if(top>=SIZE-1)
 {
 printf("Stack overflow\n");
 }
 else
 {
 top++;
 stack[top]=value;
 printf("%d Pushed to stack\n",value);
 }
}
void pop()
{
 if (top==-1)
 printf("Stack Overflow");
 else
 {
 printf("%d Popped from stack\n",stack[top]);
 top--;
 }
}
void peek()
{
 if(top==-1)
 printf("Stack is empty\n");
 else
 {
 printf("top element is %d\n",stack[top]);
 }
}
void display()
{
 if (top==-1)
 {
 printf("Stack is empty");
 }
 else
 {
 printf("Stack elements are : ");
 for(int i=top;i>=0;i--)
 {
 printf("%d ",stack[i]);
 }
 printf("\n");
 }
}
int main()
{
 int choice, value;
 printf("\n--- Stack Operations ---\n");
 printf("1. Push\n");
 printf("2. Pop\n");
 printf("3. Peek\n");
 printf("4. Display\n");
 printf("5. Exit\n");
 while(1)
 {
 printf("\nEnter your choice :");
 scanf("%d",&choice);
 switch(choice)
 {
 case 1:
 printf("Enter value to push :");
 scanf("%d",&value);
 push(value);
 break;
 case 2:
 pop();
 break;
 case 3:
 peek();
 break;
 case 4:
 display();
 break;
 case 5:
 printf("Exiting......\n");
 return 0;
 default:
 printf("Invalid choice\n");
 }
 }
}
/*
OUTPUT:
--- Stack Operations ---
1. Push
2. Pop
3. Peek
4. Display
5. Exit
Enter your choice : 1
Enter value to push :10
10 Pushed to stack.
Enter your choice : 1
Enter value to push :20
20 Pushed to stack.
Enter your choice : 1
Enter value to push :30
30 Pushed to stack.
Enter your choice : 1
Enter value to push :40
40 Pushed to stack.
Enter your choice : 1
Enter value to push :50
50 Pushed to stack.
Enter your choice : 1
Enter value to push :60
60 Pushed to stack.
Enter your choice : 1
Enter value to push :70
70 Pushed to stack.
Enter your choice : 2
70 Popped from stack.
Enter your choice : 2
60 Popped from stack.
Enter your choice : 2
50 Popped from stack.
Enter your choice : 3
top element is 40.
Enter your choice : 2
40 Popped from stack.
Enter your choice : 3
top element is 30.
Enter your choice : 4
Stack elements are : 30 20 10
Enter your choice : 5
Exiting......*/
