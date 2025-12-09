# Module 4 — Contrôle du flux

## 1. Introduction

Ce module présente les structures fondamentales de contrôle en C++, notamment les instructions conditionnelles (`if`, `else`, `switch`) et les boucles (`for`, `while`, `do-while`, range-based for`).
Le contrôle du flux constitue la base de toute logique algorithmique.
Nous étudierons également la portée des variables, les règles d'évaluation, et les pièges courants.

---

## 2. Instruction `if`

L’instruction `if` permet d’exécuter conditionnellement un bloc de code.

### Exemple simple

```cpp
if (x > 0) {
    std::cout << "positif\n";
}
```

### Avec `else`

```cpp
if (x > 0) {
    std::cout << "positif\n";
} else {
    std::cout << "non positif\n";
}
```

### Avec `else if`

```cpp
if (x > 0) {
    std::cout << "positif\n";
} else if (x < 0) {
    std::cout << "négatif\n";
} else {
    std::cout << "zéro\n";
}
```

---

## 3. Instruction `switch`

L’instruction `switch` permet de sélectionner une branche selon la valeur d’une expression entière ou énumérée.

### Exemple simple

```cpp
switch (value) {
    case 1:
        std::cout << "un\n";
        break;
    case 2:
        std::cout << "deux\n";
        break;
    default:
        std::cout << "autre\n";
        break;
}
```

### Points importants

1. `switch` ne fonctionne qu’avec des types intégraux (entiers, enums).
2. Toujours ajouter `break` pour éviter le *fall-through* involontaire.
3. Les cas peuvent être regroupés :

```cpp
switch (value) {
    case 1:
    case 2:
        std::cout << "un ou deux\n";
        break;
}
```

---

## 4. Boucle `while`

La boucle `while` évalue la condition avant chaque itération.

Exemple :

```cpp
int i = 0;
while (i < 5) {
    std::cout << i << "\n";
    ++i;
}
```

---

## 5. Boucle `do-while`

La boucle `do-while` exécute le corps **au moins une fois**.

```cpp
int x;
do {
    std::cout << "Entrez un nombre positif : ";
    std::cin >> x;
} while (x < 0);
```

---

## 6. Boucle `for`

La forme classique du `for` :

```cpp
for (int i = 0; i < 10; ++i) {
    std::cout << i << "\n";
}
```

Composants :

* initialisation ;
* condition ;
* expression d’incrément.

### Exemple équivalent avec `while`

```cpp
int i = 0;
while (i < 10) {
    std::cout << i << "\n";
    ++i;
}
```

---

## 7. Range-based `for` (C++11+)

Permet d’itérer simplement sur un conteneur :

```cpp
std::vector<int> v {1, 2, 3};

for (int x : v) {
    std::cout << x << "\n";
}
```

Avec référence (évite la copie) :

```cpp
for (int& x : v) {
    x *= 2;
}
```

Avec `const&` pour lecture seule :

```cpp
for (const auto& x : v) {
    std::cout << x << "\n";
}
```

---

## 8. Mots-clés `break` et `continue`

### `break`

Sort immédiatement de la boucle la plus proche.

```cpp
for (int i = 0; i < 10; ++i) {
    if (i == 5) break;
}
```

### `continue`

Passe directement à l’itération suivante.

```cpp
for (int i = 0; i < 10; ++i) {
    if (i % 2 == 0) continue;
    std::cout << i << "\n";
}
```

---

## 9. Portée et durée de vie des variables

### Portée locale d’un bloc

Une variable déclarée dans un bloc `{}` n’existe qu’à l’intérieur de ce bloc.

```cpp
if (x > 0) {
    int y = 10;   // y existe ici
}                 // y n’existe plus ici
```

### Portée dans une boucle

```cpp
for (int i = 0; i < 3; ++i) {
    // i existe ici
}
// i n'existe plus ici
```

### Mauvaise pratique

```cpp
int i;
for (i = 0; i < 3; ++i) { /* ... */ }
// i fuite en dehors du for
```

---

## 10. Expressions booléennes

En C++, tout type numérique peut être évalué comme un booléen :

* 0 → faux
* toute autre valeur → vrai

### Exemple

```cpp
int x = 5;
if (x) { /* vrai */ }

int y = 0;
if (y) { /* faux */ }
```

### Comparaison explicite recommandée

```cpp
if (x != 0) { … }
```

---

## 11. Pièges courants

### 11.1 Condition d’affectation accidentelle

```cpp
if (x = 5) { ... }  // affecte 5 à x, toujours vrai
```

Écrire toujours :

```cpp
if (x == 5) { ... }
```

### 11.2 Boucles infinies involontaires

```cpp
int i = 0;
while (i < 10) {
    std::cout << i;
    // oubli du ++i
}
```

### 11.3 Oublier les breaks dans un switch

```cpp
switch(x) {
    case 1:
        // ...
    case 2:
        // ...
}
```

→ exécute 1 puis 2 (fall-through non voulu).

---

## 12. Exemples pratiques (à mettre dans `examples/`)

### 12.1 Conditions

`examples/if_examples.cpp`

### 12.2 Switch

`examples/switch_examples.cpp`

### 12.3 Boucles

`examples/loops.cpp`

### 12.4 Range-based for

`examples/range_for.cpp`

### 12.5 Contrôle utilisateur avec boucle do-while

`examples/user_input_loop.cpp`

---

## 13. Exercices

1. Écrire un programme qui lit un entier et affiche :

   * “positif”
   * “négatif”
   * “zéro”.

2. Écrire un programme qui lit un entier `n` et affiche les nombres de 1 à `n`.

3. Construire une table de multiplication de 1 à 10 avec deux boucles `for`.

4. Écrire un programme qui lit des nombres jusqu’à ce que l’utilisateur saisisse `0`.

5. Écrire une version équivalente d’un `for` en `while` et inversement.

6. Réécrire un `switch` en utilisant une série de `if/else` et comparer la lisibilité.

---

## 14. Conclusion

Ce module couvre l’ensemble des structures de contrôle du C++.
La maîtrise des conditions, boucles et règles de portée est essentielle pour aborder les modules suivants, notamment :

