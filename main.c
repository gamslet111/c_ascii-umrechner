#include <stdio.h>
#include <stdlib.h>
#include "console.h"

int main()
{
    char G;
    char c;
    int ascii;
    int i, igross;
    int iabfr;
    int zahl;
    char zeich;

    gotoxy(0,30);
    printf("ASCII-Code-Umwandler");
    getch();
    clrscr();

    printf("wilst du den ASCII-code von 0-255?\nDann schreibe 255.\nWillst du nur grosse Zhalen dann schreibe 10\nWilst du ein Zaeichen in ein ASCII-Code schreiben dannschreib 1\nWist du ein ASCII-Code in eine zahl schreiben, dan schreibe 0\n");

    scanf("%d",&zahl);

    if (zahl == 255)
        {
            for(i=0;i<=255;i++)
                {
                    printf("\nZeichen:%c  ASCII:%d\n", i,i);
                }
        }
    else if (zahl == 10)
        {
            for(igross=65; igross<=90;igross++)
                {
                    printf("Zeichen:%c  ASCII:%d\n", igross,igross);
                }
        }
    else if (zahl == 1)
        {
            for(;;)
                {
                    printf("\nBitte ein Zeichen eingeben: ");
   //                 scanf("%c",&G);
                    G=getch();
                    printf("\nZeichen:%c ASCII:%d\n", G,G);
                }
        }
    else if (zahl == 0)
        {
            for(;;)
                {
                    printf("\nBitte einen ASCII-Code eingeben:");

                    int i = iabfr;

                    printf("ASCII:%d Zeichen:%c\n",iabfr, i);
                }
        }



    return 0;
}
