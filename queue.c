#include <stdio.h>
#define MAX 5
int queue[MAX];
int front=-1, rear=-1;

// Check if the queue is full
int isFull() 
{
   if( (front == rear + 1) || (front == 0 && rear == MAX-1)) 
       return 1;
   return 0;
}

// Check if the queue is empty
int isEmpty() 
{
   if(front == -1) 
      return 1;
   return 0;
}

// Adding an element
void enQueue(int element) 
{
   if(isFull()) 
      printf("\n Queue is full!!\n");
   else 
   {
      if(front == -1) 
      front = 0;
      rear = (rear + 1) % MAX;
      queue[rear] = element;
      printf("\n Inserted -> %d", element);
   }
}

// Deleting an element
int deQueue() 
{
   int element;
   if(isEmpty()) 
   {
      printf("\n Queue is empty");
      return (-1);
   } 
   else 
   {
      element = queue[front];
      if (front == rear) 
      {
         front = -1;
         rear = -1;
      } 
      else 
      {
         front = (front + 1) % MAX;
      }
      printf("\n Deleted element -> %d \n", element);
   return (element);
   }
}

// Display the queue
void display() 
{
   int i;
   if(isEmpty()) 
      printf(" \n Empty Queue \n");
   else 
   {
      printf("\n queue->");
      for(i = front; i!=rear; i=(i+1)%MAX) 
      {
         printf("%d ",queue[i]);
      }
      printf("%d ",queue[i]);
   }
}
int main() {
   enQueue(1);
   enQueue(2);
   enQueue(3);
   display();
   deQueue();
   display();
   return 0;
}
