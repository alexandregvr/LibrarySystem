#include "Library.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <cctype>

bool Library::addBook(const Book& book)
{
    // Vérifie si l'ID du livre existe déjà avant d'ajouter.
    for (const auto& existingBook : books)
    {
        if (existingBook.getId() == book.getId())
            return false;
    }

    books.push_back(book);
    return true;
}

void Library::displayBooks() const
{
    if (books.empty())
    {
        std::cout << "No books available.\n";
        return;
    }

    for (const auto& book : books)
    {
        book.display();
    }
}

void Library::searchBook(int id) const
{
    // Recherche un livre par son ID.
    for (const auto& book : books)
    {
        if (book.getId() == id)
        {
            std::cout << "Book found:\n";
            book.display();
            return;
        }
    }

    std::cout << "Book not found.\n";
}

void Library::removeBook(int id)
{
    // Parcourt la collection et supprime le livre trouvé.
    for (auto it = books.begin(); it != books.end(); ++it)
    {
        if (it->getId() == id)
        {
            books.erase(it);
            std::cout << "Book removed.\n";
            return;
        }
    }

    std::cout << "Book not found.\n";
}

void Library::saveToFile(const std::string& filename)
{
    std::ofstream file(filename);

    // Sauvegarde chaque livre au format ID;titre;auteur
    for (const auto& book : books)
    {
        file << book.getId() << ";"
             << book.getTitle() << ";"
             << book.getAuthor() << "\n";
    }
}

void Library::loadFromFile(const std::string& filename)
{
    std::ifstream file(filename);

    if (!file.is_open())
        return;

    books.clear();

    std::string line;

    while (std::getline(file, line))
    {
        // Attendu: format ID;titre;auteur
        size_t p1 = line.find(';');
        size_t p2 = line.find(';', p1 + 1);

        int id = std::stoi(line.substr(0, p1));
        std::string title = line.substr(p1 + 1, p2 - p1 - 1);
        std::string author = line.substr(p2 + 1);

        books.emplace_back(id, title, author);
    }
}

void Library::searchByTitle(const std::string& title) const
{
    bool found = false;

    for (const auto& book : books)
    {
        if (book.getTitle() == title)
        {
            book.display();
            found = true;
        }
    }

    if (!found)
        std::cout << "No book found with this title.\n";
}


void Library::searchByAuthor(const std::string& author) const
{
    bool found = false;

    for (const auto& book : books)
    {
        if (book.getAuthor() == author)
        {
            book.display();
            found = true;
        }
    }

    if (!found)
        std::cout << "No book found with this author.\n";
}

void Library::sortByTitle()
{
    // Trie les livres par titre dans l'ordre alphabétique.
    std::sort(books.begin(), books.end(),
        [](const Book& a, const Book& b)
        {
            return a.getTitle() < b.getTitle();
        });

    std::cout << "Books sorted by title.\n";
}

void Library::sortByAuthor()
{
    // Trie les livres par auteur dans l'ordre alphabétique.
    std::sort(books.begin(), books.end(),
        [](const Book& a, const Book& b)
        {
            return a.getAuthor() < b.getAuthor();
        });

    std::cout << "Books sorted by author.\n";
}
