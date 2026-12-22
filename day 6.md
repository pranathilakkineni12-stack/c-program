# &#x20;                         day 6

###### 1...product of numbers

\#include<stdio.h>

int main(){

&#x20;   int i=1;

&#x20;   long long int product=1;

&#x20;   printf("the current number ");

&#x20;   while(i<=15){

&#x20;       scanf("%d",\&i);

&#x20;       product=product\*i;

&#x20;       i++;

&#x20;   }

&#x20;   printf("current product : %lld",product);

&#x20;   return 0;

}

###### 2...multiplication number

\#include<stdio.h>

int main(){

&#x20;   int i=1;

&#x20;   int multiply;

&#x20;   int n;

&#x20;   printf("enter the number : ");

&#x20;   scanf("%d",\&n);

&#x20;   while(i<=10){

&#x20;       multiply=n\*i;

&#x20;       i++;

&#x20;       printf("%d\*%d = %d \\n",n, i, multiply);

&#x20;   }

&#x20;   printf("%d ",multiply);

&#x20;   return 0;

}

