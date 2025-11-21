#include<stdio.h>
int front=-1;
int rear=-1;
void enqueue(int arr[],int n)
{
    int value;
    scanf("%d",&value);   
    if(front==-1&&rear==-1)
    {
        arr[front+1]=value;
        front++;
        rear++;
        printf("%d id inserted\n",value);
    }
    else if((front-rear)+1<n)
    {
        arr[front+1]=value;
        front++;
        printf("%d is inserted\n",value);
    }
    else
    {
        printf("Queue is full\n");
    }
}
void dequeue(int arr[],int n)
{
    if(rear>front||(front==-1&&rear==-1))
    {
        printf("Queue is empty\n");
        front=-1;
        rear=-1;
    }
    else
    {
        printf("%d is deleted\n",arr[rear]);
        rear++;
    }
}
void display(int arr[])
{
    int i;
    for(i=rear;i<=front;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main()
{
    int n,a;
    scanf("%d",&n);
    int arr[10000];
    scanf("%d",&a);
    switch(a)
    {
        case 1:
        {
            enqueue(arr,n);
            
        }
        case 2:
        {
            dequeue(arr,n);
            dequeue(arr,n);
        }
        case 3:
        {
            display(arr);
        }
        case 4:
        {
          printf("%d is length of the queue",front-rear); 
        }        
        default:
        break;

    }
    
    
    
    return 0;
}