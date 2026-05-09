#include <iostream>
#include <cstdlib>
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
	stream << "---------------" << endl;
    }
};

int main() {
    srand(time(NULL)); 
    ifstream in("books.txt");
    if (!in) throw runtime_error("no books.txt in this directory");

    cout << "Student: Егор Лепехин" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: 2.2" << endl << endl;

    std::string str, type;
    vector<string> vec_title, vec_author;
    vector<int> vec_year;
    while (getline(in, str)) {
	    if (str.find(':') != std::string::npos && str.length() >= 2) {
		    if (str.find("Title:") != std::string::npos) {
			    vec_title.push_back(str.substr(str.find("Title:") + 7));
		    }
		    if (str.find("Author:") != std::string::npos) {
			    vec_author.push_back(str.substr(str.find("Author:") + 8));
		    }
		    if (str.find("Year:") != std::string::npos) {
		    	    vec_year.push_back(stoi(str.substr(str.find("Year:") + 6)));
		    }
	    }				   
    }
    for(int i = 0; i < vec_title.size(); i++) {
	    int m = rand() % vec_title.size();
	    swap(vec_title[i], vec_title[m]);
    }
    for(int i = 0; i < vec_author.size(); i++) {
	    int m = rand() % vec_author.size();
	    swap(vec_author[i], vec_author[m]);
	    swap(vec_year[m], vec_year[i]);
    }
    ofstream out("incorrect_books.txt");
    if (!out) throw runtime_error("no incorrect_books.txt in this directory"); 
    for(int i = 0; i < vec_title.size(); i++) {
	    Book book{vec_title[i], vec_author[i], vec_year[i]};
	    out << i << ":" << endl;
	    book.display(out);
	    cout << vec_title[i] << endl << vec_author[i] << endl << vec_year[i] << endl;
	    cout << "----------------" << endl;
    }
    return 0;
}
