#include <stdio.h>

int Cadastrar() {
    int opcao[800];
    printf("Digite o nome do contacto:");
    scanf ("%s", &opcao);
    printf("%s\n", opcao);
}


int main() {
    printf("Selecione o item desejado\n 1) Cadastrar\n 2) Listar \n 3) Buscar por nome\n 4) Editar\n 5) Excluir\n 6) Estatisticas (recursivas)\n 7) Sair\n");

    int opcao;
    printf("Digite a opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            Cadastrar();
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            return 1;
            break;
        default:
            printf("Opcao invalida\n");
            break;
    }

    return 0;
}