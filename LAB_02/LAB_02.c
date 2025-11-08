#include<stdio.h>
#include<stdlib.h>
#define max 5
int top=-1;
int stack[max];
void push();
void pop();
void display();
void palindrome();
void main(){
	int n;
	while(1){
        printf("\nEnter \n1.Push an element \n2.Pop an element \n3.To check palindrome or not \n4.Display Stack \n5.Exit\n");
	    scanf("%d",&n);
	    switch(n){
		    case 1: push(); break;
		    case 2: pop(); break;
		    case 3: palindrome(); break;
		    case 4: display(); break;
            case 5:
                printf("\nExiting...");
                exit(0);
		    default:
		        printf("\nInvalid input");
	    }
	}
}
void push(){
	int ele;
	printf("\nEnter element:");
	scanf("%d",&ele);

	if(top==max-1){
		printf("\nStack overflow");
	}
	else{
		top++;
		stack[top]=ele;
	}
}
void pop(){
	if(top==-1){
		printf("\nStack underflow");
	}
	else{
		top--;
	}
}
void display(){
	int i;
	printf("\nStack elements: ");
	for(i=0;i<=top;i++){
        printf("%d ",stack[i]);
	}
}
void palindrome(){
	int i, flag = 1;
	int new[max];
	printf("\nDisplaying elements:");
	for(i=0;i<=top;i++){
		printf("%d ",stack[i]);
	}
	for(i=top;i>=0;i--){
		new[top-i]=stack[i];
	}
	for(i=0;i<=top;i++){
		if(new[i] != stack[i]){
			flag = 0;
			break;
		}
	}
	if(flag==1){
		printf("\nPalindrome");
	} else {
		printf("\nNot a palindrome");
	}
}
