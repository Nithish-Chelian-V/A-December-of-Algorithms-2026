#include<stdio.h>
int main(){
int n;
printf("enter number of elements");
scanf("%d",&n);
int A[n],target,count=0;
  printf("enter the elements");
  for(int i=0;i<n;i++){
    scanf("%d",&A[i]);
  }
  printf("please enter the target");
  scanf("%d",&target);
for(int i=0;i<n;i++){
  for(int j=i+2;j<n;j++){
    if(A[i]+A[j]==target){
      count++;
    }
  }
}
  printf("%d",count);
  return 0;
}
