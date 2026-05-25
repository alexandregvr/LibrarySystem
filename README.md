# MiniLibrary

MiniLibrary est une petite application console en C++ pour gérer une bibliothèque de livres.

## Fonctionnalités

- Ajouter un livre avec un **ID unique**
- Afficher tous les livres présents
- Rechercher un livre par **ID**
- Supprimer un livre par **ID**
- Rechercher des livres par **titre**
- Rechercher des livres par **auteur**
- Trier les livres par **titre** ou par **auteur**
- Sauvegarder et relire la bibliothèque depuis un fichier texte

## Structure du projet

- `src/main.cpp` : menu interactif et gestion de l’entrée utilisateur
- `src/Library.cpp` / `include/Library.h` : logique de la bibliothèque
- `src/Book.cpp` / `include/Book.h` : représentation d’un livre
- `CMakeLists.txt` : configuration de compilation
- `build.bat` : build sous Windows
- `build.sh` : build sous Linux/macOS

## Compilation

### Avec CMake

```bash
cmake -S . -B build
cmake --build build
```

### Sur Windows

Vous pouvez aussi exécuter :

```powershell
build.bat
```

### Sur Linux / macOS

```bash
chmod +x build.sh
./build.sh
```

## Exécution

Après compilation, lancez l’exécutable généré :

```bash
./build/Debug/MiniLibrary
```

Ou, selon votre environnement, l’exécutable peut être dans :

```bash
./build/MiniLibrary
```

## Données

Les livres sont enregistrés dans `books.txt`.

## Remarque

Le projet est volontairement simple et pédagogique, avec une logique de base pour apprendre la gestion d’une collection d’objets en C++. 
