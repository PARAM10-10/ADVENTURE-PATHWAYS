#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>

void path1();
void path3();

void path2()
{
  int way;
  int wayin;
  char error2[] = "ERROR, WRONG INPUT";

  printf("YOUR CHOSEN PATH HAS LEAD YOU TO A SILENT ROAD\n");
  printf("AS YOU GO FURTHER DOWN THE SILENCE, YOU ENCOUNTER 2 OPTIONS\n");
  printf("ONE WAY TO LEFT, ONE WAY TO RIGHT, BUT ONLY ONE OF THESE WAYS WILL LEAD YOU TO YUOR DESTINY\n");
  printf("WHICH WAY WILL YOU CHOOSE?\n");
  printf("1. LEFT\n 2. RIGHT\n");

printf("DECIDE YOUR CHOSEN PATH NUMBER: ");
scanf("%d", &way);

if(way == 1)
{
    printf("YOU HAVE DECIDED TO GO LEFT\n");
    printf("AS YOU GO FURTHER LEFT OF SILENCE, YOU ENCOUNTER A BROKEN ROAD AND A DARK TUNNEL\n");
    printf("ONLY ONE OF THEM LEADS YOU TO PARADISE\n");
    printf("WHICH PATH WILL YOU CHOOSE?\n");
    printf("1. A BROKEN ROAD\n 2. A DARK TUNNEL");

    printf("SELECT YOUR CHOSEN NUMBER: ");
    scanf("%d", &wayin);

    if(wayin == 1)
    {
       path3();
    }else if(wayin == 2)
    {
     printf("AS YOU GO FURTHUR DOWN THE TUNNEL, YOU FELT SOMETHING STRANGE\n");
     printf("AND SUDDENLY A BEAST CREATURE CRASHED YOUR CAR AND EXPLODED IT\n");
     printf("TURNED OUT THAT THE TUNNEL WAS ACTUALLY HAUNTED.\n");
     printf("YOU DIED\n GAME OVER");
    }else
    {
        printf("%s", error2);
    }
    }else if(way == 2)
    {
     printf("YOU HAVE DECIDED TO GO RIGHT\n");
     printf("AS YOU GO FURTHUR DOWN THE SILENCE, YOUR CAR GETS HIT BY A TRUCK\n");
     printf("YOU DIED\n GAME OVER.");
    }else
    {
     printf("%s", error2);
    }

   if(way != 1 && way != 2)
   {
     while(1 == 1)
     {
      if(way == 1)
{
    printf("YOU HAVE DECIDED TO GO LEFT\n");
    printf("AS YOU GO FURTHER LEFT OF SILENCE, YOU ENCOUNTER A BROKEN ROAD AND A DARK TUNNEL\n");
    printf("ONLY ONE OF THEM LEADS YOU TO PARADISE\n");
    printf("WHICH PATH WILL YOU CHOOSE?\n");
    printf("1. A BROKEN ROAD\n 2. A DARK TUNNEL");

    printf("SELECT YOUR CHOSEN NUMBER: ");
    scanf("%d", &wayin);

    if(wayin == 1)
    {
       path3();
    }else if(wayin == 2)
    {
     printf("AS YOU GO FURTHUR DOWN THE TUNNEL, YOU FELT SOMETHING STRANGE\n");
     printf("AND SUDDENLY A BEAST CREATURE CRASHED YOUR CAR AND EXPLODED IT\n");
     printf("TURNED OUT THAT THE TUNNEL WAS ACTUALLY HAUNTED.\n");
     printf("YOU DIED\n GAME OVER");
    }else
    {
        printf("%s", error2);
    }

     }else if(way == 2)
     {
      printf("YOU HAVE DECIDED TO GO RIGHT\n");
      printf("AS YOU GO FURTHUR DOWN THE SILENCE, YOUR CAR GETS HIT BY A TRUCK\n");
      printf("YOU DIED\n GAME OVER.");
     }else
     {
      printf("%s", error2);
     }

   }

}

}
