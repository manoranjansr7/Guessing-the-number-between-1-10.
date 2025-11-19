#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int g,n,won=0;
    srand(time(0));
      g= (rand() % 10) + 1;
    for(int i=0;i<=5;i++)
    {
        printf("What's your guess: ");
        scanf("%d",&n);
            
            if(n<g)
            {
                printf("The number is too low\n");
            }
            else if(n>g)
            {
                printf("The number is too high\n");
            }
            else if(n==g)
            {
                printf("Good job,you won the game\n");
                won=1;
                break;
            }
    }   
    if(won==0)
    {
        printf("you lost,try again");
    }
}