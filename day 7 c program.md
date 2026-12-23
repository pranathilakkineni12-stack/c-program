# &#x20;                     day 7

###### 

###### 1...leap year



\#include<stdio.h>

int main(){

&#x20;   int year;

&#x20;   scanf("%d",\&year);

&#x20;   if(year%400==0|year%4==0\&year%100!=0){

&#x20;       printf("leap year");

&#x20;   }

&#x20;   else{

&#x20;       printf("not leap year");

&#x20;   }

}

###### 2..highest package



\#include<stdio.h>

int main(){

&#x20;   int cse;

&#x20;   int ece;

&#x20;   int mech;

&#x20;   printf("enter the no of students placed in :");

&#x20;   scanf("%d",\&cse);

&#x20;   printf("enter the no of students placed in :");

&#x20;   scanf("%d",\&ece);

&#x20;   printf("enter the no of students placed in :");

&#x20;   scanf("%d",\&mech);

&#x20;   printf("highest packege :");

&#x20;   if(cse==ece\&\&cse==mech){

&#x20;       printf("none of the departments has got the highest placemnts");

&#x20;   }

&#x20;   else if(cse<0 | ece<0 |mech<0){

&#x20;       printf("invalid input");

&#x20;   }

&#x20;   else if(cse>ece \& cse>mech){

&#x20;       printf("cse");

&#x20;   }

&#x20;   else if(ece>mech\&ece>cse){

&#x20;       printf("ece");

&#x20;   }

&#x20;   else{

&#x20;       printf("mech");

&#x20;   }

}

###### 3..upper case alphabets



\#include<stdio.h>

void alphabet(){

&#x20;   for(char a='A';a<='Z';a++){

&#x20;       printf(" %c ",a);

&#x20;   }

}

void main(){

&#x20;   alphabet();

}

###### 4..addition of three numbers



\#include<stdio.h>

int addition(int a,int b,int c){

&#x20;int   d=a+b+c;

&#x20;   printf("%d",d);

}

int main(){

&#x20;   addition(10,20,30);

}

###### 5..product of three numbers



\#include<stdio.h>

int addition(int a,int b,int c){

&#x20;int   d=a+bc;

&#x20;   printf("%d",d);

}

int main(){

&#x20;   addition(10,20,30);

}



