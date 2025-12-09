# Mini-Projet — Module 6 : Conception d’un mini-module `math_utils`

## 1. Objectif du mini-projet

L’objectif est d’appliquer :

- la séparation .hpp / .cpp ;
- les passages de paramètres optimaux (valeur, référence, const&, pointeur) ;
- la conception d’API claires et idiomatiques ;
- les fonctions pures ;
- les fonctions `constexpr` ;
- le retour par valeur optimisé (RVO) ;
- la surcharge de fonctions.

À la fin, tu auras un module **professionnel**, structuré, testable, réutilisable, conforme aux standards modernes.

Ce mini-projet constitue également un socle pour les modules plus avancés (pointeurs, RAII, templates, STL…).

---

## 2. Architecture recommandée

Créer ce dossier :

```
06_functions/
└── mini_project/
    ├── include/
    │   └── math_utils.hpp
    ├── src/
    │   └── math_utils.cpp
    └── examples/
        └── demo.cpp
```

---

## 3. Spécifications du module `math_utils`

Créer un module regroupant :

### 3.1 Fonctions mathématiques élémentaires

#### (1) Somme de deux nombres
```cpp
int add(int a, int b);
double add(double a, double b);
```

#### (2) Norme euclidienne en 1D, 2D, 3D
```cpp
double norm(double x);                   // |x|
double norm(double x, double y);         // sqrt(x² + y²)
double norm(double x, double y, double z);
```

Toutes ces fonctions doivent être :

- **pures** ;
- `constexpr` si possible.

#### (3) Scaling d’un vecteur (en place)
```cpp
void scale(std::vector<double>& v, double factor);
```

Justification technique :

- passage par référence non-const car modification ;
- pas de retour.

---

### 3.2 Fonctions sur containers (lecture seule)

#### (4) Moyenne
```cpp
double mean(const std::vector<double>& v);
```

#### (5) Somme des carrés (retour d’un vector)
```cpp
std::vector<double> squared(const std::vector<double>& v);
```

Exigence :

- retour par valeur (RVO)
- aucune copie inutile

---

### 3.3 Fonctions utilitaires avancées

#### (6) Clamp (fonction pure, `constexpr`)
```cpp
constexpr double clamp(double x, double minVal, double maxVal);
```

#### (7) Produit scalaire
```cpp
double dot(const std::vector<double>& a, const std::vector<double>& b);
```

Avec vérification :

- tailles identiques,
- lancer `std::invalid_argument` en cas d’erreur.

---

## 4. Exigences d’implémentation

Chaque fonction doit respecter :

### 4.1 Passage de paramètres optimal

- `T` ou `int` → passer par **valeur**  
- gros objets (`vector`, `string`, etc.) → **passer par `const&` sauf modification**  
- modification en place → **passage par référence non const**  
- nullabilité → **pointeur** (rare ici)

### 4.2 Pureté des fonctions

- Les fonctions ne doivent pas modifier de variables globales.
- Aucune I/O (`cout`, `cin`).
- Aucune allocation dynamique hors vector interne.

### 4.3 Retour par valeur

Pour les vectors, utiliser :

```cpp
std::vector<double> result;
// remplir result
return result;       // RVO
```

Ne jamais écrire :

```cpp
return std::move(result); // interdit ici : peut désactiver l’optimisation
```

### 4.4 Surcharge cohérente

Toutes les surcharges de `add` et `norm` doivent être :

- logiques,
- sans ambiguïtés,
- regroupées dans `math_utils.hpp`.

---

## 5. Contenu du fichier `math_utils.hpp`

Exemple minimal :

```cpp
#pragma once
#include <vector>
#include <stdexcept>

namespace math {

// --- Add ---
int add(int a, int b);
double add(double a, double b);

// --- Norm ---
constexpr double norm(double x);
double norm(double x, double y);
double norm(double x, double y, double z);

// --- Vector operations ---
void scale(std::vector<double>& v, double factor);

double mean(const std::vector<double>& v);

std::vector<double> squared(const std::vector<double>& v);

// --- Clamp ---
constexpr double clamp(double x, double minVal, double maxVal);

// --- Dot product ---
double dot(const std::vector<double>& a, const std::vector<double>& b);

} // namespace math
```

---

## 6. Implémentation dans `math_utils.cpp`

Le fichier `.cpp` doit contenir toutes les définitions (sauf les `constexpr` pures simples, que l’on peut mettre dans le header si nécessaire).

Exemples :

```cpp
#include "math_utils.hpp"
#include <cmath>

namespace math {

double norm(double x, double y) {
    return std::sqrt(x*x + y*y);
}

double mean(const std::vector<double>& v) {
    if (v.empty()) {
        throw std::invalid_argument("mean(): empty vector");
    }
    double s = 0.0;
    for (double x : v) s += x;
    return s / v.size();
}

std::vector<double> squared(const std::vector<double>& v) {
    std::vector<double> result;
    result.reserve(v.size());
    for (double x : v)
        result.push_back(x * x);
    return result; // RVO
}

double dot(const std::vector<double>& a, const std::vector<double>& b) {
    if (a.size() != b.size())
        throw std::invalid_argument("dot(): size mismatch");

    double s = 0.0;
    for (std::size_t i = 0; i < a.size(); ++i)
        s += a[i] * b[i];
    return s;
}

} // namespace math
```

---

## 7. Fichier de démonstration `demo.cpp`

Dans le dossier `examples/` :

```cpp
#include <iostream>
#include "math_utils.hpp"

int main() {
    using namespace math;

    std::vector<double> v {1.0, 2.0, 3.0};

    std::cout << "mean = " << mean(v) << "\n";

    auto sq = squared(v);
    for (double x : sq) std::cout << x << " ";
    std::cout << "\n";

    scale(v, 2.0);
    for (double x : v) std::cout << x << " ";
    std::cout << "\n";

    std::cout << "dot = " << dot(v, sq) << "\n";

    return 0;
}
```

---

## 8. Critères de validation (auto-évaluation)

Pour considérer le mini-projet comme validé, tu dois pouvoir répondre oui à toutes les questions :

1. Les fonctions sont-elles pures lorsqu’elles doivent l’être ?  
2. Les passages de paramètres sont-ils optimaux (valeur, const&, ref) ?  
3. Les fonctions container retournent-elles des valeurs sans copie inutile ?  
4. Les surcharges sont-elles cohérentes ?  
5. Le code compile-t-il avec :

```
-std=c++20 -Wall -Wextra -Wpedantic -Werror
```

6. Le `demo.cpp` fonctionne-t-il correctement ?  
7. Le dossier est-il structuré proprement (.hpp / .cpp / examples) ?

---

## 9. Extension possible (optionnelle — niveau avancé)

Pour aller plus loin, ajouter :

### 9.1 Surcharge pour `std::array`
Avec templates.

### 9.2 Version générique `template <typename T>`
Pour les fonctions `add`, `norm`, `clamp`.

### 9.3 Ajout d’un mini-benchmark maison
Mesurer :

- temps de `squared` avec et sans `reserve`
- impact du passage par valeur vs const&

---

## 10. Conclusion

Ce mini-projet constitue la **première vraie brique modulaire** de ton parcours.  
Il entraîne les réflexes fondamentaux du développeur C++ moderne :

- API propres,
- gestion des paramètres,
- séparation propre .hpp / .cpp,
- pureté fonctionnelle,
- RVO,
- tests par exemple concret.

Il prépare parfaitement les modules suivants (pointeurs, RAII, classes, templates…).

