#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
typedef struct no
{
    int codigo;
    char nome[20];
    struct no *next;
} no;
struct no *corrente,*auxiliar,*inicio,*auxiliar2;

void enterdata() // função que será utilizada dentro das outras para a inserção dos dados da struct.
{
    printf("\nInforme o codigo");
    scanf("%d",&corrente->codigo);
    printf("\nInforme o nome");
    scanf("%s",&corrente->nome);
}
void classificacao() // função que recebe os inputs e os classifica em ordem alfabética, movendo os ponteiros de acordo.
{
int achou = 0;
corrente = (no*)malloc (sizeof(no));
enterdata();
auxiliar = inicio;
if(inicio==NULL){
    inicio = corrente;
    corrente -> next = NULL;
    printf("\n Primeiro elemento da lista ...");
    system("pause");
    achou = 1;
}else{
    if(strcmp(corrente->nome,auxiliar->nome)<0){
        corrente->next = auxiliar;
        inicio = corrente;
        achou = 1;
    }else{
    auxiliar2 = auxiliar -> next; //sincronizacao de ponteiro
    while(auxiliar2 != NULL){
        if(strcmp(corrente->nome,auxiliar->nome)>= 0 && strcmp(corrente->nome,auxiliar2->nome)<= 0){
        auxiliar->next = corrente;
        corrente->next = auxiliar2;
        printf("\n Elementos inseridos com sucesso no meio da lista\n");
        system("pause");
        achou = 1;
        break;
        }else{
        auxiliar = auxiliar->next;
        auxiliar2 = auxiliar2->next;
        }
    }
    }
}

if(achou == 0 && strcmp(corrente->nome,auxiliar->nome)>= 0){
    auxiliar->next=corrente;
    corrente->next=NULL;
    achou = 1;
    printf("\n Elemento inserido no final da lista");
    system("pause");
}
}

void busca() //função que a realiza a busca de um dado da struct por meio do código dele (busca por int).
{
    int codBusca;
    if(inicio!=NULL)
    {
        printf("\nInsira o codigo que esta buscando:\n");
        scanf("%d",&codBusca);
        while(auxiliar)
        {
            if(auxiliar->codigo==codBusca)
            {
                printf("Codigo:%d\n",auxiliar->codigo);
                printf("Nome:%s\n",auxiliar->nome);
                system("pause");
                system("cls");

            }
            else
            {
                printf("Dados nao encontrados.\n");
                system("pause");
                system("cls");
            }
            auxiliar=auxiliar->next;
        }
    }
    else
    {
        printf("Dados nao existentes.\n");
        system("pause");
        system("cls");
    }
}
void consulta() //função que realiza a busca do dado por meio do nome na lista (busca por string)
{
    char busca[20];
    int achou = 0;
    int k=0;

    if(inicio==NULL)
    {
        printf("\n Lista vazia...\n");
        system("pause");
    }
    else
    {
        printf("\n Informe o nome a ser consultado.");
        scanf("%s",&busca);
        auxiliar=inicio;
        while(auxiliar!=NULL)
        {
            k++;
            if(strcmp(busca,auxiliar->nome)==0)
            {
                printf("\n Registro encontrado na posicao %d",k);
                system("pause");
                achou = 1;
                break;

            }
            else
            {
                auxiliar = auxiliar ->next;
            }
        }
        if(achou==0)
        {
            printf("\n Registro nao encontrado na tabela");
            system("pause");
        }
    }
}

void exibirlista() //função que exibe todos os itens dentro da lista.
{
auxiliar = inicio;
while(auxiliar!=NULL){
    printf("\nCodigo: %d\n",auxiliar->codigo);
    printf("\nNome: %s\n",auxiliar->nome);
    auxiliar = auxiliar -> next;
}
}

void remover() // função que remove um item da lista (realizado por meio da string)
{
char busca[20];
int achou = 0;
if(inicio == NULL)
    {
        printf("\n Lista nao encontrada\n");
        system("pause");
    }
    else{
        printf("\nInforme o nome a ser removido:\n");
        scanf("%s",&busca);
        auxiliar = inicio;
        if(strcmp(auxiliar->nome,busca)==0){
            inicio = inicio->next;
            free(auxiliar);
            printf("\n Removido com sucesso o primeiro elemento da lista");
            system("pause");
            achou = 1;

        }else{
        corrente = auxiliar;
        auxiliar = auxiliar -> next;
        while(auxiliar!=NULL){
            if(strcmp(auxiliar->nome,busca)==0){
                corrente->next=auxiliar->next;
                free(auxiliar);
                printf("\n Removido com sucesso o elemento\n");
                system("pause");
                achou = 1;
                break;
            }else{
            auxiliar = auxiliar -> next;
            corrente = corrente -> next;
            }
        }
        }
    }
    if(achou ==0){
        printf("\nElemento nao encontrado.\n");
        system("pause");

    }

}

int main()
{
    int Op;


    while(Op!=6)
    {
        printf("--- [1] Insira dados ---\n");
        printf("- [2] Busca (por código) -\n");
        printf("- [3] Consulta por nome -\n");
        printf("------ [4] Apagar -------\n");
        printf("--- [5] Exibir Lista ---\n");
        printf("------ [6] Sair  -------\n");

        scanf("%d",&Op);
        switch (Op)
        {
        case 1:
            classificacao();
            break;
        case 2:
            busca();
            break;
        case 3:
            consulta();
            break;
        case 4:
            remover();
            break;
        case 5:
            exibirlista();
            break;
        case 6:
            return 0;
        }
    }
}


