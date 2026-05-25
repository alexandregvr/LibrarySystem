#include <iostream>
#include "Library.h"

// Vérifie qu'une chaîne n'est pas vide et qu'elle contient autre chose que des espaces.
bool isValidString(const std::string& str)
{
    return !str.empty() &&
           str.find_first_not_of(" \t") != std::string::npos;
}

int main()
{
    Library library;
    int choice;

    // Charge les livres existants depuis le fichier texte au démarrage.
    library.loadFromFile("books.txt");

    do
    {
        std::cout << "\n===== Library Menu =====\n";
        std::cout << "1. Add book\n";
        std::cout << "2. Display books\n";
        std::cout << "3. Search book\n";
        std::cout << "4. Remove book\n";
        std::cout << "5. Search by title\n";
        std::cout << "6. Search by author\n";
        std::cout << "7. Sort by title\n";
        std::cout << "8. Sort by author\n";
        std::cout << "9. Save & Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if (choice == 1)
        {
            int id;

            std::cout << "ID: ";
            std::cin >> id;

            // Validation de l'ID : doit être un entier strictement positif.
            if (std::cin.fail() || id <= 0)
            {
                std::cout << "Invalid ID!\n";

                std::cin.clear();
                std::cin.ignore(10000, '\n');

                continue;
            }

            // Supprime le retour chariot laissé par la saisie de l'entier.
            std::cin.ignore();

            std::string title, author;

            // Lecture et validation du titre du livre.
            std::cout << "Title: ";
            std::getline(std::cin, title);

            if (!isValidString(title))
            {
                std::cout << "Invalid title!\n";
                continue;
            }

            // Lecture et validation du nom de l'auteur.
            std::cout << "Author: ";
            std::getline(std::cin, author);

            if (!isValidString(author))
            {
                std::cout << "Invalid author!\n";
                continue;
            }

            if (library.addBook(Book(id, title, author)))
            {
                std::cout << "Book added successfully!\n";
            }
            else
            {
                std::cout << "A book with this ID already exists.\n";
            }
        }
        else if (choice == 2)
        {
            // Affiche la liste complète des livres.
            library.displayBooks();
        }
        else if (choice == 3)
        {
            int id;
            std::cout << "Enter ID: ";
            std::cin >> id;

            // Recherche un livre par son ID.
            library.searchBook(id);
        }
        else if (choice == 4)
        {
            int id;
            std::cout << "Enter ID: ";
            std::cin >> id;

            // Supprime le livre correspondant à l'ID.
            library.removeBook(id);
        }

        else if (choice == 5)
        {
            std::string title;
            std::cout << "Enter the title to search: ";
            std::cin.ignore();
            std::getline(std::cin, title);
            library.searchByTitle(title);
        }
        else if (choice == 6)
        {
            std::string author;
            std::cout << "Enter the author to search: ";
            std::cin.ignore();
            std::getline(std::cin, author);
            library.searchByAuthor(author);
        }
        else if (choice == 7)
        {
            // Trie les livres par titre.
            library.sortByTitle();
        }
        else if (choice == 8)
        {
            // Trie les livres par auteur.
            library.sortByAuthor();
        }

    } while (choice != 9);

    library.saveToFile("books.txt");

    std::cout << "Saved. Goodbye!\n";

    return 0;
}