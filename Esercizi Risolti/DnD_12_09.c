/*Scrivete un programma che concatenu due liste collegate di caratteri.
Il programma deve includere la funzione concatenate che riceve come argomenti
i puntatori a entrambe le liste e concatena la seconda lista alla prima*/

#include <stdlib.h>
#include <stdio.h>

typedef struct elem{
    int valore;
    struct elem* nextPtr;
}Node;

typedef  Node* NodePtr;

void stampaLista(NodePtr);
void insInTesta(NodePtr*, int);
void unisciListe(NodePtr s1Ptr, NodePtr s2Ptr);

int main(){
    NodePtr s1Ptr = NULL;
    NodePtr s2Ptr = NULL;

    // Populate the first list (s1Ptr)
    insInTesta(&s1Ptr, 1);
    insInTesta(&s1Ptr, 1);
    insInTesta(&s1Ptr, 1);

    // Populate the second list (s2Ptr)
    insInTesta(&s2Ptr, 6);
    insInTesta(&s2Ptr, 8);
    insInTesta(&s2Ptr, 0);
    
    printf("Lista 1: ");
    stampaLista(s1Ptr);

    printf("\nLista 2: ");
    stampaLista(s2Ptr);

    unisciListe(s1Ptr, s2Ptr);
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

void unisciListe(NodePtr s1Ptr, NodePtr s2Ptr){
    NodePtr currentPtr = s1Ptr;
    while (currentPtr->nextPtr!= NULL){
        currentPtr = currentPtr->nextPtr;
    }
    currentPtr->nextPtr = s2Ptr;
}
