#include<stdio.h>
int main()
{
int n,r,s=0,t,c=0;
printf("Enter a number:");
scanf("%d",&n);
t=n;
while(t!=0)
{
 c++;
 t=t/10;
 }
 t=n;
 while(t!=0)
 {
 r=t%10;
 s=s+pow(r,c);
 t=t/10;
 }
 t=n;
 if(s==t)
 {
 printf("%d is an armstrong number",t);
 }
 else
 {
 printf("%d is not an armstrong number",t);
 }
 return 0;
 }
