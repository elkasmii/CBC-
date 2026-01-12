#include "../include/fileio.h"
#include <stdio.h>
#include <stdlib.h>

// Fonction pour lire les données d'un fichier et les stocker dans une liste chaînée
 Node *readFile(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        perror("readFile");
        exit(EXIT_FAILURE);
    }
    
    // Initialiser la tête de la chaînée
     Node *head = NULL;
    char c;
    
    // Lire chaque caractère du fichier et insérer dans la liste chaînée
    while ((c = fgetc(file)) != EOF) {
        insertNode(&head, c);
    }
    
    // Fermer le fichier après lecture
    fclose(file);
    return head;
}

// Fonction pour écrire les données d'une liste chaînée dans un fichier
void writeFile(const char *filename, Node *data) {

    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        perror("writeFile");
        exit(EXIT_FAILURE);
    }
    
    // Écrit chaque noeud de la liste chaînée dans le fichier
    while (data != NULL) {
        fputc(data->data, file);
        data = data->nxt;
    }
    
    fclose(file);
}