                       day 5
1...1 to 10 numbers
1.....#include<stdio.h>
int main(){
    int i;
    for(i=1;i<=10;i++)
    {
        printf(" %d ",i);
    }
return 0;
}

2...odd numbers using for loop

#include<stdio.h>
int main()
{
    for( int i=1;i<=30;i++)
    {
        if(i%2!=0)
        printf(" %d ",i);
    }
    return 0;
}


3....even numbers using for loop

#include<stdio.h>
int main()
{
    for( int i=1;i<=20;i++)
    {
        if(i%2==0)
        printf(" %d ",i);
    }
    return 0;
}

4...printing whole numbers and count

#include<stdio.h>
int main()
{
    int count=0;
    printf("the first 10 whole numbers \n");
    for( int i=0;i<10;i++) {
        count=i+1;
        printf(" %d ",i);
    }
    printf("\nthe count is : %d",count);
    return 0;
}

5...printing natural numbers and sum

#include<stdio.h>
int main()
{
    int sum=0;
    printf("the first 10 whole numbers \n");
    for( int i=0;i<10;i++) {
        sum=sum+i;
        printf(" %d ",i);
    }
    printf("\nthe sum is : %d",sum);
    return 0;
}