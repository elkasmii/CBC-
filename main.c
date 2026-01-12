

#include "../include/cbc.h"
#include "../include/fileio.h"
#include "../include/linkedlist.h"

#include <stdio.h>  //  bibliothèque fournit des fonctions pour les opérations d'entrée/sortie standard, comme printf et scanf.
#include <stdlib.h> // bibliothèque offre des fonctions pour la gestion de la mémoire dynamique, telles que malloc et free.
#include <string.h> //  bibliothèque contient des fonctions pour manipuler des chaînes de caractères, telles que strcpy et strlen.

int main() {
    // Lire les données d'un fichier dans une liste chaînée
     Node *data = readFile("../Makefiles/input.txt");
    printf("Original Data: ");
    displayList(data);
    
    // Coder une liste chaînée par CBC encryption
     Node *iv = createNode('0');
     Node *current = data;
    while (current != NULL) {
        encryptBlock(&current, iv);
        current = current->nxt;
    }
    
    printf("Encrypted Data: ");
    displayList(data);
    
    // Écrire les données codées dans un fichier
    writeFile("../Makefiles/output.txt", data);
    
    // Vider la liste
    while (data != NULL) {
         Node *temp = data;
        data = data->nxt;
        free(temp);
    }
    
    free(iv);
    
    return 0;
}