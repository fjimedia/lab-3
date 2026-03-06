#include "Sum.h"
#include <iostream>
#include <fstream>
using namespace std;

Sum::Sum(int sz) : Viz(sz) {}

double Sum::get() {
    double r = 0;
    for (int i = 0; i < n; i++) r = r + a[i];
    return r;
}

void Sum::lts() {
    cout << "Sum: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << "+";
        cout << a[i];
    }
    cout << "=" << get() << endl;
}

void Sum::ltf(string f) {
    ofstream out(f, ios::app);
    out << "Sum: ";
    for (int i = 0; i < n; i++) {
        if (i > 0) out << "+";
        out << a[i];
    }
    out << "=" << get() << endl;
    out.close();
}