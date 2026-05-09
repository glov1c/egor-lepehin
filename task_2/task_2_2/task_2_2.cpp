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
    ifstream in("books.txt");
    if (!in) throw runtime_error("no books.txt in this directory");

    cout << "Student: Егор Лепехин" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: 2.2" << endl << endl;

    std::string str;
    while (getline(in, str)) {
	    cout << str << endl;
    }
    return 0;
}
