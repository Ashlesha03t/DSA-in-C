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
      printf("\n Inserted -> %d\n", element);
   }
}

// Deleting an element
int deQueue() 
{
   int element;
   if(isEmpty()) 
   {
      printf("\n Queue is empty\n");
      return -1;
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
      printf("\n Deleted element -> %d\n", element);
      return element;
   }
}

// Display the queue
void display() 
{
   int i;
   if(isEmpty()) 
      printf("\n Empty Queue \n");
   else 
   {
      printf("\n queue-> ");
      i = front;
      while(1)
      {
         printf("%d ", queue[i]);
         if(i == rear)
            break;
         i = (i + 1) % MAX;
      }
      printf("\n");
   }
}

int main() 
{
   int choice, value;

   while(1) 
   {
      printf("\n--- Circular Queue ---\n");
      printf("1. Enqueue\n");
      printf("2. Dequeue\n");
      printf("3. Display\n");
      printf("4. Exit\n");
      printf("Enter your choice: ");
      scanf("%d", &choice);

      if(choice == 1) 
      {
         printf("Enter the value to insert: ");
         scanf("%d", &value);
         enQueue(value);
      }
      else if(choice == 2) 
      {
         deQueue();
      }
      else if(choice == 3) 
      {
         display();
      }
      else if(choice == 4) 
      {
         printf("Exiting...\n");
         break;
      }
      else 
      {
         printf("Invalid choice! Try again.\n");
      }
   }

   return 0;
}