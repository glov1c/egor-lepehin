#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    string author;
    int year;
    int pages;

    void display() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Year: " << year << endl;
        cout << "Pages: " << pages << endl;
    }

    bool isModern() {
        return year > 2000;
    }
};

int main() {
    cout << "Student: <student_name>" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: <task_number>" << endl << endl;

    Book book1;
    book1.title = "War and Peace";
    book1.author = "Leo Tolstoy";
    book1.year = 1869;
    book1.pages = 1225;

    Book book2;
    book2.title = "The Hunger Games";
    book2.author = "Suzanne Collins";
    book2.year = 2008;
    book2.pages = 374;

    cout << "Book 1:" << endl;
    book1.display();
    cout << "Is modern: " << (book1.isModern() ? "Yes" : "No") << endl << endl;

    cout << "Book 2:" << endl;
    book2.display();
    cout << "Is modern: " << (book2.isModern() ? "Yes" : "No") << endl;

    return 0;
}
