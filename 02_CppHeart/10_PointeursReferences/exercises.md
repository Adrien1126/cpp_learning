# ================================

# **FICHE D’EXERCICES — MODULE 10 (VERSION DÉTAILLÉE)**

# ================================

L’objectif général de cette fiche est de **te faire manipuler concrètement les pointeurs, les références, la const-correctness et les notions de durée de vie**.
Chaque exercice correspond à **un concept clé** du C++ moderne.

---

# =====================================================

# **Exercice 1 — swap (pointeurs vs références)**

# =====================================================

### **Signatures :**

```cpp
void swap_ptr(int* a, int* b);
void swap_ref(int& a, int& b);
```

### **À quoi sert l’exercice ?**

Cet exercice te fait comprendre :

1. La différence conceptuelle entre **pointeur** et **référence**.
2. L’expression de la **nullité**, possible uniquement avec un pointeur.
3. L’ergonomie des APIs : quand une référence suffit, quand un pointeur est nécessaire.
4. La gestion des erreurs (`nullptr`) — notion essentielle en C bas niveau.

### **Ce que tu dois observer / comprendre**

* `swap_ref` impose que les arguments existent : impossible d'avoir un “objet manquant”.
* `swap_ptr` exige de **déréférencer** `*a` et `*b`, donc potentiellement `nullptr → crash`.
* Les deux fonctions remplissent la même tâche mais **l’intention exprimée n’est pas la même**.

### **Questions à analyser**

1. Quand utiliser un pointeur plutôt qu’une référence ?
2. Que se passe-t-il si `a == nullptr` dans `swap_ptr` ?
3. Pourquoi les références sont-elles plus sûres pour les API ?

### **Compétence visée**

Savoir **concevoir une API** en choisissant le mode de passage adapté.

---

# =====================================================

# **Exercice 2 — Parseur optionnel**

# =====================================================

### **Signature :**

```cpp
bool tryParseInt(const std::string& s, int* out);
```

### **À quoi sert l’exercice ?**

Tu apprends à :

1. Représenter une **écriture conditionnelle dans un paramètre** (optionnel).
2. Séparer **la réussite de l’opération** (booléen) du **résultat** (via pointeur).
3. Comprendre pourquoi une fonction peut **retourner True/False** tout en écrivant dans un “output”.

C’est un pattern classique en C et en C++ bas niveau, équivalent de :

* `std::optional<int>`
* ou `boost::lexical_cast`, `stoi` mais **sans exceptions**.

### **Pourquoi un pointeur plutôt qu’une référence ?**

Parce que :

* une référence doit être **initialisée** et ne peut pas être absente ;
* un pointeur permet de représenter :
  → “aucune variable où écrire le résultat”
  → “resultat facultatif”.

L’appel :

```cpp
tryParseInt(s, nullptr);
```

est possible et parfois utile.

### **Compétence visée**

Implémenter une API idiomatique où la présence d’un paramètre de sortie est optionnelle.

---

# =====================================================

# **Exercice 3 — find bas niveau**

# =====================================================

### **Signature :**

```cpp
double* find(double* begin, double* end, double value);
```

### **À quoi sert l’exercice ?**

Cet exercice est fondamental car :

1. Tu manipules les pointeurs **comme des itérateurs**.
2. Tu construis une version minimaliste de `std::find`.
3. Tu comprends que l’intervalle `[begin, end)` est un standard idiomatique.

### **Concepts travaillés**

* arithmétique des pointeurs : `begin + i`, `++p` ;
* boucles sur un intervalle mémoire ;
* renvoi de **nullptr si non trouvé** (pattern classique).

### **Compétence visée**

Préparer l’utilisation des **algorithmes STL** et des **ranges**.
Comprendre que les pointeurs *sont* des itérateurs sur zones mémoires contiguës.

---

# =====================================================

# **Exercice 4 — Analyse de code : durée de vie**

# =====================================================

### Code :

```cpp
int* f() {
    int x = 10;
    return &x;
}
```

### **À quoi sert l’exercice ?**

Le but est de comprendre :

1. Ce qu’est une **dangling pointer** (pointeur suspendu).
2. Ce qu’est la **durée de vie d’une variable locale**.
3. Pourquoi retourner l’adresse d'une variable locale est un **comportement indéfini**.

### **Trois corrections possibles (que tu dois trouver)**

1. Allouer sur le tas (`new`) → mais nécessite `delete` → pas recommandé sans RAII.
2. Utiliser une variable `static` → augmente la durée de vie → à comprendre avec précaution.
3. Retourner une valeur **par copie** → solution moderne et propre.
4. (Bonus) Retourner un objet `static thread_local`.

### **Compétence visée**

Identifier les situations dangereuses liées au **lifetime**, clé pour RAII (Module 12) et smart pointers (Module 13).

---

# =====================================================

# **Exercice 5 — Const-correctness**

# =====================================================

### **Expressions :**

```cpp
const int* p1;
int* const p2 = &x;
const int* const p3 = &x;
```

### **À quoi sert l’exercice ?**

Comprendre *exactement* ce que `const` bloque ou autorise.
Tu dois savoir lire les types :

* `const int* p1` → pointeur **vers** int constant
* `int* const p2` → pointeur constant **vers** int modifiable
* `const int* const p3` → pointeur constant vers int constant

C’est la base des signatures d’API propres.

### **Compétence visée**

Lire et écrire des APIs robustes et sûres en évitant les modifications involontaires.

---

# =====================================================

# **Exercice 6 — Mini-API vector-like**

# =====================================================

### **Signature :**

```cpp
void scale(double* begin, double* end, double factor);
```

### **À quoi sert l’exercice ?**

Tu simules un **algorithme prenant des itérateurs**, comme `std::transform`.

Savoir écrire :

```cpp
for (double* p = begin; p != end; ++p) {
    *p *= factor;
}
```

te prépare à :

* écrire tes propres algorithmes génériques ;
* comprendre comment fonctionnent les itérateurs ;
* lire le code STL avec aisance.

### **Concept clé**

L’intervalle `[begin, end)` est :

* universel,
* flexible,
* compatible avec les pointeurs,
* compatible avec les itérateurs STL.

### **Compétence visée**

Maîtriser l’itération bas niveau → indispensable pour le Module 11 (move) et Modules 20–21 (STL).

---

# =====================================================

# **Exercice 7 — safe_divide**

# =====================================================

### **Signature :**

```cpp
bool safe_divide(double a, double b, double* out);
```

### **À quoi sert l’exercice ?**

Cet exercice introduit une API :

* **non-exceptionnelle** (sans exceptions),
* robuste et prédictible,
* qui peut échouer proprement.

C’est exactement ce qu’on utilise :

* dans les systèmes de trading,
* dans les moteurs haute fréquence,
* dans les modules HPC.

### **But**

1. retourner `false` si `b == 0`,
2. sinon écrire dans `*out` et retourner `true`.

### **Concepts travaillés**

* Séparation claire entre **signification de retour** et **résultat produit**.
* Bonne utilisation du pointeur comme “canal de sortie optionnel”.

---

# ================================

# **Conclusion — Ce que tu dois retenir**

# ================================

Ces exercices ne sont pas de simples manipulations mécaniques :
ils constituent **la base conceptuelle de toute la gestion mémoire** en C++.

Voici les compétences finales visées :

* manipuler les pointeurs avec rigueur,
* comprendre références vs pointeurs,
* écrire des APIs propres, sûres et explicites,
* gérer la const-correctness,
* maîtriser l’arithmétique des pointeurs,
* identifier les erreurs de durée de vie,
* comprendre la structure iterator-like.


