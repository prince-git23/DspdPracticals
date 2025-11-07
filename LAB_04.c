#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
struct node *head=NULL;
void main(){
	struct node *temp,*newnode;
	int ele,ch,count=0;
	do{
		newnode=(struct node *)malloc(sizeof(struct node));
		printf("Enter the element:");
		scanf("%d",&ele);
		newnode->data=ele;
		newnode->next=NULL;
		count++;
		if(head==NULL){
			head=temp=newnode;
		}
		else{
			temp->next=newnode;
			temp=temp->next;
		}
		printf("\n Enter 0 if you wanna exit:");
		scanf("%d",&ch);
	}while(ch!=0);
	printf("\n Displaying elements:");
	temp=head;
	while(temp!=NULL){
	if(temp->next!=NULL){
	printf("%d => ",temp->data);
	}
	else{
	printf("%d",temp->data);
	}
	temp=temp->next;
	}
}
