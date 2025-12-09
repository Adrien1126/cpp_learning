# Cours mnémotechnique : Comprendre ce que fait `#include`

## 1. Règle fondamentale

**`#include` n'importe pas un fichier. Il copie-colle son contenu.**
Le préprocesseur remplace `#include <iostream>` par **tout** le code de `iostream`.

**À mémoriser :**

> `#include` = copier-coller textuel avant compilation.

---

## 2. Pourquoi `iostream` apparaît des dizaines de fois dans `main.i` ?

Parce que `iostream` inclut lui-même d'autres headers, qui incluent eux-mêmes d'autres headers, etc.

**À mémoriser :**

> Un seul `#include <iostream>` = des milliers de lignes de code ajoutées.

---

## 3. Ce que tu devais observer dans `main.i`

### a) Ta ligne `#include <iostream>` a disparu

Elle est remplacée par du code réel.

### b) Le fichier commence par une ligne du type :

```
# 1 "/usr/include/c++/12/iostream"
```

Cela indique :
“À partir de maintenant, j’insère le contenu réel de iostream”.

### c) Tu verras ensuite une cascade de fichiers inclus :

`ostream`, `istream`, `ios`, `bits/*`, etc.

**À mémoriser :**

> Le préprocesseur développe tout le graphe de dépendances.

---

## 4. Pourquoi c’est important

1. **Les headers sont copiés partout**
   Si un header contient une définition (sans `inline`), elle sera copiée dans tous les `.cpp` → multiple definition.

2. **Les erreurs dans un header contaminent tout le projet**
   Une seule erreur dans un header produit des erreurs dans tous les fichiers qui l'incluent.

3. **Plus de headers = plus de code à analyser = compilation plus lente**
   Beaucoup d'includes → `.i` gigantesque → compilation longue.

**À mémoriser :**

> Un header est recopié dans chaque `.cpp`.
> Donc ce que tu mets dans un header doit être minimal.

---

## 5. Résumé ultracourt (à connaître par cœur)

**`#include` = copier-coller du header.**

**Le préprocesseur fabrique un énorme fichier `.i` = ton code + tous les headers.**
**Le compilateur ne lit que ce fichier `.i`.**

**Conséquence :**

* un header = répété dans chaque `.cpp`,
* pas de définitions dans les headers (sauf `inline`),
* erreurs dans un header → tout le projet casse.

