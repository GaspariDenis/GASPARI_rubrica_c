#include "rubrica.h"

#ifdef _LISTE

typedef struct Nodo
{
    struct Nodo *precedente;
    struct Nodo *successivo;
    Contatto contatto;
} Nodo;

struct Rubrica
{
    Nodo *inizio;
    Nodo *fine;
} Rubrica;

int comparastr(char *str1, char *str2);

char *creaStringa(char *nome, char *cognome, char *telefono);

int AggiugiContatto(char *nome, char *cognome, char *telefono)
{
    if (!Rubrica.inizio)
    {
        Rubrica.inizio = (Nodo *)malloc(sizeof(Nodo));
        Rubrica.fine = Rubrica.inizio;
    }
    Nodo *presente = Rubrica.fine;

    presente->contatto.cognome = malloc(strlen(cognome) * sizeof(char));
    presente->contatto.nome = malloc(strlen(nome) * sizeof(char));
    presente->contatto.telefono = malloc(strlen(telefono) * sizeof(char));

    strcpy(presente->contatto.cognome,cognome);
    strcpy(presente->contatto.telefono,telefono);
    strcpy(presente->contatto.nome,nome);

    presente->successivo = (Nodo *)malloc(sizeof(Nodo));
    Rubrica.fine = presente->successivo;
    Rubrica.fine->precedente = presente;
    return 1;
}

int EliminaContatto(char *cognome)
{
    if (!Rubrica.inizio)
    {
        return 0;
    }

    Nodo *ricerca = Rubrica.inizio;
    while (ricerca != Rubrica.fine)
    {
        if (comparastr(ricerca->contatto.cognome, cognome))
        {
            if (Rubrica.inizio != ricerca)
            {
                ricerca->precedente->successivo = ricerca->successivo;
                ricerca->successivo->precedente = ricerca->precedente;
            }
            else if (Rubrica.fine == ricerca)
            {
                Rubrica.fine = ricerca->precedente;
            }
            else
            {
                Rubrica.inizio = ricerca->successivo;
            }
            free(ricerca);
            return 1;
        }
        ricerca = ricerca->successivo;
    }
    return 0;
}

char *RicercaContatto(char *cognome)
{
    if (!Rubrica.inizio)
        return 0;

    Nodo *ricerca = Rubrica.inizio;
    while (ricerca != Rubrica.fine)
    {
        if (comparastr(ricerca->contatto.cognome, cognome))
        {
            Contatto *trovato = &ricerca->contatto;
            return creaStringa(trovato->nome, trovato->cognome, trovato->telefono);
        }
        ricerca = ricerca->successivo;
    }
    return "Non trovato.\n";
}

char *VisualizzaContatti()
{
    Nodo *i = Rubrica.inizio;
    int LunghezzaTot = 0;
    int ripetizioni = 0;
    while (i != Rubrica.fine)
    {
        LunghezzaTot += (int)strlen(i->contatto.nome);
        LunghezzaTot += (int)strlen(i->contatto.cognome);
        LunghezzaTot += (int)strlen(i->contatto.telefono);
        i = i->successivo;
        ripetizioni++;
    }
    i = Rubrica.inizio;
    char *str = malloc(sizeof(char) * (LunghezzaTot * 2 + ripetizioni + 1));
    int LAttuale = 0;
    while (i != Rubrica.fine)
    {
        char* temp = creaStringa(i->contatto.nome, i->contatto.cognome, i->contatto.telefono);
        strcpy(&str[LAttuale], temp);
        LAttuale += (int)strlen(temp) + 1;
        str[LAttuale - 1] = '\n';
        i = i->successivo;
        free(temp);
    }
    str[LAttuale] = '\0';
    return str;
}

int comparastr(char *str1, char *str2)
{
    int Lstr1 = (int)strlen(str1);
    int Lstr2 = (int)strlen(str2);
    if (Lstr1 != Lstr2)
        return 0;
    return !strcmp(str1, str2);
}

char *creaStringa(char *nome, char *cognome, char *telefono)
{
    int Lnome = (int)strlen(nome);
    int Lcognome = (int)strlen(cognome);
    int Ltelefono = (int)strlen(telefono);
    char *str = malloc(sizeof(char) * (Lnome + Lcognome + Ltelefono));

    int Lunghezze[3] = {Lnome, Lcognome, Ltelefono};
    char* nomi[] = {nome, cognome, telefono};
    int Lcorrente = 0;
    for (int  i = 0; i < 3; i++) {
        strcpy(&str[Lcorrente], nomi[i]);
        Lcorrente += Lunghezze[i];
        str[Lcorrente++] = '\n';
    }
    str[Lcorrente + 1] = '\0';
    return str;
}
#endif