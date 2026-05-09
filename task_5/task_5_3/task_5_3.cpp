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
double length(const vector<T>& v) {
    double sum = 0;
    for (size_t i = 0; i < v.size(); i++) {
        sum += v[i] * v[i];
    }
    return sqrt(sum);
}

template <typename T>
vector<double> normalize(const vector<T>& v) {
    double len = length(v);
    vector<double> result(v.size());
    for (size_t i = 0; i < v.size(); i++) {
        result[i] = v[i] / len;
    }
    return result;
}

template <typename T>
double dotProduct(const vector<T>& a, const vector<T>& b) {
    double result = 0;
    for (size_t i = 0; i < a.size(); i++) {
        result += a[i] * b[i];
    }
    return result;
}

template <typename T>
vector<T> crossProduct(const vector<T>& a, const vector<T>& b) {
    vector<T> result(3);
    result[0] = a[1] * b[2] - a[2] * b[1];
    result[1] = a[2] * b[0] - a[0] * b[2];
    result[2] = a[0] * b[1] - a[1] * b[0];
    return result;
}

template <typename T>
double distance(const vector<T>& a, const vector<T>& b) {
    double sum = 0;
    for (size_t i = 0; i < a.size(); i++) {
        double diff = a[i] - b[i];
        sum += diff * diff;
    }
    return sqrt(sum);
}

template <typename T>
double angle(const vector<T>& a, const vector<T>& b) {
    double dot = dotProduct(a, b);
    double lenA = length(a);
    double lenB = length(b);
    return acos(dot / (lenA * lenB));
}

template <typename T>
vector<double> projection(const vector<T>& a, const vector<T>& b) {
    double scalar = dotProduct(a, b) / dotProduct(b, b);
    vector<double> result(b.size());
    for (size_t i = 0; i < b.size(); i++) {
        result[i] = b[i] * scalar;
    }
    return result;
}

template <typename T>
vector<double> orthogonal(const vector<T>& a, const vector<T>& b) {
    vector<double> proj = projection(a, b);
    vector<double> result(a.size());
    for (size_t i = 0; i < a.size(); i++) {
        result[i] = a[i] - proj[i];
    }
    return result;
}

int main() {
    cout << "Student: <Егор Лепехин>" << endl;
    cout << "Group: <group_name>" << endl;
    cout << "Task: <5.3>" << endl << endl;

    vector<double> v1 = {3.0, 4.0, 0.0};
    vector<double> v2 = {1.0, 0.0, 0.0};

    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl << endl;

    cout << "Length of v1: " << length(v1) << endl;
    cout << "Normalized v1: " << normalize(v1) << endl;
    cout << "Dot product: " << dotProduct(v1, v2) << endl;
    cout << "Cross product: " << crossProduct(v1, v2) << endl;
    cout << "Distance: " << distance(v1, v2) << endl;
    cout << "Angle (radians): " << angle(v1, v2) << endl;
    cout << "Projection of v1 on v2: " << projection(v1, v2) << endl;
    cout << "Orthogonal component: " << orthogonal(v1, v2) << endl;

    return 0;
}
