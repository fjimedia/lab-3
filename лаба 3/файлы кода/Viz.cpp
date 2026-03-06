#include "Viz.h"
#include <iostream>
#include <fstream>
using namespace std;

Viz::Viz() {
    n = 20;
    a = new double[n];
    for (int i = 0; i < n; i++) a[i] = 0;
}

Viz::Viz(int sz) {
    n = sz;
    a = new double[n];
    for (int i = 0; i < n; i++) a[i] = 0;
}

Viz::~Viz() {
    delete[] a;
}

void Viz::set1(int p, double v) {
    if (p >= 0 && p < n) a[p] = v;
}

void Viz::setM(double m[], int sz) {
    int limit = (sz < n) ? sz : n;
    for (int i = 0; i < limit; i++) a[i] = m[i];
}

double Viz::get() {
    return 0;
}

void Viz::lts() {
    cout << "pusto" << endl;
}

void Viz::ltf(string f) {
    ofstream out(f, ios::app);
    out << "pusto" << endl;
    out.close();
}