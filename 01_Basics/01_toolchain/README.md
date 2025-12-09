# Module 1 — Compilation & Toolchain

Ce module se lit de façon linéaire.
À chaque section importante, tu implémentes un exemple concret dans le dossier :

```
module1-toolchain/
├── README.md
└── examples/
    ├── ex01-pipeline-minimal/
    ├── ex02-pipeline-detalle/
    ├── ex03-module-simple/
    └── ex04-erreur-linkage/
```

Les chemins proposés sont indicatifs : tu peux les adapter, mais garde une convention claire.

---

## 1. Introduction

La compilation est le processus qui transforme du code source C++ en un programme exécutable. Comprendre ce pipeline est essentiel pour :

* écrire du code correct,
* diagnostiquer les erreurs,
* structurer un projet,
* éviter des erreurs classiques (`undefined reference`, `multiple definition`, violations de la One Definition Rule, etc.).

Ce module présente :

* les différentes phases de la compilation,
* les outils associés,
* la séparation des fichiers `.hpp` et `.cpp`,
* les flags recommandés,
* les erreurs typiques à éviter,

avec des exemples concrets à implémenter.

---

## 2. Pipeline de compilation

Un fichier C++ passe par quatre étapes successives :

1. Préprocessing
2. Compilation
3. Assemblage
4. Linkage

L’objectif est de savoir :

* ce que fait chaque étape,
* quels fichiers intermédiaires sont produits,
* comment reproduire ces étapes manuellement.

### 2.1 Exemple de base : un programme minimal

Dans le dossier :

`examples/ex01-pipeline-minimal/`

créer un fichier `main.cpp` :

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, compilation pipeline!" << std::endl;
    return 0;
}
```

Compilation simple (une seule commande) :

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror main.cpp -o app
./app
```

Ce programme sera utilisé comme point de départ pour illustrer le pipeline détaillé.

---

### 2.2 Préprocessing

Le préprocesseur transforme le fichier source en un fichier unique dans lequel :

* les directives `#include` sont remplacées par le contenu des fichiers inclus,
* les macros sont substituées,
* les directives conditionnelles (`#ifdef`, `#ifndef`, etc.) sont résolues.

Commande :

```bash
g++ -E main.cpp -o main.i
```

Résultat : un fichier `main.i` contenant une version préparée du code source, généralement très volumineuse.

**Travail concret :**

Dans `examples/ex02-pipeline-detalle/` :

1. Copier `main.cpp` (le même que précédemment).
2. Générer `main.i`.
3. Ouvrir `main.i` dans un éditeur et repérer où apparaît le code lié à `#include <iostream>`.

---

### 2.3 Compilation

Cette étape convertit le C++ préprocesseé en assembleur.

Commande :

```bash
g++ -S main.i -o main.s
```

Résultat : un fichier `main.s` contenant le code assembleur généré par le compilateur.

**Travail concret :**

Toujours dans `examples/ex02-pipeline-detalle/` :

1. Générer `main.s`.
2. Ouvrir `main.s` et localiser l’étiquette (label) correspondant à `main` (souvent `_Z4mainv` ou similaire selon la plateforme).

---

### 2.4 Assemblage

L’assembleur transforme le code assembleur en un fichier objet binaire contenant notamment :

* du code machine,
* des symboles définis,
* des symboles externes non résolus.

Commande :

```bash
g++ -c main.s -o main.o
```

Résultat : un fichier `main.o`.

**Travail concret :**

Toujours dans `examples/ex02-pipeline-detalle/` :

1. Générer `main.o`.

2. Inspecter les symboles avec :

   ```bash
   nm main.o
   ```

3. Repérer le symbole `main` et sa section (généralement `T`).

---

### 2.5 Linkage

La phase de linkage combine :

* un ou plusieurs fichiers objets `.o`,
* des bibliothèques (standard ou externes),

pour produire un exécutable final.

Commande :

```bash
g++ main.o -o app
```

Le linker résout les symboles externes, applique l’édition de liens et finalise le binaire.

**Travail concret :**

Toujours dans `examples/ex02-pipeline-detalle/` :

1. Lancer la commande de linkage ci-dessus.
2. Exécuter `./app` et vérifier que le programme fonctionne comme dans l’exemple minimal.

---

## 3. Fichiers `.hpp` et `.cpp`

Le compilateur traite chaque fichier `.cpp` indépendamment.
Cela implique :

* `.hpp` : contient les déclarations accessibles à plusieurs unités de compilation,
* `.cpp` : contient les définitions (implémentations).

Lorsqu’un fichier `.cpp` est compilé, il n’a aucune connaissance directe des autres `.cpp`.
Les `.hpp` sont inclus via le préprocesseur afin de partager les déclarations.

### 3.1 Exemple : module `math`

Dans le dossier :

`examples/ex03-module-simple/`

créer trois fichiers.

`math.hpp` (déclaration) :

