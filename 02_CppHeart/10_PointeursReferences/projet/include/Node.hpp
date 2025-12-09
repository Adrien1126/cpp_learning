#pragma once
#include <cstddef> // Pour size_t

struct Node {
    int value; 
    Node* next; 
}; 

// Function prototypes
// Ajoute un nouvel élément au début de la liste
Node* push_front(Node* head, int value); 
// Ajoute un nouvel élément à la fin de la liste
Node* push_back(Node* head, int value);
// Affiche les éléments de la liste
void print(const Node* head); 
// Détruit la liste et libère la mémoire
void destroy(Node* head);
// Recherche un élément dans la liste
Node* find(Node* head, int value);
// Insère un nouveau nœud juste après le premier nœud contenant target.
Node* insert_after(Node* head, int target, int value);
// Supprime le premier nœud contenant la valeur spécifiée
Node* erase(Node* head, int value);
// Calcule la taille de la liste
size_t size(const Node* head);
// Renverse la liste chaînée
Node* reverse(Node* head);
// Retourne le noeud précedent celui qui contient target
Node* find_previous(Node* head, int target);