*This project has been created as part of the 42 curriculum by lblankae.*

# ft_printf

## Description

Le projet **ft_printf** consiste à recréer la fonction `printf` de la libc en C.
L’objectif principal est de comprendre et manipuler les **fonctions variadiques** en utilisant `va_list`, tout en construisant un code structuré et extensible.

Cette implémentation reproduit les comportements essentiels de `printf` sans gérer le buffer interne de la version originale.

### Objectifs :

* Comprendre les arguments variables (`va_start`, `va_arg`, `va_end`)
* Gérer différents types de conversion
* Créer une librairie compilée (`.a`)
* Produire un code propre respectant la norme 42

---

## Features

Conversions obligatoires implémentées :

* `%c` → caractère
* `%s` → string
* `%p` → pointeur (hexadécimal)
* `%d` / `%i` → entier signé
* `%u` → entier non signé
* `%x` → hexadécimal minuscule
* `%X` → hexadécimal majuscule
* `%%` → symbole `%`

---

## Instructions

### Compilation

```bash
make
```

Cela génère la librairie :

```
libftprintf.a
```

### Règles Makefile disponibles :

```bash
make        # compile
make clean  # supprime les .o
make fclean # supprime .o + .a
make re     # rebuild
```

### Utilisation

Inclure le header :

```c
#include "ft_printf.h"
```

Exemple :

```c
ft_printf("Hello %s, number: %d\n", "world", 42);
```

---

## Project Structure

```
ft_printf/
  ├── Makefile
  ├── ft_printf.h
  ├── ft_printf.c
  ├── ft_putchar.c
  ├── ft_putstr.c
  ├── ft_putnbr.c
  ├── ft_putunsigned.c
  ├── ft_puthex.c
  ├── ft_putptr.c
  └── README.md
```

---

## Algorithm & Technical Choices

### 1. Parsing

La fonction `ft_printf` parcourt la string caractère par caractère :

* Si caractère normal → affichage direct
* Si `%` → appel d’un dispatcher

### 2. Dispatcher

Une fonction (ex: `checker_input`) redirige vers la bonne fonction selon le type :

```c
if (c == 'd')
    ft_putnbr(...)
```

### 3. Gestion des nombres

Les nombres sont affichés via :

* récursion
* division par la base (10 ou 16)

Exemple :

```c
n / base
n % base
```

### 4. Hexadécimal

Utilisation d’une base :

```
"0123456789abcdef"
"0123456789ABCDEF"
```

### 5. Compteur de caractères

Chaque fonction retourne le nombre de caractères écrits → permet à `ft_printf` de retourner la taille totale.

---

## Memory Management

* Aucune fuite mémoire
* Pas d’allocation inutile

---

## Resources

### Documentation

* man printf
* man stdarg
* C reference (cplusplus.com)

### Concepts utilisés

* Variadic functions (`stdarg.h`)
* Recursion
* Base conversion

### AI Usage

L’IA a été utilisée uniquement pour :

* clarification du sujet
* structuration du README
* aide conceptuelle (pas de copie directe de code)

---

## Bonus (optionnel)

Non implémenté.

---

## Notes

* Conforme aux règles 42 (Norminette)
* Pas de gestion du buffer original
* Comparé au vrai `printf`

---

## Author

lblankae

