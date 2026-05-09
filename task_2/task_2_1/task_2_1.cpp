#include <iostream>
#include <string>
#include <fstream>

using namespace std;

struct Book {
    string title;
    string author;
    int year;

    void display(std::ostream& stream) {
        stream << "Title: " << title << endl;
        stream << "Author: " << author << endl;
        stream << "Year: " << year << endl;
	stream << "----------------" << endl;
    }
};

    
int main() {
    ofstream out("books.txt");
    if (!out) throw runtime_error("no books.txt in this directory");

    cout << "Student: Егор Лепехин" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: 2.1" << endl;

    Book book1;
    book1.title = "War and Peace";
    book1.author = "Leo Tolstoy";
    book1.year = 1869;

    Book book2;
    book2.title = "The Hunger Games";
    book2.author = "Suzanne Collins";
    book2.year = 2008;

    out << "1:" << endl;
    book1.display(out);

    out << "2:" << endl;
    book2.display(out);

    return 0;
}
