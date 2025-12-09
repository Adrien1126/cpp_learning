# 🌐 Parcours Complet C++ Moderne (C++20/23)

### Objectif : maîtriser le C++ au niveau professionnel (finance quantitative, HPC, systèmes, trading).

Ce repository propose un **parcours d’apprentissage complet**, structuré et progressif en **25 modules**, permettant d’évoluer :

* des fondations du langage,
* vers la gestion mémoire fine,
* les pointeurs intelligents,
* la POO moderne,
* les templates & la métaprogrammation,
* les algorithmes STL,
* le parallélisme & le modèle mémoire,
* les design patterns modernes,
* les tests unitaires & la qualité logicielle,
* jusqu’à des projets industriels (order book, allocateur, moteur de pricing…).

Chaque module inclut :

* un **cours détaillé**,
* des **exemples**,
* des **exercices pratiques**,
* un **mini-projet**,
* un résumé **bonnes pratiques industrielles**.

---

# 🧭 PHASE 1 — Fondations du langage (Modules 1 → 8)

> Construire une base solide : compilation, structure du code, types, logique, conteneurs, fonctions, architecture modulaire.

---

## **Module 1 — Compilation & Toolchain**

Pipeline complet : préprocessing → compilation → assemblage → linkage ; ODR ; organisation `.hpp/.cpp` ; flags stricts ; exploration des symboles (`nm`, `objdump`).
**Mini-projet :** pipeline multi-fichiers.

---

## **Module 2 — Structure d’un programme C++**

Structure d’un fichier, fonction `main`, I/O, includes, namespaces, conventions professionnelles.
**Mini-projet :** mini-app I/O.

---

## **Module 3 — Types fondamentaux**

Entiers, flottants, signed/unsigned, conversions, initialisation `{}`, overflow, pièges `auto`.
**Mini-projet :** analyse mémoire & conversions.

---

## **Module 4 — Contrôle du flux**

`if`, `switch`, `for`, `while`, `range-based for`, portée, pièges classiques.
**Mini-projet :** algorithmes élémentaires.

---

## **Module 5 — Tableaux, std::array, std::vector**

Représentation mémoire, réallocation, contiguïté, sécurité, performances.
**Mini-projet :** manipulations vectorielles avancées.

---

## **Module 6 — Fonctions & API modernes**

Valeur / référence / const& / pointeurs ; `inline`, `constexpr`, RVO, API propre.
**Mini-projet :** module `math_utils`.

---

## **Module 7 — Organisation du code en C++**

Architecture pro : `include/` + `src/`, dépendances, forward declarations, compilation incrémentale.
**Mini-projet :** module structuré (arithmetic + algebra).

---

## **Module 8 — CMake moderne**

Targets, includes, linking, options, structure multi-dossiers.
**Mini-projet :** calculator CLI avec CMake.

---

# 🧪 PHASE 1.5 — Tests unitaires & Qualité Logicielle (Module 9)

> **NOUVEAU MODULE** — Intégration indispensable pour un développement C++ professionnel.

---

## **Module 9 — Tests unitaires (GoogleTest), couverture & qualité**

### Contenu :

* Pourquoi tester ? (robustesse, régressions, finance/systèmes critiques).
* Installation et intégration de **GoogleTest** via CMake (`FetchContent`).
* Structure professionnelle :

```
project/
├── include/
├── src/
└── tests/
     ├── test_main.cpp
     └── test_arithmetic.cpp
```

* Tests fondamentaux : `EXPECT_EQ`, `ASSERT_THROW`, `ASSERT_NEAR`.
* Tests de classes, templates, modules.
* Fixtures (`TEST_F`).
* Tests de performance (Google Benchmark).
* Couverture de code : `llvm-cov`, `gcov`, `lcov`.
* Intégration CI locale.

### Mini-projet :

Tests complets du module `math` (arithmetic & algebra) :
cas normaux, bornes, erreurs, discriminant nul, random tests.

---

# 🧠 PHASE 2 — Cœur du C++ moderne (Modules 10 → 11)

> Maîtriser la sémantique de valeur, les pointeurs, les références et le modèle mémoire : la partie la plus importante du langage.

---

## **Module 10 — Pointeurs & Références**

Références, pointeurs, const-correctness, lifetimes, aliasing, erreurs critiques.
**Mini-projet :** structures liées par pointeurs.

---

## **Module 11 — Copies, mouvements & catégories de valeurs**

