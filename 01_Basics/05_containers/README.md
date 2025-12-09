# Module 5 — Tableaux, `std::array`, `std::vector`

## 1. Introduction

Ce module présente les structures de données fondamentales en C++ :

* les tableaux statiques (C-style arrays),
* `std::array` (C++11),
* `std::vector` (C++03+).

Nous étudierons :

* la représentation mémoire,
* la manipulation (accès, itération, capacités),
* les règles de sécurité (limites, débordements),
* les bonnes pratiques modernes,
* les différences entre les trois approches.

Ces conteneurs constituent la base de la programmation C++ moderne.

---

## 2. Les tableaux statiques (C-style arrays)

### 2.1 Déclaration

```cpp
int arr[5];      // tableau de 5 int non initialisés
int arr2[5] = {}; // tableau de 5 int initialisés à 0
int arr3[] = {1, 2, 3}; // taille déduite : 3
```

### 2.2 Caractéristiques

* taille connue **à la compilation**,
* stockés **en continu** en mémoire,
* pas d’information interne sur la taille (`sizeof` donne une taille en octets),
* pas de sécurité (pas de vérification des limites).

### 2.3 Accès

```cpp
arr[0] = 5;
int x = arr[2];
```

### 2.4 Taille

```cpp
size_t n = sizeof(arr) / sizeof(arr[0]);
```

---

## 3. `std::array<T, N>` (tableaux statiques modernes)

### 3.1 Déclaration

```cpp
std::array<int, 5> arr;
std::array<int, 3> arr2 = {1, 2, 3};
```

### 3.2 Avantages

* taille connue **à la compilation** (comme les C-arrays),
* stockage contigu,
* interface STL : `.size()`, `.at()`, itérateurs,
* sécurité accrue grâce à `.at()` (débordements détectés),
* compatible avec range-based for.

### 3.3 Accès

```cpp
arr[0] = 10;
arr.at(1) = 20;
```

`.at()` lance une exception en cas d’index invalide.

### 3.4 Taille

```cpp
arr.size();   // sûr
```

---

## 4. `std::vector<T>` : tableau dynamique

### 4.1 Déclaration

```cpp
std::vector<int> v;            // vide
std::vector<int> v2(5);        // 5 éléments init à 0
std::vector<int> v3 = {1, 2};  // initialisation liste
```

### 4.2 Caractéristiques

* taille dynamique,
* stockage contigu,
* capacité interne (réallocation possible),
* croissance automatique (amortie en O(1)),
* interface STL complète.

### 4.3 Accès

```cpp
v[0] = 1;         // non sécurisé
v.at(0) = 1;      // sécurisé
```

### 4.4 Manipulation

```cpp
v.push_back(10);
v.pop_back();
v.clear();
v.resize(20);
```

### 4.5 Capacité

```cpp
v.size();      // nombre d’éléments
v.capacity();  // taille du buffer interne
```

---

## 5. Représentation mémoire

### 5.1 Tableaux statiques / `std::array`

Stockage contigu, allocation généralement sur la pile.

### 5.2 `std::vector`

Contenu stocké dans un buffer contigu, alloué **sur le tas**.
L’objet `vector` contient :

* un pointeur vers le buffer,
* la taille,
* la capacité.

Lors d’une réallocation, l’adresse des éléments peut changer :

**Conséquence :**
les pointeurs, références ou itérateurs peuvent devenir invalides.

---

## 6. Itération sur les conteneurs

### 6.1 Boucle classique

```cpp
for (size_t i = 0; i < v.size(); ++i) {
    std::cout << v[i] << "\n";
}
```

### 6.2 Range-based for

```cpp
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

---

## 7. Sécurité et bonnes pratiques

1. Ne jamais dépasser les limites (`.at()` pour débogage).
2. Préférer `std::array` pour les tailles fixes connues.
3. Préférer `std::vector` dans tous les autres cas.
4. Éviter les C-style arrays, sauf nécessité spécifique.
5. Toujours utiliser `reserve()` si la taille finale est connue :

```cpp
v.reserve(1000);
```

6. Ne jamais stocker de pointeurs vers des éléments d’un vector si des réallocations peuvent se produire.
7. Utiliser `std::size_t` pour les indices.

---

## 8. Comparaison rapide

| Conteneur     | Taille    | Allocation | Sécurité | Use-case             |
| ------------- | --------- | ---------- | -------- | -------------------- |
| C-array       | fixe      | pile       | faible   | bas niveau, perf     |
| `std::array`  | fixe      | pile       | bonne    | code moderne, fiable |
| `std::vector` | dynamique | tas        | bonne    | la majorité des cas  |

---

## 9. Exemples (à mettre dans `examples/`)

### 9.1 Tableaux statiques

`examples/static_arrays.cpp`

### 9.2 `std::array`

`examples/std_array.cpp`

### 9.3 `std::vector` opérations

`examples/vector_basics.cpp`

### 9.4 Réallocation

`examples/vector_reallocation.cpp`

---

## 10. Exercices

1. Déclarer un tableau statique de 10 entiers, puis afficher sa taille et son contenu.
2. Utiliser `std::array` pour stocker 5 double et calculer la moyenne.
3. Créer un `std::vector<int>`, ajouter les nombres 1 à 100 via `push_back`.
4. Même exercice, mais en appelant `reserve(100)` avant.
5. Écrire un programme qui :

   * demande une taille `n`,
   * crée un vector de taille `n`,
   * le remplit avec les carrés des indices.
6. Démontrer la réallocation d’un vector en :

   * stockant l’adresse de `v[0]`,
   * ajoutant des éléments,
   * montrant que l’adresse a changé.

---

## 11. Conclusion

Ce module clôture la première partie consacrée aux bases structurelles du C++ (modules 1 à 5).
La maîtrise de `std::vector`, des C-arrays et de `std::array` est fondamentale pour comprendre :

* les pointeurs,
* les références,
* la gestion mémoire,
* les algorithmes STL,
* les structures de données avancées.
