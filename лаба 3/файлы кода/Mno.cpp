#include "Mno.h"
#include <iostream>
#include <fstream>
using namespace std;

Mno::Mno(int sz) : Viz(sz) {}

double Mno::get() {
    double r = 1;
    for (int i = 0; i < n; i++) r = r * a[i];
    return r;
}

void Mno::lts() {
    cout << "Mno: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << "*";
        cout << a[i];
    }
    cout << "=" << get() << endl;
}

void Mno::ltf(string f) {
    ofstream out(f, ios::app);
    out << "Mno: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) out << "*";
        out << a[i];
    }
    out << "=" << get() << endl;
    out.close();
}