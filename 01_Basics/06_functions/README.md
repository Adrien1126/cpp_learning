# Module 6 — Fonctions en C++

## 1. Introduction

Les fonctions constituent l’unité fondamentale d’abstraction en C++.  
Elles permettent de structurer le code, d’éviter les duplications, d’exprimer des intentions claires et de gérer la performance par un contrôle précis des copies.

Ce module présente :

- la distinction **déclaration vs définition** ;
- les modes de passage de paramètres (valeur, référence, référence const, pointeur) ;
- le retour de valeurs et les optimisations modernes (RVO, move) ;
- la surcharge de fonctions ;
- les fonctions `inline`, `constexpr` ;
- les fonctions pures et les side-effects ;
- les bonnes pratiques industrielles.

---

## 2. Déclaration et définition

### 2.1 Déclaration

La déclaration annonce l’existence d’une fonction :

```cpp
int add(int a, int b);
```

Elle se place dans un header `.hpp`.

### 2.2 Définition

La définition fournit l’implémentation :

```cpp
int add(int a, int b) {
    return a + b;
}
```

Elle se place dans un fichier `.cpp`.

**Rôle majeur :**  
Séparer interface et implémentation pour permettre la compilation séparée et réduire le couplage entre modules.

---

## 3. Passage de paramètres

### 3.1 Passage par valeur

```cpp
void f(int x);
```

- Une **copie** est effectuée.
- Adapté aux **types fondamentaux** (int, double, bool…).

### 3.2 Passage par référence

```cpp
void f(int& x);
```

- Alias modifiable vers l’objet d'origine.
- Aucune copie.

### 3.3 Passage par référence constante

```cpp
void f(const std::string& s);
```

- Lecture seule.
- Pas de copie.
- **Forme recommandée** pour les objets non triviaux (string, vector, struct…).

### 3.4 Passage par pointeur

```cpp
void f(int* p);
```

- Peut être nul.
- Utilisé lorsque la nullité ou la modification optionnelle sont souhaitées.

---

## 4. Retour de valeurs

### 4.1 Retour par valeur

```cpp
std::vector<int> makeVec();
```

En C++ moderne :

- **RVO (Return Value Optimization)** supprime la copie.
- Les retours par valeur sont efficaces et idiomatiques.

### 4.2 Retour par référence (rare)

À utiliser seulement si l’objet retourné possède une durée de vie contrôlée.

### 4.3 Retour de références invalides

Interdit :

```cpp
const int& bad() {
    int x = 10;
    return x; // Dangling reference
}
```

---

## 5. Surcharge de fonctions

C++ permet plusieurs fonctions portant le même nom si les signatures diffèrent :

```cpp
int area(int side);
int area(int w, int h);
double area(double radius);
```

**Bonne pratique :** surcharger uniquement si le sens est cohérent.

---

## 6. Fonctions `inline`

Une fonction définie dans un header doit être `inline` pour ne pas violer l’ODR.

```cpp
inline int square(int x) { return x * x; }
```

---

## 7. Fonctions `constexpr`

`constexpr` permet l’évaluation à la compilation :

```cpp
constexpr int cube(int x) { return x * x * x; }
```

Usage :

- calculs mathématiques purs,
- tables statiques,
- optimisation des performances.

---

## 8. Fonctions pures et effets de bord

### Fonction pure

```cpp
int sum(int a, int b) { return a + b; }
```

Sans dépendre d’un état externe.

### Effets de bord

```cpp
int counter = 0;
int f(int x) {
    ++counter;
    return x + counter;
}
```

**Bonne pratique :** Minimiser les side-effects pour améliorer testabilité et prédictibilité.

---

## 9. Bonnes pratiques industrielles

1. Passer les objets lourds par **const référence**.
2. Passer les petits types par valeur.
3. Renvoyer les objets par valeur (RVO moderne).
4. Ne jamais renvoyer de référence vers une variable locale.
5. Utiliser `constexpr` pour les fonctions mathématiques déterministes.
6. Utiliser `inline` uniquement dans les headers.
7. Surcharger avec parcimonie.
8. Limiter les pointeurs au strict nécessaire.
9. Documenter clairement les effets de bord.

---

## 10. Exemples pédagogiques

### Fonction modifiant son argument

```cpp
void multiplyByTwo(int& x) { x *= 2; }
```

### Fonction sûre sur un objet lourd

```cpp
void printVector(const std::vector<int>& v);
```

### Fonction pure optimisée

```cpp
constexpr double square(double x) { return x * x; }
```

### Surcharge idiomatique

```cpp
double norm(double x)       { return std::abs(x); }
double norm(double x, double y) { return std::sqrt(x*x + y*y); }
```

---

## 11. Conclusion

Les fonctions sont la première étape vers :

- la conception d’API robustes,
- la POO (méthodes),
- les templates (fonctions génériques),
- la gestion mémoire (move, RAII),
- les algorithmes STL.

Maîtriser ce module conditionne toute ta progression future en C++ moderne.
