#include "rubrica.h"

#ifndef _LISTE

#define NCONTATTI 100

struct {
    Contatto* contatti;
    int corrente;
}Rubrica;

void LeftshiftArray(Contatto* contatti, int quantita);

void creaStringaInPosizione(Contatto* contatto, char** out, int start);

int AggiugiContatto(char *nome, char *cognome, char *telefono) {
    if (!Rubrica.contatti) {
        Rubrica.contatti = (Contatto*)malloc(sizeof(Contatto) * NCONTATTI);
        Rubrica.corrente = 0;
    }

    if (Rubrica.corrente <= 99) {
        Rubrica.contatti[Rubrica.corrente].nome = malloc(sizeof(char) * strlen(nome));
        Rubrica.contatti[Rubrica.corrente].cognome = malloc(sizeof(char) * strlen(cognome));
        Rubrica.contatti[Rubrica.corrente].telefono = malloc(sizeof(char) * strlen(telefono));

        strcpy(Rubrica.contatti[Rubrica.corrente].nome, nome);
        strcpy(Rubrica.contatti[Rubrica.corrente].cognome, cognome);
        strcpy(Rubrica.contatti[Rubrica.corrente].telefono, telefono);
        Rubrica.corrente++;
        return 1;
    }
    return 0;
}

int EliminaContatto(char *cognome) {
    for (int i = 0; i < Rubrica.corrente; ++i) {
        if (!strcmp(Rubrica.contatti[i].cognome, cognome)) {
            LeftshiftArray(&Rubrica.contatti[i], Rubrica.corrente - i);
            Rubrica.corrente--;
            return 1;
        }
    }
    return 0;
}

char *RicercaContatto(char *cognome) {
    for (int i = 0; i < Rubrica.corrente; i++) {
        if (!strcmp(Rubrica.contatti[i].cognome, cognome)) {
            char* str = 0;
            creaStringaInPosizione(&Rubrica.contatti[i], &str, 0);

            return str;
        }
    }
    return "Non esiste il contatto.\n";
}

char *VisualizzaContatti() {
    int tot = 0;
    for (int i = 0; i < Rubrica.corrente; ++i) {
        tot += strlen(Rubrica.contatti[i].nome);
        tot += strlen(Rubrica.contatti[i].cognome);
        tot += strlen(Rubrica.contatti[i].telefono);
        tot++;
    }
    char* str = malloc(sizeof(char) * tot + 1);
    int currentL = 0;
    for (int i = 0; i < Rubrica.corrente; ++i) {
        creaStringaInPosizione(&Rubrica.contatti[i], &str, currentL);
        currentL += strlen(Rubrica.contatti[i].nome) + 1;
        currentL += strlen(Rubrica.contatti[i].cognome) + 1;
        currentL += strlen(Rubrica.contatti[i].telefono) + 1;
        str[currentL] = '\n';
        currentL++;
    }
    str[currentL + 1] = '\0';
    return str;
}

void LeftshiftArray(Contatto* contatti, int quantita) {
    int i = 0;
    while (i != quantita) {
        contatti[i] = contatti[i + 1];
        i++;
    }
}

void creaStringaInPosizione(Contatto* contatto, char** out, int start) {
    int Lnome = (int)strlen(contatto->nome);
    int Lcognome = (int)strlen(contatto->cognome);
    int Ltelefono = (int)strlen(contatto->telefono);
    if (*out == 0)
        *out = malloc(sizeof(char) * (Lnome + Lcognome + Ltelefono + 5));

    int j = start;
    strcpy(&(*out)[j], contatto->nome);
    j+= Lnome + 1;
    (*out)[j - 1] = '\n';
    strcpy(&(*out)[j], contatto->cognome);
    j+= Lcognome + 1;
    (*out)[j - 1] = '\n';
    strcpy(&(*out)[j], contatto->telefono);
    j+= Ltelefono + 1;
    (*out)[j - 1] = '\n';
    (*out)[j] = '\0';
}

#endif