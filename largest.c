// checking the largest among the given numbers 
#include<stdio.h>
int main(){
int a,b,c;
  printf("Enter three numbers");
scanf("%d%d%d",&a,&b,&c);
if(a>b && a>c) 
  printf("a is the greatest among them");
else if(b>a && b>c)
  printf(" b is the greatest among them");
else 
printf("c is the greatest among them");
}
