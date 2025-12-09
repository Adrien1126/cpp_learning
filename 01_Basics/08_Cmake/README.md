# **MODULE 8 — CMake Moderne**

*(Cours complet + mini-projet, version sans tests)*

---

# 1. Objectifs du module

CMake est l’outil standard de configuration et de génération de projets C++ professionnels.
Ce module enseigne :

* comment structurer un projet avec **CMakeLists.txt** ;
* comment compiler un **exécutable** ;
* comment compiler une **bibliothèque** (statique ou dynamique) ;
* comment gérer les includes et les liens entre modules (`target_include_directories`, `target_link_libraries`) ;
* comment organiser un projet en **multi-dossiers** ;
* comment utiliser des **flags de compilation modernes** ;
* comment comprendre le fonctionnement de la génération du système de build.

À partir d’ici, tous tes projets C++ dans ce parcours utilisent CMake.

---

# 2. Principes fondamentaux de CMake

## 2.1 CMake n’est pas un compilateur

CMake **génère** un système de build (Makefiles, Ninja, projet Xcode, etc.),
puis invoque ton compilateur (`g++`, `clang++`, `cl.exe`).

Workflow :

```
CMakeLists.txt  →  génération du build system  →  compilation réelle
```

---

## 2.2 Structure minimale d’un projet CMake

```
project/
├── CMakeLists.txt
└── src/
    └── main.cpp
```

Fichier minimal :

```cmake
cmake_minimum_required(VERSION 3.20)
project(MyProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(my_app src/main.cpp)
```

---

## 2.3 Génération et compilation

Dans le terminal :

```
mkdir build
cd build
cmake ..
cmake --build .
```

Le binaire apparaît en général dans `build/`.

---

# 3. Commandes essentielles

## 3.1 Compiler un exécutable

```cmake
add_executable(app src/main.cpp)
```

## 3.2 Compiler une bibliothèque

```cmake
add_library(mylib src/module.cpp)
```

Types possibles : `STATIC`, `SHARED`, `OBJECT`.

## 3.3 Spécifier où trouver les headers

```cmake
target_include_directories(mylib PUBLIC include)
```

Visibilité :

* **PRIVATE** : utilisé seulement pour compiler la bibliothèque.
* **PUBLIC** : propagé automatiquement aux cibles qui la lient.
* **INTERFACE** : utilisé uniquement par les dépendants, pas par la cible elle-même.

## 3.4 Lier une bibliothèque à un exécutable

```cmake
target_link_libraries(app PRIVATE mylib)
```

## 3.5 Ajouter des options de compilation

```cmake
target_compile_options(app PRIVATE -Wall -Wextra -Wpedantic -Werror)
```

---

# 4. Organisation professionnelle d’un projet

Structure standard :

```
project/
├── include/
│   └── module.hpp
├── src/
│   ├── module.cpp
│   └── main.cpp
└── CMakeLists.txt
```

Exemple de CMake :

```cmake
add_library(core src/module.cpp)
target_include_directories(core PUBLIC include)

add_executable(app src/main.cpp)
target_link_libraries(app PRIVATE core)
```

---

# 5. Projets multi-modules

Exemple (issu du mini-projet du module 7) :

```
math/
├── include/math/
│     ├── arithmetic.hpp
│     └── algebra.hpp
├── src/
│     ├── arithmetic.cpp
│     ├── algebra.cpp
│     └── main.cpp
└── CMakeLists.txt
```

Correspondance CMake :

```cmake
add_library(math_lib
    src/arithmetic.cpp
    src/algebra.cpp
)

target_include_directories(math_lib PUBLIC include)

add_executable(math_app src/main.cpp)
target_link_libraries(math_app PRIVATE math_lib)
```

---

# 6. Bonnes pratiques CMake

* Toujours utiliser des **targets** (pas de variables globales de flags).
* Toujours utiliser PUBLIC / PRIVATE / INTERFACE.
* Toujours séparer bibliothèque(s) et exécutable(s).
* Toujours générer dans un dossier `build/` (out-of-source build).
* Inclure les headers via `target_include_directories`, jamais via des variables globales.

---

# **Mini-Projet : Calculator CLI**

Objectif : construire un petit projet C++ propre, structuré, compilé via CMake.

---

## Structure attendue

```
calculator/
├── include/calculator/
│     └── operations.hpp
├── src/
│     ├── operations.cpp
│     └── main.cpp
└── CMakeLists.txt
```

---

## Étape 1 — Header `operations.hpp`

```cpp
#pragma once

namespace calc {

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

}
```

---

## Étape 2 — Implémentation `operations.cpp`

```cpp
#include "calculator/operations.hpp"
#include <stdexcept>

namespace calc {

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }

double divide(double a, double b) {
    if (b == 0.0) throw std::runtime_error("Division by zero");
    return a / b;
}

}
```

---

## Étape 3 — Programme principal `main.cpp`

```cpp
#include <iostream>
#include "calculator/operations.hpp"

int main() {
    double a = 10, b = 2;
    std::cout << "a + b = " << calc::add(a, b) << "\n";
}
```

---

## Étape 4 — CMakeLists.txt

```cmake
cmake_minimum_required(VERSION 3.20)
project(CalculatorCLI LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Bibliothèque
add_library(calc_lib
    src/operations.cpp
)

target_include_directories(calc_lib PUBLIC include)

# Exécutable
add_executable(calc_app src/main.cpp)
target_link_libraries(calc_app PRIVATE calc_lib)

# Flags de compilation stricts
target_compile_options(calc_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)
target_compile_options(calc_app PRIVATE -Wall -Wextra -Wpedantic -Werror)
```

---

## Étape 5 — Compilation et exécution

```
mkdir build
cd build
cmake ..
cmake --build .
./calc_app
```

---

# 9. Exercices d’apprentissage actif

**Exercice 1 — Ajouter une fonction `power(a, n)`**

* Ajouter l’API + implémentation.
* Recompiler.

**Exercice 2 — Créer un module `io`**

Structure :

```
include/io/
    io.hpp
src/io.cpp
```

Fonction :
`double readNumber();`

Créer une bibliothèque `io_lib` et la lier à `calc_app`.

**Exercice 3 — Étendre l’architecture**

Créer :

```
calculator/
├── include/
├── src/
├── cmake/
└── CMakeLists.txt
```

(première étape vers un projet modulaire réel).

---

# 10. Conclusion du module

À l’issue de ce module, tu sais :

* structurer un projet CMake moderne ;
* compiler des bibliothèques et des exécutables ;
* gérer correctement les headers et dépendances ;
* appliquer les bonnes pratiques professionnelles d’organisation.

Tu peux maintenant passer au **Module 9 — Pointeurs et Références**, qui introduira les tests GoogleTest.


