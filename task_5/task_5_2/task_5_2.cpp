#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

template <typename T>
ostream& operator<<(ostream& out, const vector<T>& v) {
    out << "(";
    for (size_t i = 0; i < v.size(); i++) {
        out << v[i];
        if (i < v.size() - 1) out << ", ";
    }
    out << ")";
    return out;
}

template <typename T>
vector<T> operator+(const vector<T>& a, const vector<T>& b) {
    vector<T> result(a.size());
    for (size_t i = 0; i < a.size(); i++) {
        result[i] = a[i] + b[i];
    }
    return result;
}

template <typename T>
vector<T> operator-(const vector<T>& a, const vector<T>& b) {
    vector<T> result(a.size());
    for (size_t i = 0; i < a.size(); i++) {
        result[i] = a[i] - b[i];
    }
    return result;
}

template <typename T>
vector<T> operator*(const vector<T>& v, double scalar) {
    vector<T> result(v.size());
    for (size_t i = 0; i < v.size(); i++) {
        result[i] = v[i] * scalar;
    }
    return result;
}

template <typename T>
vector<T> operator/(const vector<T>& v, double scalar) {
    vector<T> result(v.size());
    for (size_t i = 0; i < v.size(); i++) {
        result[i] = v[i] / scalar;
    }
    return result;
}

template <typename T>
vector<T> operator-(const vector<T>& v) {
    vector<T> result(v.size());
    for (size_t i = 0; i < v.size(); i++) {
        result[i] = -v[i];
    }
    return result;
}

int main() {
    cout << "Student: <Егор Лепехин>" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: <5.2>" << endl << endl;

    vector<double> v1 = {1.0, 2.0, 3.0};
    vector<double> v2 = {4.0, 5.0, 6.0};

    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl << endl;

    cout << "v1 + v2 = " << v1 + v2 << endl;
    cout << "v1 - v2 = " << v1 - v2 << endl;
    cout << "v1 * 2 = " << v1 * 2 << endl;
    cout << "v2 / 2 = " << v2 / 2 << endl;
    cout << "-v1 = " << -v1 << endl;

    return 0;
}
