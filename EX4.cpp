#include <cstdio>
#include <iostream>
#include <cstring>
#include <string>

using namespace std;

struct contato{
    char nome[10];
    int telefone;
};

void add_ctt(contato ag[10]){
    char nome[10];
    int telefone;

    printf("Insira os dados do novo contato.\nnome:");
    scanf("%s", &nome);
    printf("telefone:");
    scanf("%d", &telefone);

    for(int i=0;i<10;i++){
        if(strcmp(ag[i].nome, "NULL")==0){
            strcpy(ag[i].nome, nome);
            ag[i].telefone = telefone;
            printf("\nContato adicionado com sucesso.\n");
            break;
        }else{
            printf("Agenda atingiu o limite de contatos.");
        }
    }
}

void remov_ctt(contato ag[10]){
    char nome[10];
    printf("Insira o nome do contato que deseja remover:");
    scanf("%s", &nome);

    for(int i=0;i<10;i++){
        if(strcmp(ag[i].nome, nome)==0){
            strcpy(ag[i].nome, "NULL");
            ag[i].telefone = 0;
            printf("contato removido.");
            break;
        }else{
            printf("contato não encontrado.");
        }
    }
}

void busca_ctt(contato ag[10]){
    char nome[10];

    printf("Insira o nome do contato que está buscando:");
    scanf("%s", &nome);

    for(int i=0;i<10;i++){
        if(strcmp(ag[i].nome, nome)==0){
            printf("Contato encontrado.\nnome: %s.\ntelefone: %d.", ag[i].nome, ag[i].telefone);
            break;
        }else{
            printf("contato não encontrado.");
        }
    }
}

void lista_ctt(contato ag[10]){
    printf("Listagem da sua agenda:\n");
    for(int i=0; i<10; i++){
        printf("[%d].nome: %s, telefone: %d\n", i+1, ag[i].nome, ag[i].telefone);
    }
}

int main(){
    contato agenda[10];
    //inicialização do vetor agenda.
    for(int i=0; i<10; i++){
        strcpy(agenda[i].nome, "NULL");
        agenda[i].telefone = 0;
    }

    bool ct=true;
    int op;
    while(ct==true){
        printf("Escolha uma opção.\n[1].adicionar contato;\n[2].buscar contato;\n[3].remover contato;\n[4].lista de contatos;\n[5].sair.\n");
        scanf("%d", &op);
        switch (op)
        {
        case 1:
            add_ctt(agenda);
            break;
        case 2:
            busca_ctt(agenda);
            break;
        case 3:
            remov_ctt(agenda);
            break;
        case 4:
            lista_ctt(agenda);
            break;
        case 5:
            printf("bye, bye!");
            ct=false;
            break;
        default:
            printf("Opção inválida.");
            break;
        }
    }
}