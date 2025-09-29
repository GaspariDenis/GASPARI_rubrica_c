#include "rubrica.h"
#include <stdio.h>
#include <stdlib.h>

#define MOD "%29s"

int main()
{
    int exit = 0;
    char ris = '\0';

    char nome[30];
    char cognome[30];
    char telefono[30];
    while (!exit)
    {
        system("cls");
        printf("1 Aggiungi contatto\n");
        printf("2. Elimina Contatto.\n");
        printf("3. Visualizza info di un contatto.\n");
        printf("4. visualizza info di tutti i contatti.\n");
        printf("e. esci\n");
        scanf("%c", &ris);
        system("cls");

        switch (ris)
        {
        case '1':
            printf("inserisci il nome.\n");
            scanf(MOD, nome);
            printf("inserisci il cognome.\n");
            scanf(MOD, cognome);
            printf("inserisci il numero di telefono.\n");
            scanf(MOD, telefono);
            if (!AggiugiContatto(nome, cognome, telefono)) {
                printf("ERRORE, è finito lo spazio nella tua rubbrica.\n");
            }
            printf("aggiunto con successo...\n");
            break;
        case '2':
            printf("Inserisci il cognome del contatto che vuoi eliminare.\n");
            scanf(MOD, cognome);
            if (!EliminaContatto(cognome))
            {
                printf("Il contatto non esiste.\n");
            }
            break;
        case '3':
            printf("Inserisci il cognome da cercare.\n");
            scanf(MOD, cognome);
            printf("%s",RicercaContatto(cognome));
            break;
        case '4':
            printf("%s",VisualizzaContatti());
            break;
        case 'e':
            exit = 1;
            break;
        default:
            printf("Comando inesistente.\n");
            break;
        }
        while (getchar() != '\n');
        scanf("%c", &ris);
    }
    printf("uscito");
}