#include <bits/stdc++.h>
using namespace std;


using Term = vector<int>;
using Poly = vector<Term>;

// Add two polynomials
Poly addPolynomial(const Poly &p1, const Poly &p2) {
    Poly result;
    int i = 0, j = 0;

    while (i < p1.size() && j < p2.size()) {
        int c1 = p1[i][0], pwr1 = p1[i][1];
        int c2 = p2[j][0], pwr2 = p2[j][1];

        if (pwr1 == pwr2) {
            result.push_back({c1 + c2, pwr1});
            i++; j++;
        }
        else if (pwr1 > pwr2) {
            result.push_back({c1, pwr1});
            i++;
        }
        else {
            result.push_back({c2, pwr2});
            j++;
        }
    }

    // Add remaining terms
    while (i < p1.size()) result.push_back(p1[i++]);
    while (j < p2.size()) result.push_back(p2[j++]);

    return result;
}

void printPoly(const Poly &p) {
    for (auto &term : p) {
        cout << "[" << term[0] << ", " << term[1] << "]";
        if (&term != &p.back()) cout << " -> ";
    }
    cout << "\n";
}

int main() {
    // Polynomial represented as {{coeff, power}, ...}
    Poly p1 = {{5,2}, {4,1}, {2,0}};
    Poly p2 = {{5,1}, {5,0}};

    cout << "Polynomial 1: ";
    printPoly(p1);

    cout << "Polynomial 2: ";
    printPoly(p2);

    Poly result = addPolynomial(p1, p2);

    cout << "Result: ";
    printPoly(result);

    return 0;
}
