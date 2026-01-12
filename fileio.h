#ifndef FILEIO_H_INCLUDED
#define FILEIO_H_INCLUDED


// #include "../CBC/include/linkedlist.h"
#include "linkedlist.h" 

// Fonction pour lire les données d'un fichier et les stocker dans une liste chaînée
 Node *readFile(const char *filename);

// Fonction pour écrire les données d'une liste chaînée dans un fichier
void writeFile(const char *filename, struct Node *data);




#endif // FILEIO_H_INCLUDED
