# Mini-Projet — Architecture d’un module C++

Objectif : créer un module professionnel réutilisable avec organisation idiomatique.

---

## 1. Structure cible

````

math/
├── include/math/
│     ├── arithmetic.hpp
│     └── algebra.hpp
├── src/
│     ├── arithmetic.cpp
│     ├── algebra.cpp
│     └── main.cpp
└── CMakeLists.txt   (préparé au module 8)

````

---

## 2. Fonctionnalités du module

### `arithmetic.hpp`

- add
- subtract
- multiply
- divide (gestion erreur division par zéro)

### `algebra.hpp`

- solveLinear(a, b)       → solution de ax + b = 0
- solveQuadratic(a,b,c)  → racines d’un polynôme du second degré

---

## 3. Contraintes professionnelles

- Aucun code exécutable dans les headers.
- Namespaces propres : `math::arithmetic`, `math::algebra`.
- Includes minimalistes.
- Pas de dépendances inutiles.
- Pas d’ODR violation.
- Utilisation de `#pragma once`.

---

## 4. Exemple de `arithmetic.hpp`

```cpp
#pragma once

namespace math::arithmetic {

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b); // peut lancer une exception

}
````

---

## 5. Exemple de `arithmetic.cpp`

```cpp
#include "math/arithmetic.hpp"
#include <stdexcept>

namespace math::arithmetic {

double add(double a, double b)       { return a + b; }
double subtract(double a, double b)  { return a - b; }
double multiply(double a, double b)  { return a * b; }

double divide(double a, double b) {
    if (b == 0.0)
        throw std::runtime_error("division by zero");
    return a / b;
}

}
```

---

## 6. Exemple de `main.cpp`

```cpp
#include <iostream>
#include "math/arithmetic.hpp"
#include "math/algebra.hpp"

int main() {
    using namespace math;

    std::cout << arithmetic::add(3, 4) << "\n";

    auto [x1, x2] = algebra::solveQuadratic(1, 0, -4);
    std::cout << "Solutions: " << x1 << ", " << x2 << "\n";
}
```

---

## 7. Objectifs pédagogiques

Ce mini-projet permet de maîtriser :

* l’architecture modulaire,
* la séparation interface / implémentation,
* la maîtrise des dépendances,
* la préparation à l’industrialisation via CMake,
* les conventions d’organisation d’un vrai projet C++.

Il sert de base pour les futurs projets quantitatifs du parcours.



