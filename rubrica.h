#pragma once

//Se si vogliono usare le liste per archiviare i contatti un-commenta il define sotto
//#define _LISTE

#include <string.h>
#include <stdlib.h>

typedef struct Contatto
{
    char *nome;
    char *cognome;
    char *telefono;
} Contatto;

int AggiugiContatto(char *nome, char *cognome, char *telefono);

int EliminaContatto(char *cognome);

char *RicercaContatto(char *cognome);

char *VisualizzaContatti();