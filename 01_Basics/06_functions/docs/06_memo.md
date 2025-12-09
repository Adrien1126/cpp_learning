# 📘 **MÉMO – Module 6 : Fonctions C++ (condensé)**

## 1. **Passage des paramètres**

### ✔ Passer **par valeur** :

* Types fondamentaux : `int`, `double`, `bool`
* Pas besoin de `const` → copie locale.

### ✔ Passer **par const référence** :

* Objets lourds : `std::vector`, `std::array`, `std::string`
* Lecture seule sans copie.

```cpp
double average(const std::vector<double>& v);
```

### ✔ Passer **par référence non-const** :

* Si la fonction **modifie** l’argument.

```cpp
void scale(std::vector<double>& v, double factor);
```

---

## 2. **Retour par valeur**

### ✔ Toujours retourner par valeur (C++17+)

→ RVO / NRVO appliquées automatiquement.
→ Plus rapide que le move forcé.

### ❌ Ne pas faire :

```cpp
return std::move(vec);   // désactive NRVO
```

---

## 3. **Références invalides (dangling references)**

### ❌ Interdit :

```cpp
const int& bad() { int x=10; return x; }
```

Retourne une référence vers une valeur détruite.

### ✔ Bon réflexe :

→ Retourner **par valeur** si l’objet est local.

---

## 4. **Constexpr – règles essentielles**

### ✔ Une fonction `constexpr` doit :

* être **pure** (pas d’effet de bord)
* n’utiliser que des types et opérations constexpr-compatibles
* pouvoir être évaluée **à la compilation**

### ❌ `std::vector` n’est pas constexpr

→ utiliser `std::array` pour les polynômes.

---

## 5. **Surcharge (overloading)**

Exemple correct :

```cpp
int area(int side);
int area(int w, int h);
double area(double radius);
```

→ cohérent, lisible, sans ambiguïté.

---

## 6. **Polynômes – bonnes pratiques**

### ✔ Exposant = entier

```cpp
constexpr double pow(double x, size_t n);
```

Plus de cast inutile.

### ✔ Version simple :

[
\sum_{i=0}^{N-1} a_i x^i
]

### ✔ Version optimale : Horner

[
a_0 + x(a_1 + x(a_2 + \dots))
]

---

## 7. **Conversions & static_cast**

* Un cast doit révéler une intention, pas masquer une erreur.
* Si le cast sert à adapter un paramètre mal typé → corriger la signature.

Exemple corrigé :

```cpp
pow(x, i);   // i est size_t, pow accepte size_t
```

---

## 8. **Statistique : centered / variance / stdev**

### ✔ Centered :

[
x_i' = x_i - \mu
]

### ✔ Variance :

[
\sigma^2 = \frac{1}{n}\sum (x_i - \mu)^2
]

### ✔ Stdev :

[
\sigma = \sqrt{\sigma^2}
]

Pas de modification en place pour ces fonctions.

---

# ⭐ **Résumé : les 10 règles d’or**

1. **Valeurs simples → passage par valeur**
2. **Objets → const référence**
3. **Modification → référence non-const**
4. **Retourner par valeur (RVO > move)**
5. **Ne jamais retourner de référence vers un local**
6. **`constexpr` = pureté + types statiques**
7. **Éviter les casts inutiles**
8. **Pas de `std::vector` en constexpr**
9. **API mathématiques → cohérentes (exposant entier)**
10. **Préférer les fonctions pures et sans effet de bord**
