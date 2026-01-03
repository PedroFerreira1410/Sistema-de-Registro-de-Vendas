/*
    Sistema de Registro de Vendas
    Autor: Pedro Henrique Alvarenga Ferreira
    Data: 29/11/2025

    Descrição:
    Programa simples para registrar vendas feitas por vendedores.
    Os dados de cada venda são digitados pelo usuário e salvos no arquivo "relatorio.txt".

    Funcionalidades:
    - Ler nome do vendedor
    - Ler nome do produto
    - Ler quantidade vendida
    - Ler preço unitário
    - Calcular a receita total gerada por cada vendedor
    - Salvar tudo em um arquivo de texto

    Observação:
    As entradas numéricas são lidas como string usando fgets e convertidas
    com atoi/atof para evitar problemas de buffer.
*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define opcao_registrar 1
#define opcao_sair 2

struct registro {
    char nome[50];
    char produto[50];
    int qtd_vendida;
    float preco_unitario;
};

int main() {
    int opcao;
    char resposta;
    char buffer[50]; //Armazena a entrada do usuário em uma string antes de converter para outros tipos de dado

    //loop do menu principal
    do {
        printf("=== MENU DE VENDAS ===\n");
        printf("%d. Efetuar um Registro\n", opcao_registrar);
        printf("%d. Sair\n", opcao_sair);

        printf("Escolha: ");
        fgets(buffer, 50, stdin);  //Lê a opção digitada pelo usuário ("1" para Efetuar registro ou "2" para Sair)
        opcao = atoi(buffer); //Converte essa opção digitada em uma string para um número inteiro 

        switch (opcao) {
            case opcao_registrar:
            //loop para efetuar os registros
                do {
                    struct registro reg;

                    printf("Nome do vendedor(a): ");
                    fgets(reg.nome, 50, stdin); //Lê o nome do vendedor digitado pelo usuário
                    reg.nome[strcspn(reg.nome, "\n")] = '\0'; //A função strcspn busca o enter armazenado na string por conta do fgets e substitui pela marcação de fim da string

                    printf("Produto vendido: ");
                    fgets(reg.produto, 50, stdin);
                    reg.produto[strcspn(reg.produto, "\n")] = '\0';

                    printf("Quantidade vendida de %s: ", reg.produto);
                    fgets(buffer, 50, stdin); //Armazena a quantidade vendida em formato de string
                    reg.qtd_vendida = atoi(buffer); //Converte a quantidade para um número inteiro

                    printf("Preço unitário do %s em R$: ", reg.produto);
                    fgets(buffer, 50, stdin);
                    reg.preco_unitario = atof(buffer); //Converte o preço para um número do tipo float

                    //Abre o arquivo de relatório no modo append
                    FILE *arquivo = fopen("relatorio.txt", "a");
                    if (!arquivo) {
                        printf("Erro ao abrir o arquivo!\n");
                        return 1;
                    }

                    //Registro das informações no arquivo txt
                    fprintf(arquivo, "---------- REGISTRO DE VENDA ----------\n");
                    fprintf(arquivo, "===============================\n");
                    fprintf(arquivo, "Vendedor: %s\n", reg.nome);
                    fprintf(arquivo, "Produto: %s\n", reg.produto);
                    fprintf(arquivo, "Quantidade vendida de %s: %d\n", reg.produto, reg.qtd_vendida);
                    fprintf(arquivo, "Preço unitário: %.2f\n", reg.preco_unitario);
                    fprintf(arquivo, "Receita: %.2f\n", reg.qtd_vendida * reg.preco_unitario);
                    fprintf(arquivo, "===============================\n");

                    /* Saída dentro do documento:
                    ---------- REGISTRO DE VENDA ----------
                    ===============================
                    Vendedor: XXXXX
                    Produto: XXXXX
                    Quantidade vendida de XXXXX: XX
                    Preço unitário: XXXXX
                    Receita obtida pelo Vendedor(a) XXXXX com XXXXX em R$: XXXXX
                    ===============================
                    */

                    fclose(arquivo);

                    printf("Deseja realizar outro registro (s/n): ");
                    fgets(buffer, 50, stdin);
                    resposta = buffer[0]; //Lê apenas o primeiro caractere da string ("s" ou "n")

                  //permite fazer vários registros seguidos  
                } while (resposta == 's' || resposta == 'S');
                break;

            case opcao_sair:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida!\n");
                break;
        }
    } while (opcao != opcao_sair);
    return 0;
}
