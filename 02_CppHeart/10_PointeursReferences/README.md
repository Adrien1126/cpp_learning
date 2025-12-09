
# **FICHE DE COURS — MODULE 10**

# **0. Pré-requis**

Tu dois maîtriser :

* modules 1–9 (compilation, organisation du code, CMake, fonctions, tests) ;
* passage par valeur / référence ;
* tableaux et `std::vector`.

---

# **1. Références (`T&`, `const T&`)**

Une référence est un **alias sûr et obligatoire** vers un objet existant.

### Exemple

```cpp
int x = 10;
int& r = x;   // r est un alias vers x
r = 20;       // modifie x
```

Propriétés d’une référence :

* doit être initialisée immédiatement,
* ne peut pas être réassignée,
* ne peut pas être nulle,
* ne réalloue rien,
* utile pour les APIs idiomatiques.

### Référence constante

```cpp
void print(const std::string& s);
```

Utilisation :

* passage d’objets lourds sans copie,
* garantie de non-modification,
* forme recommandée pour les paramètres en entrée.

---

# **2. Pointeurs**

Un pointeur est une variable contenant une adresse.

### Déclaration & déréférencement

```cpp
int x = 10;
int* p = &x;
*p = 20;   // modifie x
```

### Pointeur nul

```cpp
int* p = nullptr;
```

Utilité :

* exprimer l’absence de valeur,
* manipuler des structures dynamiques,
* interagir avec des APIs C bas niveau.

---

# **3. Références vs Pointeurs — Tableau comparatif**

| Critère                   | Référence (`T&`) | Pointeur (`T*`)         |
| ------------------------- | ---------------- | ----------------------- |
| Peut être nul             | Non              | Oui (`nullptr`)         |
| Réassignable              | Non              | Oui                     |
| Sémantique                | alias sûr        | gestion manuelle        |
| Usage typique             | API idiomatique  | optionalité, bas niveau |
| Peut pointer n'importe où | Non              | Oui                     |

**Règle professionnelle :**
Utiliser des **références** tant que possible.
Utiliser des **pointeurs** lorsqu'on doit exprimer : nullité, optionalité, réassignation, ou structure dynamique.

---

# **4. Const-correctness**

La maîtrise du `const` est indispensable pour écrire du code robuste.

## 4.1 Pointeur vers const

```cpp
const int* p = &x;  // *p est en lecture seule, p modifiable
```

## 4.2 Pointeur constant

```cpp
int* const p = &x;  // p fixe, *p modifiable
```

## 4.3 Pointeur constant vers const

```cpp
const int* const p = &x;
```

## 4.4 Référence constante

```cpp
const int& r = x;
```

**Règle clé :** toujours mettre `const` **à gauche de l’étoile** pour rendre la lecture intuitive.

---

# **5. Durée de vie & Dangling**

## 5.1 Dangling reference

```cpp
int& bad() {
    int x = 5;
    return x;  // référence vers une variable détruite → comportement indéfini
}
```

## 5.2 Dangling pointer

```cpp
int* p = new int(10);
delete p;
*p = 5;        // comportement indéfini
```

## 5.3 Principes d’ingénierie

* utiliser RAII (Module 12) pour gérer l’ownership ;
* éviter les pointeurs nus propriétaires ;
* utiliser les smart pointers au Module 13.

---

# **6. Pointeurs & Tableaux**

Un tableau statique se décaille automatiquement en pointeur :

```cpp
int arr[5];
int* p = arr; // arr == &arr[0]
```

Arithmétique :

```cpp
*(p + 2) == arr[2];
```

C’est la base du modèle des **iterators** de la STL.

---

# **7. API : quand utiliser quoi ?**

### Référence non const (`T&`)

* l’appelant attend une modification.

### Référence const (`const T&`)

* entrée non modifiable,
* adapté aux objets lourds.

### Pointeur (`T*`)

* optionalité / nullité,
* réassignation souhaitée,
* structures dynamiques.

### Retour par pointeur

* API C style mais rare en C++ moderne.

---

# **8. Pièges fréquents**

1. Retourner l’adresse ou la référence d’un local.
2. Confusion entre `const T*` et `T* const`.
3. Utiliser des pointeurs nus pour représenter un ownership.
4. Ne pas vérifier les pointeurs nuls.
5. Utiliser des pointeurs alors qu’une référence suffit (API inutiles).