```cpp
#pragma once

int add(int a, int b);
```

`math.cpp` (définition) :

```cpp
#include "math.hpp"

int add(int a, int b) {
    return a + b;
}
```

`main.cpp` :

```cpp
#include <iostream>
#include "math.hpp"

int main() {
    int result = add(2, 5);
    std::cout << "2 + 5 = " << result << std::endl;
    return 0;
}
```

Compilation correcte :

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror main.cpp math.cpp -o app
./app
```

**Point important :**

* `main.cpp` connaît seulement la déclaration dans `math.hpp`.
* `math.cpp` fournit la définition.
* Le linkage combine les deux.

---

## 4. One Definition Rule (ODR)

Le standard C++ impose la One Definition Rule :

1. Une entité (fonction, variable, classe) doit avoir une seule définition dans tout le programme.
2. Les déclarations peuvent être multiples si elles sont identiques.
3. Les définitions dans les headers doivent être marquées `inline` si elles sont incluses dans plusieurs unités de compilation.

Erreurs ODR typiques :

* Définir une fonction dans un header sans `inline`.
* Définir une variable globale dans un header.
* Dupliquer la définition d’une fonction dans plusieurs `.cpp`.

### 4.1 Exemple : erreur de linkage (undefined reference)

Dans le dossier :

`examples/ex04-erreur-linkage/`

créer :

`math.hpp` :

```cpp
#pragma once

int add(int a, int b);
```

`main.cpp` :

```cpp
#include <iostream>
#include "math.hpp"

int main() {
    std::cout << add(1, 2) << std::endl;
    return 0;
}
```

Compiler uniquement `main.cpp` :

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror main.cpp -o app
```

Résultat attendu : erreur de type `undefined reference to 'add(int, int)'` lors de l’édition de liens.

**Correction :**

* Ajouter `math.cpp` contenant la définition.
* Recompiler en ajoutant `math.cpp` :

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror main.cpp math.cpp -o app
```

---

## 5. Flags de compilation recommandés

Pour un environnement exigeant (production ou formation sérieuse), les options suivantes sont recommandées :

```bash
-std=c++20
-Wall
-Wextra
-Wpedantic
-Werror
-O2
```

Explications :

* `-std=c++20` : spécifie la version du standard.
* `-Wall` : active les avertissements classiques.
* `-Wextra` : active des avertissements supplémentaires.
* `-Wpedantic` : force le respect strict du standard.
* `-Werror` : transforme les avertissements en erreurs.
* `-O2` : active les optimisations adaptées à la plupart des usages.

Pour le debugging :

```bash
-g
```

Pour détecter les erreurs mémoire :

```bash
-fsanitize=address
-fsanitize=undefined
```

### 5.1 Exemple concret avec flags

Dans chacun des exemples précédents (`ex01`, `ex02`, `ex03`), tu peux recompiler en ajoutant `-g` et/ou les sanitizers, par exemple :

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -Werror -g main.cpp math.cpp -o app
```

Objectif : prendre l’habitude d’utiliser toujours un ensemble de flags stricts.

---

## 6. Structure minimale d’un projet C++

Une architecture propre sépare clairement :

* les fichiers d’implémentation,
* les headers,
* la configuration (CMake).

Structure recommandée (à utiliser pour les mini-projets, pas forcément pour les petits exemples) :

```
project/
├── include/
│   └── module.hpp
├── src/
│   ├── main.cpp
│   └── module.cpp
└── CMakeLists.txt
```

Cette structure est standard dans les environnements industriels.

Dans le Module 1, tu peux te concentrer sur les exemples simples sans CMake. CMake sera traité de manière structurée dans un module dédié.

---

## 7. Erreurs classiques liées à la compilation

1. **Undefined reference**
   Oubli de lier un fichier `.cpp` contenant la définition d’une fonction déclarée dans un header.

2. **Multiple definition**
   Définition d’une fonction dans un header sans `inline`, incluse dans plusieurs `.cpp`.

3. **Mauvaise gestion des includes**
   Boucles d’inclusion ou inclusions inutiles.

4. **Mauvaise séparation déclarations / définitions**
   Code implémenté dans un header sans nécessité, dupliquant les définitions.

Les exemples `ex03` et `ex04` sont conçus pour illustrer ces points.

---

## 8. Exercices (à formaliser à partir des exemples)

Tu as déjà commencé à couvrir les exercices en construisant les exemples `ex01` à `ex04`. Tu peux maintenant les reprendre sous forme d’exercices formels :

1. Reproduire le pipeline complet sur un fichier `main.cpp` (ex01, ex02).
2. Créer un module simple `math` séparé (`math.hpp`, `math.cpp`, `main.cpp`) et le compiler manuellement (ex03).
3. Provoquer une erreur de linkage (`undefined reference`) en omettant une définition, puis corriger (ex04).
4. Utiliser `nm` sur un `.o` pour observer les symboles définis et non définis.
