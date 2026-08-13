#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <locale.h>

#define TAM 3 // Define a quantidade de registros que serão inseridos

struct tipo_pessoa {
    int idade;
    float peso;
    char nome[50];
};

// Renomeia a estrutura 'tipo_pessoa' para um alias mais curto
typedef struct tipo_pessoa tipo_pessoa;

int main() {
    setlocale(LC_ALL, "portuguese");

    tipo_pessoa lista[TAM]; // Declara um array
    int i;

    // Leitura dos dados
    for(i = 0; i < TAM; i++) {
        printf("Insira os dados (%d):\n", i + 1);

        puts("Nome: ");
        // Espaço no início ignora '\n' residual do buffer.
        // Removido o 's' do final e o '&' do array.
        scanf(" %49[^\n]", lista[i].nome); 

        puts("Idade: ");
        scanf("%d", &lista[i].idade);

        puts("Peso: ");
        scanf("%f", &lista[i].peso);
    }

    system("cls"); // No Linux/Mac use system("clear")

    // Exibição dos dados
    puts("Seus dados: \n");
    for(i = 0; i < TAM; i++) {
        printf("-------Pessoa %d -------\n", i + 1);
        printf("\tNome: %s\n", lista[i].nome);
        printf("\tIdade: %d\n", lista[i].idade);
        printf("\tPeso: %.2f\n", lista[i].peso);
    }
    printf("------------------------------\n");

    return 0;
}

