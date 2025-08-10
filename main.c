#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>

void start();
void path1();
void path2();
void path3();

int main()
{
  start();
}


void start()
{
    int start;
  printf("WELCOME TO ADVENTURE PATHWAYS, A BASIC TEXT BASED ADVENTURE GAME MADE USING BASIC C LANGUAGE\n");

  printf("\n");

  printf("BASIC RULES#\n");
  printf("1. ONLY USE NUMBERS FOR INPUT, ANY OTHER CHARACTER WILL BE COUNTED AS AN ERROR\n");
  printf("2. YOUR CHOICES WILL DETERMINE YOUR PATH, SO CHOOSE WISELY.\n");
  printf("3. ONLY ONE PATH LEADS YOU TO YOUR WIN.\n");

  printf("ENTER ANY POSTIVE NUMBER TO START THE GAME: ");
  scanf("%d", &start);

  printf("\n");

  printf("YOU GOT BORED AT YOUR HOME SO YOU DECIDED TO GO ON A LONG ROAD TRIP.\n");
  printf("YOU DON'T KNOW WHERE YOU WANT TO GO BUT YOU FEEL LIKKE YOU HAVE A DESTINY TO FULLFILL");
  printf("YOU PACKED YOUR THINGS, GET INTO YOUR CAR AND STARTED DRIVING TOWARDS YOUR DESTINY\n");

  printf("\n");

 int number;
 char error[] = "ERROR, WRONG INPUT";


  printf("ON YOUR WAY, YOU ENCOUNTER A 3 CROSS POINT, ONLY PATH LEADS YOU TO YOUR DESTINY.\n");
  printf("WHICH PATH WILL YOU CHOOSE? \n");
  printf("1. PATH\n 2.PATH B\n 3. PATH C");

  printf("DECIDE YOUR CHOSEN NUMBER: ");
  scanf("%d", &number);

  if(number == 1)
  {
     path1();
  }else if(number == 2)
  {
     path2();
  }else if(number == 3)
  {
     path3();
  }else
  {
    printf("%s", error);
  }

  if(printf("%s", error))
  {
      while(1 == 1){ if(number == 1)
  {
     path1();
  }else if(number == 2)
  {
     path2();
  }else if(number == 3)
  {
     path3();
  }else
  {
    printf("%s", error);
  }}
  }
}
