# Module 3 — Types fondamentaux

## 1. Introduction

Ce module présente les types fondamentaux du langage C++, leur représentation, leurs tailles approximatives, les conversions implicites et explicites, les règles d’initialisation, ainsi que les différences entre types signés et non signés.
Ces connaissances sont indispensables pour écrire du code sûr, portable et compréhensible.

Les exemples sont à placer dans le dossier `examples/`.

---

## 2. Types fondamentaux du C++

Les types primitifs fournis par le langage sont notamment :

* `bool` : valeur logique (`true` ou `false`) ;
* entiers :

  * `char`
  * `short`
  * `int`
  * `long`
  * `long long`
* flottants :

  * `float`
  * `double`
  * `long double`
* caractères :

  * `char`
  * `unsigned char`
  * `signed char`

Le standard ne fixe pas la taille exacte des types entiers, mais impose :

* `sizeof(char) == 1`,
* `sizeof(short) <= sizeof(int) <= sizeof(long)`.

Les tailles typiques sur une architecture 64 bits sont :

| Type        | Taille (approx.) |
| ----------- | ---------------- |
| bool        | 1 octet          |
| char        | 1 octet          |
| short       | 2 octets         |
| int         | 4 octets         |
| long        | 8 octets         |
| long long   | 8 octets         |
| float       | 4 octets         |
| double      | 8 octets         |
| long double | 16 octets        |

Pour connaître les tailles sur ta machine, utiliser `sizeof`.

### Exemple

Dans `examples/sizes.cpp` :

```cpp
#include <iostream>

int main() {
    std::cout << "sizeof(int) = " << sizeof(int) << "\n";
    std::cout << "sizeof(double) = " << sizeof(double) << "\n";
    std::cout << "sizeof(char) = " << sizeof(char) << "\n";
    return 0;
}
```

---

## 3. Types signés et non signés

Les types entiers peuvent être signés (`int`) ou non signés (`unsigned int`).

* Un type signé peut représenter des valeurs négatives.
* Un type non signé représente uniquement des valeurs positives.

### Exemple de piège classique

Dans `examples/signed_unsigned.cpp` :

```cpp
#include <iostream>

int main() {
    unsigned int a = 1;
    int b = -2;

    std::cout << (a + b) << "\n";
}
```

Ce code peut produire un comportement contre-intuitif :
l’addition implique une conversion vers un type non signé, donnant un nombre très grand.

**Règle : ne jamais mélanger signés et non signés sans raison.**

---

## 4. Initialisation en C++

Le C++ moderne distingue plusieurs formes d’initialisation :

### 4.1 Initialisation directe

```cpp
int x(5);
```

### 4.2 Initialisation par copie

```cpp
int x = 5;
```

### 4.3 Initialisation uniforme (brace-init)

```cpp
int x{5};
```

### 4.4 Initialisation uniforme avec liste vide

```cpp
int x{}; // initialisé à 0
```

### Points importants

* L’initialisation uniforme `{}` empêche les conversions dangereuses (narrowing conversion).
* L’initialisation `=` peut masquer des conversions implicites qu’il faut éviter.

### Exemple

Dans `examples/initialization.cpp` :

```cpp
int a = 3.14;   // conversion implicite : autorisée mais dangereuse
int b{3.14};    // erreur : conversion interdite
```

---

## 5. Conversions de types

On distingue deux catégories :

### 5.1 Conversions implicites

Elles se produisent automatiquement lorsque le langage l’autorise.

Exemple :

```cpp
double d = 3; // int → double
```

### 5.2 Conversions explicites (cast)

Le C++ moderne recommande `static_cast<T>(expression)` :

```cpp
double d = 3.14;
int i = static_cast<int>(d); // d → i
```

### Exemple complet

Dans `examples/conversions.cpp` :

```cpp
#include <iostream>

int main() {
    double d = 3.7;
    int i1 = d;                      // conversion implicite
    int i2 = static_cast<int>(d);    // conversion explicite

    std::cout << i1 << " " << i2 << "\n";
}
```

---

## 6. Overflow et underflow

Un overflow se produit lorsque la valeur dépasse la capacité du type.

### Exemple d’overflow non signé

```cpp
unsigned int x = 0;
x -= 1; // overflow : résultat très grand
```

### Exemple d’overflow signé

```cpp
int x = 2147483647;
x += 1;  // overflow : comportement indéfini
```

**Remarque essentielle**
L’overflow sur un entier signé est un comportement indéfini selon le standard.

---

## 7. Le type `auto`

`auto` permet au compilateur de déduire le type d’une expression.

```cpp
auto x = 5;      // int
auto y = 3.14;   // double
auto s = "abc";  // const char*
```

### Points importants

* Ne pas abuser de `auto` dans les modules de base.
* L’utiliser lorsque le type est long ou répétitif (itérateurs, lambdas).
* Ne jamais l’utiliser lorsque le type exact est essentiel à la compréhension.

### Exemple

Dans `examples/auto_usage.cpp` :

```cpp
auto x = 5;       // correct : clair et simple
auto y = 3.14;    // clair
auto z = x + y;   // type double : peut surprendre dans certains cas
```

---

## 8. Recommandations professionnelles

1. Toujours initialiser vos variables.
2. Préférer l’initialisation uniforme `{}` dès que possible.
3. Ne pas mélanger signés et non signés.
4. Limiter l’usage de `auto` dans des contextes simples.
5. Vérifier les conversions explicites via `static_cast`.
6. Éviter de dépendre de tailles précises : utiliser `std::size_t` ou `std::uint32_t` si nécessaire.
7. Documenter les choix de types lorsque cela a un impact.

---

## 9. Exercices

1. Écrire un programme qui affiche la taille de chaque type fondamental (`sizeof`).
2. Démontrer un overflow non signé et afficher le résultat.
3. Comparer initialisation `=`, `()`, `{}` et observer les conversions acceptées et interdites.
4. Écrire un programme qui :

   * lit un nombre flottant,
   * convertit ce nombre en entier via `static_cast`,
   * affiche les deux valeurs.
5. Identifier un exemple où `auto` produit un type inattendu.

---

## 10. Conclusion

Les types fondamentaux constituent la base de tout programme C++. Une compréhension claire des tailles, conversions, initialisations et comportements limites (overflow) est nécessaire avant d’aborder les modules suivants, en particulier les pointeurs, références et la gestion mémoire.

