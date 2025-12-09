# **MODULE 9 — Tests unitaires, Fixtures & Tests Paramétrés (GoogleTest)**

**Cours complet + mini-projet**

---

# **1. Objectif du module**

Ce module introduit l’ingénierie de tests moderne en C++, indispensable dans tous les environnements critiques (finance quantitative, HPC, systèmes).
Tu vas apprendre à :

* structurer un projet avec tests unitaires,
* intégrer **GoogleTest** proprement via CMake,
* écrire des tests simples, avancés et robustes,
* utiliser **fixtures** pour factoriser un contexte,
* utiliser **tests paramétrés** pour automatiser des campagnes de tests,
* exécuter et analyser les tests via `ctest`.

Ce module consolide directement le **travail de structuration du module 7 & 8**.

---

# **2. Pourquoi tester ? — Vision professionnelle**

En finance quantitative :

* un bug peut coûter **des millions**,
* un modèle mal validé introduit un risque opérationnel majeur,
* les moteurs doivent être **prédictibles**, **déterministes**, **traçables**,
* les refactorings doivent être sans danger.

Les tests assurent :

* **non-régression** : rien ne casse quand tu modifies le code,
* **documentations vivante** : “ce code doit se comporter ainsi”,
* **robustesse numérique** : comportements stables sur doubles,
* **sécurité** de développement : refactorings certifiés.

---

# **3. Intégration de GoogleTest via CMake**

Dans ton `CMakeLists.txt` principal :

```cmake
include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)
```

Puis déclarer l’exécutable de tests :

```cmake
add_executable(tests 
    tests/test_main.cpp
    tests/test_arithmetic.cpp
    tests/test_algebra.cpp
)

target_link_libraries(tests PRIVATE math_lib gtest_main)
```

Activer CTest :

```cmake
enable_testing()
add_test(NAME tests COMMAND tests)
```

Exécuter :

```
ctest --output-on-failure
```

---

# **4. Structure professionnelle du répertoire**

```
project/
├── include/math/
│     ├── arithmetic.hpp
│     └── algebra.hpp
├── src/
│     ├── arithmetic.cpp
│     └── algebra.cpp
└── tests/
      ├── test_main.cpp
      ├── test_arithmetic.cpp
      └── test_algebra.cpp
```

---

# **5. Structure minimale d’un test GoogleTest**

`tests/test_arithmetic.cpp`

```cpp
#include <gtest/gtest.h>
#include "math/arithmetic.hpp"

TEST(ArithmeticTest, Add) {
    EXPECT_EQ(math::arithmetic::add(2, 3), 5);
}

TEST(ArithmeticTest, DivideByZero) {
    EXPECT_THROW(math::arithmetic::divide(1, 0), std::invalid_argument);
}
```

Le fichier `test_main.cpp` :

```cpp
#include <gtest/gtest.h>

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
```

---

# **6. Les macros essentielles**

| Macro                           | Signification                      |
| ------------------------------- | ---------------------------------- |
| `EXPECT_EQ(a, b)`               | Test soft (continue même si faux)  |
| `ASSERT_EQ(a, b)`               | Test hard (stoppe le test courant) |
| `EXPECT_NEAR(a, b, eps)`        | Pour les flottants                 |
| `EXPECT_THROW(expr, Exception)` | Vérifie l’exception                |
| `EXPECT_TRUE(cond)`             | Condition booléenne                |
| `FAIL()`                        | Fait échouer immédiatement         |

---

# **7. Fixtures (`TEST_F`) — Explication détaillée**

## **7.1 Pourquoi les fixtures existent ?**

Les fixtures permettent :

1. De **centraliser l’état commun** à plusieurs tests.
2. D’éviter la duplication de code.
3. De pouvoir **initialiser** / **désinitialiser** un contexte propre.
4. De rendre les tests plus expressifs.

Dans ton cas :

* Plusieurs tests vérifient des propriétés de polynômes.
* Tu répètes souvent `a`, `b`, `c`.
* Une fixture encapsule ce contexte.

---

## **7.2 Comment fonctionne une fixture ?**

Une fixture est une classe dérivée de `::testing::Test` :

```cpp
class QuadraticFixture : public ::testing::Test {
protected:
    double a, b, c;

    void SetUp() override {
        a = 1.0; 
        b = -3.0;
        c = 2.0;
    }
};
```

