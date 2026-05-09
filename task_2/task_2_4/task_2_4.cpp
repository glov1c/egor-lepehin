#include <iostream>
#include <cstdlib>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

struct Book {
    string title;
    string author;
    int year;

    void display(std::ostream& stream) {
        stream << "Title: " << title << endl;
        stream << "Author: " << author << endl;
        stream << "Year: " << year << endl;
	stream << "---------------" << endl;
    }
};

int main() {
	string filename;
	cout << "Enter file name: ";
	cin >> filename;
	ifstream in(filename);
	if (!in) throw  runtime_error("no such file in this directory");

	int string_count = 0;
	int word_count = 0;
	string str;
	while(getline(in, str)) {
		string_count++;
		stringstream ss(str);
		while (ss >> str) word_count++;
	}
	
	cout << "string count: " << string_count << endl;
	cout << "words count: " << word_count << endl;
	return 0;
}
