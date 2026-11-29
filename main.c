#include "service/EstudanteService.h"
#include "domain/Estudante.h"

int main(){

    Estudante estudante;
    cadastrarEstudante(&estudante);
    mostrarEstudante(&estudante);

    return 0;

 }