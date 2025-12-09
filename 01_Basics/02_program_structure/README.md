# Module 2 — Structure d’un programme C++

## 1. Introduction

Ce module présente la structure minimale d’un programme C++, le rôle des directives d’inclusion, la fonction `main`, le fonctionnement des flux d’entrée et de sortie, l’usage des namespaces et les conventions d’écriture recommandées dans l’industrie.

L’objectif est de maîtriser les éléments fondamentaux d’un fichier source C++ afin d’écrire des programmes simples, lisibles et correctement structurés.
Des exemples concrets sont fournis dans le dossier `examples/`.

---

## 2. Structure minimale d’un fichier C++

Un fichier source C++ typique contient trois sections principales :

1. les directives d’inclusion (`#include`) ;
2. d’éventuelles déclarations supplémentaires ;
3. la fonction `main` (point d’entrée du programme).

Exemple minimal :

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, World!" << std::endl;
    return 0;
}
```

---

## 3. La fonction `main`

La fonction `main` est obligatoire pour tout programme C++ exécutable.
Deux signatures standards existent :

```cpp
int main();
```

ou :

```cpp
int main(int argc, char** argv);
```

La fonction doit retourner un entier :

* `return 0;` indique une exécution correcte,
* toute autre valeur peut indiquer une erreur.

Si aucune instruction `return` n’est fournie, `main` renvoie implicitement `0`.

---

## 4. Entrées et sorties (I/O)

La bibliothèque standard fournit trois flux essentiels :

* `std::cout` : sortie standard ;
* `std::cin` : entrée standard ;
* `std::cerr` : sortie d’erreur.

Exemple simple :

```cpp
#include <iostream>

int main() {
    std::cout << "Entrez un nombre : ";
    int x;
    std::cin >> x;

    std::cout << "Vous avez entré : " << x << "\n";
    return 0;
}
```

### Remarque sur `std::endl`

`std::endl` écrit un saut de ligne **et** force un flush du buffer de sortie.
L’usage de `"\n"` est préférable dans la majorité des cas.

---

## 5. Les directives `#include`

La directive `#include` copie le contenu d’un fichier dans le fichier source actuel **avant** la compilation (via le préprocesseur).

Deux formes existent :

### 5.1 Headers standards

```cpp
#include <iostream>
```

Recherche dans les répertoires standard du compilateur.

### 5.2 Headers locaux

```cpp
#include "mymodule.hpp"
```

Recherche d’abord dans le répertoire du fichier courant.

---

## 6. Namespaces

La bibliothèque standard est encapsulée dans le namespace `std`.

Bonnes pratiques :

* ne jamais utiliser `using namespace std;` dans un fichier header ;
* privilégier toujours la qualification explicite :

```cpp
std::cout << "Message\n";
```

Cela évite les conflits de noms et maintient la lisibilité.

---

## 7. Bonnes pratiques d’écriture

1. Les includes doivent être placés en tête de fichier.
2. Inclure uniquement ce qui est réellement utilisé.
3. Ne pas faire `using namespace std;`.
4. Utiliser `"\n"` plutôt que `std::endl` sauf nécessité de flush.
5. Éviter les variables globales.
6. Garder `main.cpp` minimal et déporter la logique dans d’autres modules.
7. Structurer le code de manière lisible et cohérente.

---

## 8. Structure recommandée d’un programme simple

Pour ce module, les exemples se trouvent dans :

```
module2-program-structure/
└── examples/
    └── example01-basic/
        ├── main.cpp
        ├── input_example.cpp
        └── output_example.cpp
```

---

## 9. Exemples

### 9.1 Programme élémentaire

`examples/example01-basic/main.cpp`

```cpp
#include <iostream>

int main() {
    std::cout << "Programme minimal\n";
    return 0;
}
```

### 9.2 Lecture d’un entier

`examples/example01-basic/input_example.cpp`

```cpp
#include <iostream>

int main() {
    std::cout << "Entrez un entier : ";
    int x;
    std::cin >> x;

    if (!std::cin) {
        std::cerr << "Erreur : entrée invalide.\n";
        return 1;
    }

    std::cout << "Valeur reçue : " << x << "\n";
    return 0;
}
```

### 9.3 Sortie formatée

`examples/example01-basic/output_example.cpp`

```cpp
#include <iostream>

int main() {
    int a = 5;
    int b = 3;

    std::cout << "a = " << a << ", b = " << b << "\n";
    std::cout << "a + b = " << (a + b) << "\n";
    return 0;
}
```

---

## 10. Exercices

1. Écrire un programme qui lit deux entiers et affiche leur somme.
2. Écrire un programme qui lit une chaîne de caractères et affiche sa longueur
   (remarque : `std::cin >> str` lit un seul mot ; `std::getline` lit une ligne).
3. Écrire un programme qui :

   * demande un nombre,
   * vérifie que l’entrée est valide,
   * affiche si le nombre est pair ou impair.

---

Ce module prépare l’utilisation correcte des types fondamentaux, traités dans le **Module 3 – Types fondamentaux**.