Chaque test utilisant `TEST_F` :

1. Construit une instance neuve de la fixture,
2. Exécute `SetUp()`,
3. Exécute le test,
4. Appelle `TearDown()` (optionnel).

---

## **7.3 Exemple complet**

```cpp
class QuadraticFixture : public ::testing::Test {
protected:
    double a, b, c;

    void SetUp() override {
        a = 1.0;
        b = -3.0;
        c = 2.0;
    }
};

TEST_F(QuadraticFixture, RootsAreCorrect) {
    auto [x1, x2] = math::algebra::solveQuadratic(a, b, c);
    EXPECT_NEAR(x1 + x2, 3.0, 1e-12);
    EXPECT_NEAR(x1 * x2, 2.0, 1e-12);
}
```

---

# **8. Tests paramétrés (`TEST_P`) — Explication détaillée**

## **8.1 Pourquoi les tests paramétrés ?**

Ils permettent :

* de **lancer automatiquement la même logique** avec des jeux de données différents ;
* d’éviter des dizaines de tests identiques ;
* d’améliorer la couverture en explorant des cas variés.

Très utile en finance :

* familles de modèles,
* stress tests,
* grands jeux de valeurs numériques.

---

## **8.2 Construction d’un test paramétré**

### 1. Définir une classe :

```cpp
class AddParamTest : public ::testing::TestWithParam<std::tuple<int,int,int>> {};
```

### 2. Écrire le test :

```cpp
TEST_P(AddParamTest, AddIntegers) {
    auto [a, b, expected] = GetParam();
    EXPECT_EQ(math::arithmetic::add(a, b), expected);
}
```

### 3. Injecter les données (`INSTANTIATE_TEST_SUITE_P`) :

```cpp
INSTANTIATE_TEST_SUITE_P(
    AddDataset,
    AddParamTest,
    ::testing::Values(
        std::make_tuple(1, 2, 3),
        std::make_tuple(-1, 1, 0),
        std::make_tuple(100, 200, 300)
    )
);
```

---

## **8.3 Résultat**

GoogleTest génère automatiquement :

```
AddDataset/AddIntegers/0
AddDataset/AddIntegers/1
AddDataset/AddIntegers/2
```

---

# **9. Exemple complet — Tests pour `algebra`**

```cpp
TEST(AlgebraTest, solveLinear_Negatives) {
    EXPECT_DOUBLE_EQ(math::algebra::solveLinear(-3.0, 6.0), 2.0);
}

TEST(AlgebraTest, solveQuadratic_OneRoot) {
    auto roots = math::algebra::solveQuadratic(1.0, -2.0, 1.0);
    EXPECT_NEAR(roots.first, 1.0, 1e-12);
    EXPECT_NEAR(roots.second, 1.0, 1e-12);
}
```

---

# **10. Exercices du module**

### **1. Compléter les tests arithmetic**

Couvrir : 0, négatifs, overflow potentiel.

### **2. Fixtures pour algebra**

Créer une fixture avec plusieurs sets de coefficients.

### **3. Tests paramétrés**

Somme des racines
Produit des racines
Cas limites (discriminant très petit).

### **4. Robustesse numérique**

Tester des valeurs :

* très grandes,
* très petites,
* presque singulières.

---

# **11. Mini-Projet — Suite de Tests Professionnelle du Module `math`**

Objectifs :

1. 20 tests unitaires.
2. Au moins une fixture.
3. Au moins un test paramétré.
4. Tests exhaustifs de `solveQuadratic`.
5. Documentation `docs/testing.md`.

---

# **12. Bonnes pratiques professionnelles**

* Un test = une seule responsabilité.
* Les flottants : toujours `EXPECT_NEAR`.
* Les exceptions doivent être explicitement testées.
* Ne jamais tester un comportement non-déterministe (random sans seed).
* Ajouter un test pour chaque bug corrigé.

---

# **Conclusion**

Tu maîtrises désormais :

* tests unitaires GoogleTest,
* fixtures pour factoriser le contexte,
* tests paramétrés pour automatiser des campagnes de tests,
* architecture de projet avec CMake + tests,
* bonnes pratiques de qualité logicielle.

Tu es prêt pour le **Module 10 — Pointeurs & Références**, pivot fondamental du C++ moderne.

