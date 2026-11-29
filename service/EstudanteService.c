#include <stdio.h>
#include "EstudanteService.h"

void mostrarEstudante(const Estudante *e){
    printf("Olá %s que bom ter você conosco\n", e->name);
    printf("Você está cursando %s\n", e->curso);
    printf("E você vai ser aluno destaque de %s\n", e->localEstado);
    printf("Bem-vindo ao codeLab.");
}

void cadastrarEstudante(Estudante *e){
    printf("Digite seu nome: ");
    scanf("%24s", e->name);
    printf("Digite seu curso: ");
    scanf("%24s", e->curso);
    printf("Digite seu Estado Local: ");
    scanf("%24s", e->localEstado);
    printf("----------------------------");
}