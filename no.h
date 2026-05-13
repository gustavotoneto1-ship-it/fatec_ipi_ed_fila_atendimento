#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int info;
    struct no *proximo; //ponteiro de struct no
} t_no;

t_no * constroi_no (int info); //retorna um ponteiro de tipo no