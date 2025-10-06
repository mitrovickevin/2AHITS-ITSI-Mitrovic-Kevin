#include <stdio.h>

int main()
{
    char zeichen;
    zeichen = 'z';
    char a = 'a';
    char b = 'b';
    char eingabe;
    int anzahl;
    printf(" das Zeichen ist: <%c>%c%c\n", zeichen, a, b);
    printf("ASCII Code Zeichen-Nummer\n");
    printf("Der Code für das Zeichen \"%c\" ist %d oder 0x%x\n", a, a, a);
    // erste Eingabe
    printf("erste Eingabe: ");
    scanf("%c", &eingabe);
    printf("Die Eingabe war '%c'\n", eingabe);
    // zweite Eingabe Falsch --> es wird die Enter/Return Taste der Ersten
    // Eingabeübernommen

    printf("zweite Eingabe: ");
    scanf("%c", &eingabe);

    printf("Die Eingabe war '%c'\n", eingabe);

    printf("-------- richtig mit %%c%%*c-----------\n");

    printf("dritte Eingabe: ");
    scanf("%c%*c", &eingabe);
    printf("Eingabe war: '%c'\n", eingabe);

    // weitere eingabe, welche das eingegebene Zeichen richtig übernimmt.

    printf("vierte Eingabe: ");
    scanf("%c%*c", &eingabe);
    printf("Eingabe war: '%c'\n", eingabe);
     printf("\n-------- Character Eingabe mit vorangehenden Integer Eingaben -----------\n");
     printf("-------- falsch - Return Taste von erster Eingabe übernommen -----------\n");
     printf("erste Eingabe (Zahl): ");
     scanf("%d", &anzahl);
     printf("Eingabe war: '%d'\n", anzahl);

    // zweite Eingabe -- Character \n von voriger Zahleneingabe wird übernommen
     printf("zweite Eingabe (Zeichen): ");
     scanf("%c%*c", &eingabe);
     printf("Eingabe war: '%c'\n", eingabe);
     printf("-------- richtig -----------\n");
     printf("erste Eingabe (Zahl): ");
     scanf("%d%*c", &anzahl);
     printf("Eingabe war: '%d'\n", anzahl);
     // zweite Eingabe -- Character
     printf("zweite Eingabe (Zeichen)[j|n]: ");
     scanf("%c%*c", &eingabe);
     printf("Eingabe war: '%c'\n", eingabe);
     if (eingabe == 'j')
     {
        printf("Eingabe war: ja");
     }
     else if (eingabe == 'n')
     {
        printf("Eingabe war: nein ");
     }
     else
     {
        printf("Eingabe war: '%c'\n", eingabe);
     }
    return 0;
}
