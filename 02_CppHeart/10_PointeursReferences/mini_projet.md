# =================================================

# **MINI-PROJET — LISTE CHAÎNÉE BAS NIVEAU**

# =================================================

Objectif : manipuler explicitement la mémoire, anticiper RAII et smart pointers.

---

# **1. Spécification**

Créer une structure :

```cpp
struct Node {
    int value;
    Node* next;
};
```

Implémenter les fonctions :

```cpp
Node* push_front(Node* head, int value);
Node* push_back(Node* head, int value);
void print(const Node* head);
void destroy(Node* head);
Node* find(Node* head, int target);
```

---

# **2. Contraintes professionnelles**

* gestion correcte de l’ownership ;
* pas de memory leak ;
* pas d'accès invalide ;
* `destroy` doit libérer toute la liste ;
* API simple, documentée par invariants.

---

# **3. Attendus pédagogiques**

Ce mini-projet te force à :

* manipuler consciencieusement `new` et `delete` ;
* identifier les risques de fuites mémoire ;
* penser en termes de structure chaînée ;
* comprendre pourquoi les smart pointers (`unique_ptr`, `shared_ptr`) existent.

C'est la préparation directe au **Module 11 — Move semantics** et au **Module 12 — RAII**.

Très bien — si tu as compris le premier mini-projet, l’étape suivante est de **valider réellement ta maîtrise** des pointeurs, de la navigation, de la gestion mémoire et de la const-correctness.

Je te propose un **mini-projet n°2**, plus difficile, mais parfaitement adapté pour vérifier que tu as *vraiment* assimilé les notions du Module 10.

Il reste entièrement dans le domaine des **structures chaînées**, mais introduit :

* des opérations plus fines,
* des cas limites,
* la nécessité de raisonner en termes d’ownership,
* la maîtrise de la gestion mémoire manuelle.

# ===============================

# 🚀 **Nouvelles fonctions à implémenter**

Chacune a été choisie spécialement pour tester une compétence précise.

---

# =====================================

# **1. insert_after(Node* head, int target, int value)**

### Insérer un nouveau nœud **juste après** le premier nœud contenant `target`.

### Spécifications :

* Si `head == nullptr`, la liste est vide → rien à faire.
* Parcourir la liste pour trouver `target`.
* Si trouvé → insérer derrière.
* Sinon → ne rien modifier.

### Questions conceptuelles :

* Comment pointer vers le nœud suivant *sans perdre* l’adresse ?
* À quel moment créer le nouveau nœud ?
* Comment chaîner correctement ?

### Compétence visée :

**Manipulation de pointeurs intermédiaires + gestion du chaînage.**

---

# =====================================

# **2. erase(Node* head, int target) → Node***

### Supprimer le premier élément contenant `target`.

### Contraintes :

* Si la liste est vide : renvoyer `nullptr`.
* Si `head` contient `target`, supprimer `head` et renvoyer le nouveau head.
* Sinon, supprimer un nœud *au milieu* ou *à la fin*.

### Questions clés :

* Comment accéder au nœud *précédent* celui qu’on supprime ?
* Comment éviter les memory leaks ?
* Quand mettre à jour `head` ?

### Compétence visée :

**Modifier la structure en profondeur sans perdre de pointeurs.**

---

# =====================================

# **3. size(const Node* head) → std::size_t**

### Calculer la taille de la liste.

Très simple, mais attention :

* Utiliser un pointeur **const Node***,
* Boucler jusqu’à `nullptr`.

### Compétence visée :

**Parcours en lecture via const-correctness.**

---

# =====================================

# **4. reverse(Node* head) → Node***

### Inverser la liste chaînée en manipulant les pointeurs.

Exemple :

```
1 → 2 → 3 → nullptr
devient
3 → 2 → 1 → nullptr
```

### Questions essentielles :

* Comment inverser un chaînage ?
* Comment éviter de perdre l’accès aux nœuds ?
* Quel est le nouvel head ?

### Compétence visée :

**Manipulation avancée de pointeurs et logique itérative non-triviale.**

---

# =====================================

# **5. find_previous(Node* head, int target) → Node***

### Retourner le nœud **précédent** celui qui contient `target`.

### Cas particuliers à gérer :

* Liste vide → nullptr.
* Target dans `head` → il n’a pas de précédent → nullptr.
* Target introuvable → nullptr.

### Compétence visée :

Comprendre que chaque nœud n’a pas de pointeur vers le précédent → **nécessité de parcourir intelligemment**.

---

# ===============================

# 🧠 **Ce que ce mini-projet vérifie**

Si tu arrives à implémenter tout ça :

✔️ tu maîtrises la manipulation de pointeurs dans un contexte réel,
✔️ tu comprends la sémantique de `head`,
✔️ tu sais chaîner / déchaîner correctement,
✔️ tu gères la mémoire sans fuites,
✔️ tu respectes la const-correctness,
✔️ tu sais raisonner sur les cas limites,
✔️ tu es prêt pour le Module 11 (Move semantics) et le Module 12 (RAII).


