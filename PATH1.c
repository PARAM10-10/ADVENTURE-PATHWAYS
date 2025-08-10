#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>

void path2();
void path3();

void path1()
{
    int ROAD;
    char error1[] = "ERROR, WRONG INPUT";

    printf("YOUR CHOSEN PATH HAS LEAD YOU INTO A DARK FOREST\n");
    printf("AS YOU GO FURTHUR INTO THE FOREST YOU SEE A CROSS PATH ON YOUR WAY\n");
    printf("YOU HAVE 4 DIFFERENT OPTIONS TO CHOOSE FROM\n");
    printf("WHICH PATH WILL YOU CHOOSE?\n");
    printf("1. PATH A\n2. PATH B\n3. PATH C\n4. PATH D\n");

    printf("\n");

    printf("ENTER YOUR CHOSEN NUMBER: ");
    scanf("%d", &ROAD);

    if (ROAD == 1)
    {
        printf("YOU CHOOSE PATH A\n");
        printf("AS YOU GO FURTHUR INTO THE DARKNESS, YOU SUDDENLY OUT OF NOWHERE GOT ATTACKED BY A LION\n");
        printf("YOU ARE NOW DEAD\n");
        printf("GAME OVER\n");
    }
    else if (ROAD == 2)
    {
        printf("YOU CHOOSE PATH B\n");
        printf("AS YOU GO FURTHUR INTO THE DARKNESS, YOU FORGOT WHERE YOU CAME FROM AND NEVER CAME BACK\n");
        printf("GAME OVER\n");
    }
    else if (ROAD == 3)
    {
        printf("YOU CHOOSE PATH C\n");
         path2();
    }
    else if (ROAD == 4)
    {
        printf("YOU CHOOSE PATH D\n");
        printf("AS YOU GO FURTHUR INTO THE DARKNESS, YOUR CAR SUDDENLY OUT OF NOWHERE EXPLODED\n");
        printf("YOU ARE NOW DEAD\n");
        printf("GAME OVER\n");
    }else
    {
        printf("%s", error1);
    }

    if(ROAD != 1 && ROAD != 2 && ROAD != 3 && ROAD != 4)
    {
       while(1 == 1)
 {
    if (ROAD == 1)
    {
        printf("YOU CHOOSE PATH A\n");
        printf("AS YOU GO FURTHUR INTO THE DARKNESS, YOU SUDDENLY OUT OF NOWHERE GOT ATTACKED BY A LION\n");
        printf("YOU ARE NOW DEAD\n");
        printf("GAME OVER\n");
    }
    else if (ROAD == 2)
    {
        printf("YOU CHOOSE PATH B\n");
        printf("AS YOU GO FURTHUR INTO THE DARKNESS, YOU FORGOT WHERE YOU CAME FROM AND NEVER CAME BACK\n");
        printf("GAME OVER\n");
    }
    else if (ROAD == 3)
    {
        printf("YOU CHOOSE PATH C\n");
         path2();
    }
     else if (ROAD == 4)
    {
        printf("YOU CHOOSE PATH D\n");
        printf("AS YOU GO FURTHUR INTO THE DARKNESS, YOUR CAR SUDDENLY OUT OF NOWHERE EXPLODED\n");
        printf("YOU ARE NOW DEAD\n");
        printf("GAME OVER\n");
    }else
    {
        printf("%s", error1);
    }

 }

    }
}



