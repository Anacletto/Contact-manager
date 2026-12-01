#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "Agenda.h"

typedef struct Contacto{
    char nome[50],email[62];
    int telefone;
}
struct Agenda{
    Contacto *contacto, *ant,*next;
}

void Inserir(Agenda *lista,char name[]){
    
}