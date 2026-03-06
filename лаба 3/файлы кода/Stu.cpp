#include "Stu.h"
#include <iostream>
using namespace std;

Stu::Stu(string i, string f, int g, char p, int gp, string n, double b)
    : Lik(i, f, g, p), godpos(gp), nomza4(n), ball(b) {}

double Stu::get() {
    if (ball > 4.5) return 1000;
    else return 700;
}

void Stu::inf() {
    cout << "familiya: " << familiya << endl;
    cout << "imya: " << imya << endl;
    cout << "ball:" << ball << endl;
    cout << "dengi:" << get() << endl;
}