#include<stdio.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>
int main()
{

    int random;
    int num;
    int no_of_times = 0;
    char name[50];
    printf(" \nWelcome To Our Guessing Numbers Game");
    printf(" \nkindly Enter Your Name=");
    scanf("%[^\n]", &name);
    printf("\n Namaste!! %s",name);
    srand(time(NULL));
      
    random = rand() % 100 + 1;

    do{

        no_of_times++;

        printf(" \nGuess a Number( 100 to 1 )= ");
          scanf(" %d",&num);

        if( num > random){
            printf(" \nWrong move! Guess a Smaller Number ");
            continue;
        }

        else if( num < random){
           printf(" \nWrong move! Guess a Bigger Number");
           continue;
        }

        else if( num == random){
            printf(" \nFinally You gussed the right number");
            printf(" \nThe correct Number was %d", random);
        }

    }while( num != random);

    printf(" \nYou have finished our Game in %d times", no_of_times);
    printf(" \nThank You For Playing ");
    printf(" \nHave a Good Day");
    return 0;
}