#include <iostream>
#include <vector>
#include <string>

using namespace std;

template <typename T>
ostream& operator<<(ostream& out, const vector<T>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        out << v[i] << " ";
    }
    return out;
}

int main() {
    cout << "Student: Егор Лепехин" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: 5.1" << endl << endl;
    
    vector<int> nums = {1, 2, 3, 4, 5};
    vector<double> doubles = {1.1, 2.2, 3.3};
    vector<string> strings = {"hello", "world"};

    cout << nums << endl;
    cout << doubles << endl;
    cout << strings << endl;

    return 0;
}
