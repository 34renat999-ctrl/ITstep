#include <iostream>
#include <string>
#include <fstream>
#include <limits>

using namespace std;
const char* FILENAME = "books.txt";

struct Book {
    string title;
    string author;
    string publisher;
    string genre;
    int year;
    int price;

    static void SaveToFile(const Book books[], int size)
    {
        ofstream out(FILENAME);

        for (int i = 0; i < size; ++i) {
            out << "[" << i + 1 << "] "
                << "Name: " << books[i].title
                << " | Author: " << books[i].author
                << " | Publisher: " << books[i].publisher
                << " | Genre: " << books[i].genre
                << " | Year: " << books[i].year
                << " | Price: " << books[i].price << endl;
        }

        out.close();
        
    }

    static void ReadAndShow()
    {
        ifstream file_in(FILENAME);
        

        
        string line;

        while (getline(file_in, line))
        {
            if (!line.empty()) {
                cout << line << endl;
            }
        }

        file_in.close();
    }

 
};


void ShowBook(const Book& book, int index) {
    cout << "[" << index + 1 << "] "
        << "Name: " << book.title
        << " | Authon: " << book.author
        << " | Publisher: " << book.publisher
        << " | Genre: " << book.genre
        << " | Year: " << book.year
        << " | Price: " << book.price << endl;
}

void Show(const Book books[], int size) {
    cout << "\n--- All books in library ---\n";
    for (int i = 0; i < size; ++i) {
        ShowBook(books[i], i);
    }
}
void ChangeData(Book books[], int size) {
    int index;

    cout << "Enter the index of the book: ";
    cin >> index;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (index < 1 || index > size) {
        cout << "Invalid index!" << endl;
        return;
    }

    Book& book = books[index - 1];

    cout << "Change book: " << index << ": " << endl;

    cout << "New title: ";
    getline(cin, book.title);

    cout << "New author: ";
    getline(cin, book.author);

    cout << "New publisher: ";
    getline(cin, book.publisher);

    cout << "New genre: ";
    getline(cin, book.genre);

    cout << "New publish year: ";
    cin >> book.year;

    cout << "New price: ";
    cin >> book.price;
}

void SearchByAuthor(const Book books[], int size, const string& author) {
    bool found = false;
    cout << "\n--- Authors: " << author << " ---\n";
    for (int i = 0; i < size; ++i) {
        if (books[i].author == author) {
            ShowBook(books[i], i);
            found = true;
        }
    }
    if (!found) {
        cout << "Not found"<<endl;
    }
}

void SearchByTitle(const Book books[], int size, const string& title) {
    bool found = false;
    cout << "\n--- Name: " << title << " ---\n";
    for (int i = 0; i < size; ++i) {
        if (books[i].title == title) {
            ShowBook(books[i], i);
            found = true;
        }
    }
    if (!found) {
        cout << "Not found"<<endl;
    }
}

void SearchByPublisher(const Book books[], int size, const string& publisher) {
    bool found = false;
    cout << "\n--- Publishers: " << publisher << " ---\n";
    for (int i = 0; i < size; ++i) {
        if (books[i].publisher == publisher) {
            ShowBook(books[i], i);
            found = true;
        }
    }
    if (!found) {
        cout << "Not found"<<endl;
    }
}

void SearchByGenre(const Book books[], int size, const string& genre) {
    bool found = false;
    cout << "\n--- Genres: \"" << genre << "\" ---\n";
    for (int i = 0; i < size; ++i) {
        if (books[i].genre == genre) {
            ShowBook(books[i], i);
            found = true;
        }
    }
    if (!found) {
        cout << "Not found"<<endl;
    }
}


int main() {
    const int SIZE = 10;

    Book library[SIZE] = {
        {"1984", "George Orwell", "Secker & Warburg", "Dystopia", 1949, 320},
        {"Animal Farm", "George Orwell", "Secker & Warburg", "Satire", 1945, 240},
        {"The Hobbit", "J.R.R. Tolkien", "Allen & Unwin", "Fantasy", 1937, 450},
        {"Dune", "Frank Herbert", "Chilton Books", "Sci-Fi", 1965, 510},
        {"To Kill a Mockingbird", "Harper Lee", "J.B. Lippincott & Co.", "Drama", 1960, 380},
        {"The Great Gatsby", "F. Scott Fitzgerald", "Charles Scribner's Sons", "Classic", 1925, 290},
        {"Fahrenheit 451", "Ray Bradbury", "Ballantine Books", "Dystopia", 1953, 310},
        {"Fahrenheit-182", "Mark Hoppus", " Dey Street Books", "Music biography", 2025, 350},
        {"The Witcher: The Last Wish", "Andrzej Sapkowski", "superNOWA", "Fantasy", 1993, 420},
        {"Foundation", "Isaac Asimov", "Gnome Press", "Sci-Fi", 1951, 390}
    };

    int choice;
    string query;

    do {
        cout << "\n=== Menu ===\n";
        cout << "1. ChangeData\n";
        cout << "2. Show\n";
        cout << "3. Authors\n";
        cout << "4. Names\n";
        cout << "5. Publishers\n";
        cout << "6. Genres\n";
		cout << "7. Work with file\n";
        cout << "0. Exit\n";
        cout << "Waiting for input: ";

        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
        case 1:
            ChangeData(library, SIZE);
            break;

        case 2:
            Show(library, SIZE);
            break;

        case 3:
            cout << "Input author: ";
            getline(cin, query);
            SearchByAuthor(library, SIZE, query);
            break;

        case 4:
            cout << "Enter name: ";
            getline(cin, query);
            SearchByTitle(library, SIZE, query);
            break;

        case 5:
            cout << "Enter publisher: ";
            getline(cin, query);
            SearchByPublisher(library, SIZE, query);
            break;

        case 6:
            cout << "Enter genre: ";
            getline(cin, query);
            SearchByGenre(library, SIZE, query);
            break;
        case 7:
            Book::SaveToFile(library, SIZE);
            break;

        case 8:
            Book::ReadAndShow();
            break;
        case 0:
            cout << "Exiting" << endl;
            break;

        default:
            cout << "Invalid input" << endl;
        }

    } while (choice != 0);

    
}

