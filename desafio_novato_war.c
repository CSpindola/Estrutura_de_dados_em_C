
// desafio WAR - Nivel Inciante - Orientacoes para implementação
//Bibliotecas necessárias: inclua as bibliotecas stdio.h e string.h.
 
//Definição da struct: crie a struct Territorio com os campos mencionados.
 
//Declaração de vetor de structs: crie um vetor com capacidade para armazenar 5 estruturas do tipo Territorio.
 
//Entrada dos dados: utilize um laço for para preencher os dados dos 5 territórios.
 
//Exibição: percorra, após o cadastro, o vetor e exiba os dados de cada território com formatação clara.

//Requisitos técnicos adicionais

//Aqui estão algumas orientações adicionais para uma implementação correta e bem documentada:

 //Use scanf para ler o nome e o número de tropas.
 
//Utilize fgets ou scanf("%s", ...) com cuidado para strings.
 
//Comente seu código explicando a criação e o uso da struct e a lógica do laço de entrada e saída.// 


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constantes Globais do jogo //

#define MAX_TERRITORIOS 5
#define MAX_JOGADORES 5

// Use a fixed-size array of territorios; any input validation or dynamic allocation
// should be performed inside main or dedicated functions.
// Estrutura de dados para o jogo - Continente (territorio), Cor e numero de tropas //

typedef struct {
    char continente[20];
    char cor[20];
    char jogador[20];
    int tropas;
} Territorio;   

// Cadastros de territórios e jogadores //

int main() {
    int numTerritorios;
    printf("Digite o numero de territorios (maximo %d): ", MAX_TERRITORIOS);
    scanf("%d", &numTerritorios);   
    if (numTerritorios > MAX_TERRITORIOS) {
        printf("Erro: O numero de territorios nao pode exceder %d.\n", MAX_TERRITORIOS);
        return 1;
    }
    Territorio territorios[MAX_TERRITORIOS];
    for (int i = 0; i < numTerritorios; i++) {
        printf("Digite o nome do continente para o territorio %d: ", i + 1);
        scanf("%s", territorios[i].continente);
        printf("Digite a cor do territorio %d: ", i + 1);
        scanf("%s", territorios[i].cor);
        printf("Digite o nome do jogador que controla o territorio %d: ", i + 1);
        scanf("%s", territorios[i].jogador);
        printf("Digite o numero de tropas no territorio %d: ", i + 1);
        scanf("%d", &territorios[i].tropas);
    }
    printf("\nDados dos territorios cadastrados:\n");
    for (int i = 0; i < numTerritorios; i++) {
        printf("Territorio %d:\n", i + 1);
        printf("  Continente: %s\n", territorios[i].continente);
        printf("  Cor: %s\n", territorios[i].cor);
        printf("  Jogador: %s\n", territorios[i].jogador);
        printf("  Tropas: %d\n", territorios[i].tropas);
    }
    return 0;
}

// Esta parte limpa o buffer de entrada para evitar problemas com fgets ou scanf em loops subsequentes. //
void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

















