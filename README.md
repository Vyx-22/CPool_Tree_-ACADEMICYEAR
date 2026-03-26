# CPool_Tree_$ACADEMIC2026

## 📌 Description

Ce projet consiste à écrire une fonction `tree` en langage C qui affiche un sapin de Noël (fir tree) basé sur une taille donnée.

* La fonction est **centrée sur elle-même** (symétrique), mais la dernière ligne touche le bord gauche du terminal.
* La seule fonction autorisée pour afficher des caractères est `my_putchar`.
* La seule syscall autorisée est `write`.
* Si la taille donnée est `0`, rien n’est affiché.

---

## 🛠 Fonction principale

```c
void tree(int size);
```

* `size` : taille du sapin (nombre d’étages)
* Affiche le sapin correspondant dans le terminal.
* Appelée depuis un `main` fourni par le correcteur.

---

## 📂 Structure du dépôt

```
CPool_Tree_2026/
│
├─ tree.c          ← fichier source à livrer
└─ README.md       ← ce fichier
```

> Pendant le développement, vous pouvez créer un dossier `tests/` pour tester votre fonction, mais il ne doit **pas** être livré.

---

## ⚠️ Règles importantes

* **Ne pas inclure** `main.c` dans le dépôt.
* **Ne pas inclure** `my_putchar.c` dans le dépôt.
* **Ne pas inclure** de binaires, fichiers objets ou temporaires (`*.o`, `a.out`, `*~`).
* Chaque fonction doit être **responsable d’une seule tâche** pour respecter le style du projet.

