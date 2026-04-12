# ✨ push_swap

## 🇬🇧 English

A sorting project from 42 school.  
`push_swap` sorts a list of integers using two stacks (`a` and `b`) and a limited set of operations, while trying to use as few moves as possible.

### 🔹 Features
- Integer parsing and validation
- Duplicate detection
- Stack-based sorting strategy
- Optimized path for small inputs
- Radix/index-based sorting for bigger inputs
- Clean modular C code with custom libraries

### 🔹 Build

```bash
make
```

Other useful commands:

```bash
make clean
make fclean
make re
```

### 🔹 Usage

```bash
./push_swap 2 1 3 6 5 8
```

With quoted arguments:

```bash
./push_swap "3 2 1 6 5 4"
```

The program outputs sorting instructions (one per line), such as:
`sa`, `pb`, `ra`, etc.

### 🔹 Allowed Operations

- `sa` / `sb` / `ss` : swap
- `pa` / `pb` : push
- `ra` / `rb` / `rr` : rotate
- `rra` / `rrb` / `rrr` : reverse rotate

### 🔹 Algorithm Overview

- **Small sets** are handled with dedicated logic (`hardcoded` / small sort helpers).
- **Larger sets** are handled with **indexing + radix sort**, processing bits from least significant to most significant.

### 🔹 Error Handling

The program checks:
- invalid numeric input
- overflow / non-integer values
- duplicated numbers

On invalid input, behavior follows project constraints (error-safe exit).

### 🔹 Project Structure

- `push_swap.c` + `push_swap1.c` ... `push_swap8.c` : main logic & sorting steps
- `push_swap.h` : project header
- `libft/` : custom standard library
- `printf/` : custom printf
- `utils/` : utility structures and helpers

---

## 🇫🇷 Français

Projet de tri de l’école 42.  
`push_swap` trie une liste d’entiers en utilisant deux piles (`a` et `b`) et un ensemble limité d’opérations, en essayant de faire le moins de coups possible.

### 🔹 Fonctionnalités
- Parsing et validation des entiers
- Détection des doublons
- Stratégie de tri basée sur des piles
- Chemin optimisé pour les petites entrées
- Tri radix/indexation pour les entrées plus grandes
- Code C modulaire avec bibliothèques personnalisées

### 🔹 Compilation

```bash
make
```

Autres commandes utiles :

```bash
make clean
make fclean
make re
```

### 🔹 Utilisation

```bash
./push_swap 2 1 3 6 5 8
```

Avec des arguments entre guillemets :

```bash
./push_swap "3 2 1 6 5 4"
```

Le programme affiche les instructions de tri (une par ligne), par exemple :
`sa`, `pb`, `ra`, etc.

### 🔹 Opérations autorisées

- `sa` / `sb` / `ss` : swap
- `pa` / `pb` : push
- `ra` / `rb` / `rr` : rotate
- `rra` / `rrb` / `rrr` : reverse rotate

### 🔹 Aperçu de l’algorithme

- **Petits jeux de données** : logique dédiée (`hardcoded` / helpers de small sort).
- **Jeux plus grands** : **indexation + radix sort**, en traitant les bits du moins significatif au plus significatif.

### 🔹 Gestion d’erreurs

Le programme vérifie :
- entrées numériques invalides
- dépassements (overflow) / valeurs non entières
- nombres dupliqués

En cas d’entrée invalide, le comportement respecte les contraintes du projet (sortie sécurisée).

### 🔹 Structure du projet

- `push_swap.c` + `push_swap1.c` ... `push_swap8.c` : logique principale & étapes de tri
- `push_swap.h` : header principal
- `libft/` : bibliothèque standard personnalisée
- `printf/` : printf personnalisé
- `utils/` : structures utilitaires et helpers

---

## 👤 Author

**Benouis Mohamed El Habib**  
login: **mbenouis**
