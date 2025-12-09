# Module 7 — Exercices pratiques

## Exercice 1 — Créer un module complet

Créer un module `geometry` contenant :

- `areaRectangle(double w, double h)`
- `areaCircle(double r)`
- `perimeterRectangle(double w, double h)`

Structure imposée :

````

include/geometry.hpp
src/geometry.cpp
src/main.cpp

````

Contraintes :
- pas d’implémentation dans le header ;
- includes minimalistes.

---

## Exercice 2 — Dépendances propres

Créer deux modules :

- module `logger` : writeLog(), setLogLevel()
- module `math`   : add(), multiply()

Dans **aucun cas** `math.hpp` ne doit inclure `logger.hpp`.

Dans `main.cpp`, utiliser les deux modules ensemble sans couplage direct.

---

## Exercice 3 — Forward declarations

Créer deux classes :

- `OrderBook`
- `Engine`

Définir une relation où :

- `Engine` dépend faiblement d’OrderBook via une forward declaration ;
- l’implémentation de `Engine` requiert `OrderBook.hpp` seulement dans `engine.cpp`.

---

## Exercice 4 — Détecter une violation ODR

Analyser le code :

```cpp
// util.hpp
int f(int x) { return x + 1; }
````

Questions :

1. Pourquoi ce code viole-t-il l’ODR ?
2. Donner trois solutions correctes pour fixer cela.

---

## Exercice 5 — Réduire les temps de compilation

Donner trois exemples d’includes inutiles dans un header et proposer une correction utilisant :

* forward declaration,
* déplacement dans un `.cpp`,
* suppression pure.

---

## Exercice 6 — Organisation d’un mini-projet

Structurer un mini-projet `stats` :

```
include/stats/mean.hpp
include/stats/variance.hpp
src/mean.cpp
src/variance.cpp
src/main.cpp
```

Fonctions :

* `double mean(const std::vector<double>& v);`
* `double variance(const std::vector<double>& v);`

Contraintes :

* pas d’implémentation dans les headers ;
* includes optimisés.

---

## Exercice 7 — Analyse d’architecture

À partir d’un projet fourni (fictif), identifier :

* 3 violations ODR,
* 3 includes inutiles,
* 1 dépendance circulaire,
* 1 module trop couplé.

Proposer une restructuration propre.

