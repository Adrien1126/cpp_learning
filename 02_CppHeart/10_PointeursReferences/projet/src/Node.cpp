#include <iostream>
#include "Node.hpp"

Node* push_front(Node* head, int value) {
    Node* new_node = new Node{value, head};
    return new_node;
}

Node* push_back(Node* head, int value) {
    Node* new_node = new Node{value, nullptr}; 
    if(!head) {
        return new_node; 
    }
    Node* current = head; 
    while (current->next) {
        current = current->next; 
    }
    current->next = new_node;
    return head;
}

void print(const Node* head) {
    // Afin de ne pas modifier la liste, on utilise un pointeur constant, l'adresse ne peut pas être modifiée
    const Node* current = head; 
    while(current) {
        std::cout << current->value << " "; 
        current = current->next; 
    }
    std::cout << std::endl;
}

void destroy(Node* head) {
    if (!head) {
        return; 
    }
    Node* current = head; 
    while (current) {
        Node* next = current->next;
        delete current;
        current = next; 
    }
}

Node* find(Node* head, int value) {
    if (!head) {
        return nullptr; 
    }
    Node* current = head; 
    while (current) {
        if (current->value == value) {
            return current;
        }
        current = current->next;
    }
    return nullptr;
}

Node* insert_after(Node* head, int target, int value){
    if (!head) {
        return head; 
    }
    Node* current = head; 
    while (current) {
        if (current->value == target){
            Node* new_node = new Node;
            new_node->value = value;
            new_node->next = current->next;

            current->next = new_node; 
            return head; 
        }
        else {
            current = current->next; 
        }
    }
    return head; 
}

Node* erase(Node* head, int value) {
    if (!head) {
        return head; 
    }
    Node* current = head;
    // Cas où c'est le premier de la liste
    if (current->value == value){
        head = current->next;
        delete current;
        return head;
    }
    // Cas au millieu de la liste
    while (current && current->next) {
         if (current->next->value == value) {
            Node* to_delete = current->next;
            current->next = to_delete->next;
            delete to_delete; 
            return head;
         }
         else{
            current = current->next;
         }
    }
    return head;
}

size_t size(const Node* head) {
    if (!head) {
        return 0;
    }
    size_t size = 0; 
    const Node* current = head; 
    while (current) {
        size += 1; 
        current = current->next; 
    }
    return size; 
}

Node* reverse(Node* head) {
    // Cas liste vide ou un élément
    if (!head || head->next == nullptr) {
        return head; 
    }
    Node* prev = nullptr; 
    Node* current = head; 
    while (current) {
        Node* next = current->next; 
        current->next = prev; 
        prev = current; 
        current = next; 
    }
    return prev; 
}

Node* find_previous(Node* head, int target) {
    if (!head || !(head->next)) {
        return nullptr; 
    }
    Node* current = head; 
    while (current && current->next) {
        if (current->next->value == target){
            return current; 
        }
        else {
            current = current->next; 
        }
    }
    return nullptr; 
}