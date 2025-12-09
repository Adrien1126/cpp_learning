# Module 7 — Organisation du code en C++

## 1. Objectif du module

L’objectif est d’apprendre à organiser un projet C++ de manière professionnelle : découpage en modules, gestion des headers, dépendances maîtrisées, compilation incrémentale et architecture idiomatique.

Ce module prépare directement :
- l’utilisation de CMake (Module 8),
- la construction de librairies,
- la conception de moteurs financiers, HPC ou systèmes.

---

## 2. Structure professionnelle d’un projet C++

Structure recommandée :

```

project/
├── include/
│   └── module.hpp
├── src/
│   ├── module.cpp
│   └── main.cpp
└── CMakeLists.txt

````

Principes clés :

- Les headers définissent l’interface (déclarations).
- Les `.cpp` définissent l’implémentation (définitions).
- `main.cpp` doit rester minimal.
- `include/` contient les APIs publiques.
- `src/` contient les implémentations et le programme.

---

## 3. Structure d’un header moderne

Un fichier `.hpp` doit :

1. Être protégé contre les inclusions multiples ;
2. Ne contenir **que des déclarations** ;
3. Ne contenir aucun code exécutable (sauf inline) ;
4. Éviter les includes inutiles.

### Protection avec `#pragma once`

```cpp
#pragma once

int add(int a, int b);
````

Alternative classique :

```cpp
#ifndef MODULE_HPP
#define MODULE_HPP
// ...
#endif
```

---

## 4. Dépendances entre fichiers

Une dépendance est justifiée uniquement si une déclaration est nécessaire.

Mauvaises pratiques :

* inclure `<vector>`, `<iostream>`, `<map>` dans un header sans besoin ;
* inclure d’autres headers « par habitude ».

Impact :

* explosion du temps de compilation,
* couplage inutile,
* complexité accrue de la maintenance.

---

## 5. Compilation incrémentale

Chaque fichier `.cpp` est compilé séparément.
Conséquence :

* Un changement dans un `.cpp` → recompile uniquement ce fichier.
* Un changement dans un `.hpp` → recompile *tous* les fichiers qui l’incluent.

Un découpage propre des headers est donc crucial.

---

## 6. Exemple pédagogique complet

### `include/math.hpp`

```cpp
#pragma once

namespace math {

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);

}
```

### `src/math.cpp`

```cpp
#include "math.hpp"

namespace math {

int add(int a, int b)       { return a + b; }
int subtract(int a, int b)  { return a - b; }
int multiply(int a, int b)  { return a * b; }

}
```

### `src/main.cpp`

```cpp
#include <iostream>
#include "math.hpp"

int main() {
    std::cout << math::add(2, 3) << "\n";
}
```

Compilation :

```bash
g++ -std=c++20 src/main.cpp src/math.cpp -Iinclude/ -o app
```

---

## 7. Anti-patterns à éviter

### 1. Implémentation dans un header (sans inline)

```cpp
// Mauvais
int add(int a, int b) { return a + b; }
```

→ Définition multiple si incluse dans plusieurs `.cpp`.

---

### 2. Includes surdimensionnés dans les headers

```cpp
#include <vector>
#include <iostream>
#include <string>
```

→ Mauvais couplage et compilations inutiles.

---

### 3. Dépendances circulaires

```
A.hpp inclut B.hpp
B.hpp inclut A.hpp
```

→ Erreurs de préprocesseur, architecture cassée.

---

## 8. Déclarations anticipées (forward declarations)

À utiliser quand seul le nom du type est requis :

```cpp
class OrderBook;

class Engine {
public:
    void connect(OrderBook* ob);
};
```

Dans `engine.cpp` :

```cpp
#include "engine.hpp"
#include "order_book.hpp"
```

Avantages :

* réduction du temps de compilation,
* découplage fort.

---

## 9. Résumé des bonnes pratiques

* Headers = déclarations, jamais d’implémentations.
* Inclure uniquement ce qui est strictement nécessaire.
* Éviter les cycles et dépendances inutiles.
* Utiliser `#pragma once`.
* Favoriser les forward declarations.
* Garder `main.cpp` minimal.
* Organiser include/ et src/ proprement.

---

## 10. Préparation pour le module 8

Le module 8 introduira CMake moderne.
Il se reposera directement sur cette architecture.


