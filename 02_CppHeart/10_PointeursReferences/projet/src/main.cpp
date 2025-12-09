#include <iostream>
#include "Node.hpp"

int main() {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_front(head, 5);
    head = push_back(head, 15);
    print(head);
    Node* foundNode = find(head, 15);
    if (foundNode) {
        std::cout << "Found node with value: " << foundNode->value << std::endl;
    } else {
        std::cout << "Node not found." << std::endl;
    }

    head = insert_after(head, 10, 12); 
    head = erase(head, 5); 

    std::cout << "La taille de la liste chainée est : "<< size(head) << "\n"; 

    head = reverse(head); 
    std::cout << "Liste inversée\n"; 
    print(head); 

    Node* previousNode = find_previous(head, 15); 
    if (previousNode) {
        std::cout << "Noeud trouvé avec valeur: " << previousNode->value << "\n";     
    }
    else {
        std::cout << "Node not found\n"; 
    }

    destroy(head);
    return 0;
}