#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>

void path2();


void path3()
{
    int num;
    char error3[] = "ERROR, WRONG INPUT";

    printf("YOUR CHOSEN PATH HAS LEFT YOU TO A BROKEN ROAD\n");
    printf("AS YOU CONTINUE YOUR JOURNEY DOWN THIS ROAD, YOU ENCOUNTER A 3 WAY POINT PATH\n");
    printf("ONLY ONE OF THEM LEADS YOU TO YOUR DESTINY AND THE OTHERS, TO YOUR END\n");
    printf("WHICH PATH WILL YOU CHOOSE?\n");
    printf("1. PATH A\n 2. PATH B\n 3. PATH C\n");

    printf("SELECT YOUR CHOSEN NUMBER: ");
    scanf("%d", &num);

    if(num == 1)
    {
        printf("YOUR CHOSEN PATH HAS LEAD YOU TO A PEACEFULL MOUNTAIN\n");
        printf("YOU WON'T DIE HERE BUT ALSO WON'T REACH YOUR DESTINY\n");
        printf("GAME OVER");
    } else if(num == 2)
    {
        path2();
    }else if(num == 3)
    {
        printf("YOU HAVE FINALLY REACHED YOUR DESTINY\n");
        printf("YOU WIN");
    }else
    {
        printf("%s", error3);
    }

  if(num != 1 && num != 2 && num != 3)
  {
    while(1 == 1)
    {
        if(num == 1)
        {
            printf("YOUR CHOSEN PATH HAS LEAD YOU TO A PEACEFULL MOUNTAIN\n");
            printf("YOU WON'T DIE HERE BUT ALSO WON'T REACH YOUR DESTINY\n");
            printf("GAME OVER");
        } else if(num == 2)
        {
            path2();
        }else if(num == 3)
        {
            printf("YOU HAVE FINALLY REACHED YOUR DESTINY\n");
            printf("YOU WIN");
        }else
        {
            printf("%s", error3);
        }

    }

  }

}

