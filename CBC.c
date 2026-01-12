#include "../include/cbc.h"
#include <stdio.h>

// Fonction pour chiffrer un bloc de données en utilisant le mode CBC
void encryptBlock(struct Node **block, struct Node *iv) {
    // Vérification si le bloc est nul pour éviter les erreurs
    if (*block == NULL) {
        return;
    }
    
    //  on applique l'opération XOR entre la donnée actuelle et le vecteur d'initialisation (IV)
    
    (*block)->data ^= iv->data;
    
    // Mise à jour du vecteur d'initialisation avec la donnée chiffrée
    iv->data = (*block)->data;
}

// Fonction pour déchiffrer un bloc de données en utilisant le mode CBC
void decryptBlock(struct Node **block, struct Node *iv) {
    // Vérification si le bloc est nul pour éviter les erreurs
    if (*block == NULL) {
        return;
    }
    
    //  on applique l'opération XOR entre la donnée chiffrée et le vecteur d'initialisation (IV)
    
    (*block)->data ^= iv->data;
    
    // Mise à jour du vecteur d'initialisation avec la donnée déchiffrée
    iv->data = (*block)->data;
}