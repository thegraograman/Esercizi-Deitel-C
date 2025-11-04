#include <stdlib.h>
#include <stdio.h>

//Scrivete un programma in grado di fondere due liste ordinate di interi in una singola lista ordinata
//La funzione merge deve ricevere i puntatori al primo nodo di ognuna delle liste da fondere e restituire un puntatore
//al primo nodo della lista


typedef struct elem{
    int valore;
    struct elem* nextPtr;
}Node;

typedef  Node* NodePtr;

void stampaLista(NodePtr);
void insInTesta(NodePtr*, int);
void unisciListeOrdinate(NodePtr*, NodePtr);

int main(){
    NodePtr s1Ptr = NULL;
    NodePtr s2Ptr = NULL;

    // Populate the first list (s1Ptr)
    insInTesta(&s1Ptr, 7);
    insInTesta(&s1Ptr, 3);
    insInTesta(&s1Ptr, 1);

    // Populate the second list (s2Ptr)
    insInTesta(&s2Ptr, 60);
    insInTesta(&s2Ptr, 20);
    insInTesta(&s2Ptr, 0);
    
    printf("Lista 1: ");
    stampaLista(s1Ptr);

    printf("\nLista 2: ");
    stampaLista(s2Ptr);

    unisciListeOrdinate(&s1Ptr, s2Ptr);
    printf("\nLista unita: ");
    stampaLista(s1Ptr);

}


void insInTesta(NodePtr* sPtr, int valoreInserimento){
    NodePtr newNode = (NodePtr)malloc(sizeof(Node));
    if(newNode!= NULL){
        newNode->valore = valoreInserimento;
        newNode->nextPtr = (*sPtr);
    }
    *sPtr = newNode;
}

void stampaLista(NodePtr sPtr){
    while(sPtr!=NULL){
        printf("%d->", sPtr->valore);
        sPtr = sPtr->nextPtr;
    }
    printf("NULL");
}


void unisciListeOrdinate(NodePtr *s1Ptr, NodePtr s2Ptr){
    NodePtr insertNode, precNode, currentNode, nextInsertNode;

    insertNode = s2Ptr;

    while (insertNode != NULL){
        //inserimento ordinato in lista 1
        precNode = NULL;
        currentNode = *s1Ptr;

        while (currentNode != NULL && insertNode->valore > currentNode->valore){
            //Scorrimento in lista 1
            precNode = currentNode;
            currentNode = currentNode->nextPtr;
        }

        nextInsertNode = insertNode->nextPtr; //per scorrere in lista 2

        if (precNode == NULL) { //inserimento in testa
            insertNode->nextPtr = *s1Ptr;
            *s1Ptr = insertNode;
        }
        else{
            insertNode->nextPtr = currentNode;
            precNode->nextPtr = insertNode;
        }

        //Scorrimento in lista 2
        precNode = insertNode;
        insertNode = nextInsertNode;
    }
}