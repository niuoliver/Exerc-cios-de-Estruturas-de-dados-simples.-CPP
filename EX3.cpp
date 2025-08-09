#include <cstdio>
#include <iostream>
#include <cstring>
#include<string>

using namespace std;

struct produto{
    char nome[10];
    float preco;
    int qtd;
};

void add_prod(produto est[5]){
    char nome[10];
    float preco;
    int qtd;
    printf("Insira as informações do produto a ser adicionado.\nnome:");
    scanf("%s", &nome);
    printf("preco:");
    scanf("%f", &preco);
    printf("quantidade:");
    scanf("%d", &qtd);

    for(int i=0; i<5; i++){
        if(strcmp(est[i].nome,"NULL")==0){
            strcpy(est[i].nome, nome);
            est[i].preco = preco;
            est[i].qtd = qtd;
            break;
        }else{
            printf("O limite de produtos já foi atingido.");
        }
    }
}

void add_qtd(produto est[5]){
    int qtd;
    char nome[10];
    printf("Insira o nome do produto que deseja adicionar:");
    scanf("%s", &nome);
    printf("\nInsira a quantidade que entrará em estoque:");
    scanf("%d", &qtd);

    for(int i=0; i<5; i++){
        if(strcmp(nome, est[i].nome)==0){
            est[i].qtd+=qtd;
            printf("Adição feita ao estoque.");
            break;
        }else{
            printf("Produto não encotrado.");
        }
    }
}

void buscar(produto est[5]){
    char nome[10];
    printf("Insira o nome do produto que está procurando:");
    scanf("%s", &nome);

    for(int i=0; i<5; i++){
        if(strcmp(nome, est[i].nome)==0){
            printf("\nProdututo encontrado.\n nome: %s\npreco: %f\nquantidade: %d",est[i].nome, est[i].preco, est[i].qtd);
            break;
        }else{
            printf("Produto não encontrado.");
        }
    }
}

void mostra(produto est[5]){
    for(int i=0; i<5; i++){
        printf("\nProduto %d\nnome: %s\npreco: %f\nquantidade: %d\n", i+1, est[i].nome, est[i].preco, est[i].qtd);
    }
}

int main(){
    produto estoque[5];
    for(int i=0; i<5; i++){
        strcpy(estoque[i].nome, "NULL");
        estoque[i].preco=0;
        estoque[i].qtd=0;
    } //inicialização do vetor com nossa estructs.
    int op;
    bool ct=true;
    while(ct==true){
        printf("Escolha uma opção.\n[1].adicionar produto;\n[2].preencher estoque;\n[3].mostrar estoque;\n[4].buscar produto;\n[5].sair.\n");
        scanf("%d", &op);
        switch (op){
        case 1:
            add_prod(estoque);
            break;
        case 2:
            add_qtd(estoque);
            break;
        case 3:
            mostra(estoque);
            break;
        case 4:
            buscar(estoque);
            break;
        case 5:
            printf("adeus!");
            ct=false;
            break;
        default:
            printf("Opção inválida");
            break;
        }
    }
    return 0;
}