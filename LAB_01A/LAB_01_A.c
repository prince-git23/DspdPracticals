#include<stdio.h>
void main(){
int n,a[20],sumodd=0,sumeven=0,i;
printf("Enter the no. of elements:");
scanf("%d",&n);
printf("\nEnter the elements:");
for(i=0;i<n;i++){
scanf("%d",&a[i]);
}
for(i=0;i<n;i++){
if(i%2==0){
sumeven+=a[i];
}
else{
sumodd+=a[i];
}
}
printf("\n odd sum=%d \n even sum=%d",sumodd,sumeven);
}

