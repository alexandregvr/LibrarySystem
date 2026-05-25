#ifndef BOOK_H
#define BOOK_H

#include <string>

// Représente un livre dans la bibliothèque.
// Chaque livre a un identifiant unique, un titre et un nom d'auteur.
class Book
{
private:
    int id;                 // Identifiant unique du livre
    std::string title;      // Titre du livre
    std::string author;     // Auteur du livre
    bool borrowed;          // Indique si le livre est emprunté (non utilisé actuellement)
public:
    Book(int id, const std::string& title, const std::string& author);

    int getId() const;
    std::string getTitle() const;
    std::string getAuthor() const;

    void display() const;   // Affiche le livre au format lisible
};

#endif