lvalue/xvalue/rvalue, copy/move constructors, move semantics, RVO/NRVO, optimisations.
**Mini-projet :** classe vector-like performante.

---

# 🛡️ PHASE 3 — Gestion mémoire & RAII (Modules 12 → 14)

> Manipuler la mémoire et les ressources de manière sûre, efficace et idiomatique.

---

## **Module 12 — RAII & règles 0/3/5**

Destructeurs, exception safety, ownership, ressources non-mémoire.
**Mini-projet :** wrapper RAII pour un handle système.

---

## **Module 13 — Smart pointers**

`unique_ptr`, `shared_ptr`, `weak_ptr`, cycles, patterns modernes, factories.
**Mini-projet :** graphe et ownership complexe.

---

## **Module 14 — Allocation & performance**

Stack vs heap, alignement, allocateurs custom, cache locality, optimisation HPC.
**Mini-projet :** implémentation d’un allocateur minimal.

---

# 🧱 PHASE 4 — Programmation orientée objet (Modules 15 → 16)

---

## **Module 15 — Bases POO**

Classes, invariants, encapsulation, struct vs class, méthodes statiques.
**Mini-projet :** gestion de comptes bancaires.

---

## **Module 16 — Héritage & polymorphisme**

virtual, override, slicing, composition > héritage, CRTP.
**Mini-projet :** hiérarchie d’options (finance).

---

# 💡 PHASE 5 — Templates & métaprogrammation (Modules 17 → 19)

---

## **Module 17 — Templates fonctions & classes**

Deductions, instantiations, spécialisation.
**Mini-projet :** algorithmes génériques.

---

## **Module 18 — SFINAE, enable_if, type_traits**

Contrôle de surcharge, introspection de type.
**Mini-projet :** mini-framework générique.

---

## **Module 19 — Concepts (C++20)**

Contraintes, concepts standard, design générique propre.
**Mini-projet :** algorithmes basés sur concepts.

---

# 🧰 PHASE 6 — STL & algorithmes (Modules 20 → 21)

---

## **Module 20 — Conteneurs STL**

vector, deque, list, map, unordered_map, priority_queue.
Complexité, choix des structures, performance.

---

## **Module 21 — Algorithmes STL & Ranges (C++20)**

transform, accumulate, sort, find, lambdas, pipelines.
**Mini-projet :** pipeline de transformation.

---

# ⚙️ PHASE 7 — Concurrence & parallélisme (Modules 22 → 24)

---

## **Module 22 — Threading**

threads, join/detach, data races.
**Mini-projet :** worker pool.

---

## **Module 23 — Async, futures & promises**

Tâches asynchrones, producteur/consommateur.

---

## **Module 24 — Atomics & Memory Order**

atomicité, memory model, lock-free, ABA problem.
**Mini-projet :** compteur lock-free.

---

# 🏛️ PHASE 8 — Design & architecture (Modules 25 → 26)

---

## **Module 25 — Design Patterns classiques**

Factory, Strategy, Observer, Iterator, mauvais usages (Singleton).
**Mini-projet :** moteur d’événements.

---

## **Module 26 — Patterns modernes & architecture**

Pimpl, dependency injection, exception safety avancée, architecture modulaire pro.
**Mini-projet :** architecture d’un moteur de pricing.

---

# 🚀 PHASE 9 — Projets d’application (Portfolio professionnel)

> Construire un portfolio crédible pour candidater en finance, systèmes, HPC.

### Projets recommandés :

* calculatrice CLI,
* parser CSV robuste,
* logger performant,
* jeu (Snake / Tetris / Chess engine simplifié),
* **order book** (finance),
* **matching engine** (finance),
* task scheduler multithreadé,
* allocateur mémoire personnalisé.

Chaque projet inclut :

* architecture modulaire,
* CMake moderne,
* tests unitaires complets,
* documentation interne.

---

# 🎯 Résultat final

À l’issue du parcours, tu maîtrises :

* le C++ moderne (C++20/23),
* la gestion mémoire avancée,
* les pointeurs & move semantics,
* la STL et les algorithmes,
* le parallélisme & le modèle mémoire,
* les patterns modernes,
* l’écriture d’APIs robustes,
* le testing professionnel (GoogleTest),
* l’architecture logicielle,
* la performance (HPC, finance).

Tu obtiens un **portfolio GitHub crédible**, démontrant ta capacité à travailler sur :

* des moteurs quantitatifs,
* des systèmes bas-niveau,
* des projets exigeants en performance et robustesse.

Fin du README.
