#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <string>
#include "Book.h"

// Représente une bibliothèque qui contient une collection de livres.
class Library
{
private:
    std::vector<Book> books;    // Stocke les livres présents dans la bibliothèque

public:
    // Tente d'ajouter un livre. Retourne false si un livre avec le même ID existe déjà.
    bool addBook(const Book& book);

    // Affiche tous les livres actuellement stockés.
    void displayBooks() const;

    // Recherche un livre par ID et l'affiche si trouvé.
    void searchBook(int id) const;

    // Supprime un livre par ID.
    void removeBook(int id);

    // Sauvegarde la liste de livres dans un fichier texte.
    void saveToFile(const std::string& filename);

    // Charge la liste de livres depuis un fichier texte.
    void loadFromFile(const std::string& filename);

    // Recherche et affiche les livres par titre exact.
    void searchByTitle(const std::string& title) const;

    // Recherche et affiche les livres par auteur exact.
    void searchByAuthor(const std::string& author) const;

    // Trie la collection par titre.
    void sortByTitle();

    // Trie la collection par auteur.
    void sortByAuthor();
};

#endif