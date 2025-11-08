#include<stdio.h>
#define max 5
int rear=-1,front=-1;
int q[max];
void enq(int);
void deq();
void display();
void main(){
	int ch;
	do{
	printf("Enter 1.To Enter an element \n 2.Delete an element \n 3.Display an element \n 4.Exit ");
	scanf("%d",&ch);
	switch(ch){
		case 1:
			printf("\n Enter element:");
			scanf("%d",&ch);
			enq(ch);
		break;
		case 2:
			deq();
		break;
		case 3:
			display();
		break;
	}
	printf("\nEnter 4 to exit or any value to continue:");
	scanf("%d",&ch);
	}while(ch!=4);
}
void enq(int n){
	if(front==-1){
		front=rear=0;
		q[rear]=n;
	}
	else if(rear==max-1){
		printf("\nQueue is overflow");
	}
	else{
		rear++;
		q[rear]=n;
	}
}
void deq(){
	if(front==-1){
		printf("\nQueue is underflow");
	}
	else if(front==rear){
		front=rear=-1;
	}
	else{
		printf("\nQueue Deleted Element: %d",q[rear]);
		rear--;
	}
}
void display(){
	int i;
	if(front==-1){
                printf("\nQueue is underflow");
        }
	else{
		printf("\nQueue elements:");
		for(i=rear;i>=front;i--){
			printf("\n %d",q[i]);
		}
	}
}
