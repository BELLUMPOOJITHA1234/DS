#include<stdio.h>
int Front = -1;
int Rear = -1;
//Adding Element to Queue
void Enqueue(int arr[],int value,int N)
{
    if(Front == -1 && Rear == -1)
    {
        arr[Front+1] = value;
        Front++;
        Rear++;
        printf("%d is inserted\n",value);
    }
    else if((Front - Rear) + 1 < N)
    {
        arr[Front+1] = value;
        Front++;
        printf("%d is inserted\n",value);
    }
    else
    {
        printf("Queue is FULL\n");
    }
}
//Deleting Element from Queue
void Dequeue(int arr[],int N)
{
    if(Rear > Front || (Rear == -1 && Front == -1))
    {
        printf("Queue is Empty\n");
        Front = -1;
        Rear = -1;
    }
    else
    {
        printf("%d is Deleted\n",arr[Rear]);
        Rear++;
    }
}
//Displaying Queue Elements
void Display(int arr[]){
    int i;
    for(i = Rear; i<= Front ; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main()
{
    int N;
    printf("Enter Size of Queue : ");
    scanf("%d",&N);
    int arr[10000];
    Enqueue(arr,100,N);
    Enqueue(arr,200,N);
    Enqueue(arr,300,N);
    Enqueue(arr,400,N);
    Display(arr);
    Dequeue(arr,N);
    Display(arr);
    Dequeue(arr,N);
    Dequeue(arr,N);
    Display(arr);
    return 0;
}