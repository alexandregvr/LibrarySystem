#include "Book.h"
#include <iostream>

Book::Book(int id, const std::string& title, const std::string& author)
    : id(id), title(title), author(author) {}

int Book::getId() const
{
    // Retourne l'ID unique du livre.
    return id;
}

std::string Book::getTitle() const
{
    // Retourne le titre du livre.
    return title;
}

std::string Book::getAuthor() const
{
    // Retourne le nom de l'auteur.
    return author;
}

void Book::display() const
{
    // Affiche le livre dans la console de façon lisible.
    std::cout << "ID: " << id
              << " | Title: " << title
              << " | Author: " << author
              << std::endl;
}