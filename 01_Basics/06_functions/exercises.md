# Module 6 — Exercices et Mini-projets

## 1. Exercices fondamentaux

### Exercice 1 — Paramétrage correct d’une API

Implémenter les fonctions suivantes en choisissant **le bon mode de passage** :

- `int sum(int a, int b);`
- `double average(const std::vector<double>& v);`
- `void scale(std::vector<double>& v, double factor);`
- `std::vector<double> squared(const std::vector<double>& v);`

Justifier les choix.

---

### Exercice 2 — Références et modification

Créer une fonction :

```cpp
void normalize(double& x, double& y);
```

Qui modifie les variables de sorte que leur norme vaut 1.

---

### Exercice 3 — Dangling reference

Écrire une fonction incorrecte qui retourne une référence vers un local.  
Expliquer pourquoi elle est dangereuse et comment la corriger.

---

### Exercice 4 — Surcharge cohérente

Créer trois fonctions `area` :

- carré : `area(int side);`
- rectangle : `area(int w, int h);`
- disque : `area(double radius);`

---

## 2. Exercices avancés

### Exercice 5 — Benchmark RVO vs std::move

Créer trois fonctions retournant un `std::vector<int>` :

1. via retour direct d’un `std::vector<int>{...}`  
2. via une variable locale retournée  
3. via `std::move`

Comparer :

- adresse mémoire,
- nombre de copies/moves (activer logs),
- performance.

---

### Exercice 6 — API mathématique entièrement pure

Implémenter :

- `double variance(const std::vector<double>& v);`
- `double stdev(const std::vector<double>& v);`
- `std::vector<double> centered(const std::vector<double>& v);`

Aucune modification en place n’est autorisée.

---

### Exercice 7 — Fonctions `constexpr`

Créer :

- `constexpr double cube(double x);`
- `constexpr double poly(double x)` représentant un polynôme au choix.

Tester leur évaluation à la compilation.

---

## 3. Mini-projets

### Mini-projet 1 — Module string_utils

Créer un module complet :

```
string_utils.hpp
string_utils.cpp
```

Fonctions demandées :

- `bool isPalindrome(const std::string& s);`
- `std::string toUpper(const std::string& s);`
- `void trim(std::string& s);`
- `std::string repeat(const std::string& s, int n);`

Exigences :

- signatures idiomatiques,
- `const&` quand nécessaire,
- pas de copies inutiles.

---

### Mini-projet 2 — Payoffs financiers

Créer :

- `double callPayoff(double S, double K);`
- `double putPayoff(double S, double K);`
- `double digitalPayoff(double S, double K);`

Puis :

- une fonction générique prenant un pointeur de fonction ou `std::function<double(double,double)>`.

Ce mini-projet constitue la base du module *Black-Scholes* plus tard dans ton cursus.

---

## 4. Questions guidées (pour apprentissage actif)

1. Pourquoi préférer `const T&` pour les objets lourds ?  
2. Pourquoi retourner par valeur est-il performant en C++ moderne ?  
3. Quelle est la différence entre effet de bord explicite et implicite ?  
4. Dans quels cas une fonction doit-elle être `constexpr` ?  
5. Pourquoi `std::move` peut-il parfois **dégrader** les performances ?  
6. quelles erreurs ODR peut-on générer en définissant des fonctions dans des headers ?

---

## 5. Conclusion

Ce module relie :

- performance,
- qualité d’API,
- sécurité mémoire,
- lisibilité,
- bonnes pratiques professionnelles.

Une maîtrise solide des exercices de ce chapitre prépare directement la suite du parcours :

- pointeurs & références (Module 9),
- move semantics (Module 10),
- RAII (Module 11),
- STL (Module 19–20).

