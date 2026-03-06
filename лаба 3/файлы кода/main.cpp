#include <iostream>
#include "Viz.h"
#include "Sum.h"
#include "Mno.h"
#include "MyViz.h"
#include "IMix.h"
#include "Stu.h"
#include "Pre.h"
#include "IDen.h"
using namespace std;

int main()
{
    Viz* v[3];
    v[0] = new MyViz(3);
    v[0]->set1(0, 1);
    v[0]->set1(1, 2);
    v[0]->set1(2, 3);
    v[1] = new Mno(3);
    double m[] = { 1, 2, 3 };
    v[1]->setM(m, 3);
    v[2] = new Sum(3);
    double s[] = { 1, 2, 3 };
    v[2]->setM(s, 3);
    for (int i = 0; i < 3; i++) {
        v[i]->lts();
        v[i]->ltf("log.txt");
        cout << "res=" << v[i]->get() << endl;
    }
    for (int i = 0; i < 3; i++) {
        IMix* mx = dynamic_cast<IMix*>(v[i]);
        if (mx) {
            mx->mix();
            cout << "posle mix: ";
            v[i]->lts();
            cout << "res=" << v[i]->get() << endl;
        }
    }
    for (int i = 0; i < 3; i++) {
        delete v[i];
    }
    Stu* s1 = new Stu("Anna", "Ivanova", 2000, 'f', 2019, "12345", 4.8);
    Stu* s2 = new Stu("Petr", "Petrov", 2001, 'm', 2020, "54321", 3.5);
    Pre* p1 = new Pre("Ivan", "Sidorov", 1975, 'm', 2005, "CS", "d", "pr", 15);
    Pre* p2 = new Pre("Elena", "Smirnova", 1980, 'f', 2010, "Math", "k", "dc", 8);
    IDen* d[4];
    d[0] = s1;
    d[1] = s2;
    d[2] = p1;
    d[3] = p2;
    cout << "ST 1:" << endl;
    s1->inf();
    cout << "get=" << s1->get() << endl;
    cout << "--" << endl;
    cout << "ST 2:" << endl;
    s2->inf();
    cout << "get=" << s2->get() << endl;
    cout << "--" << endl;
    cout << "PR 1:" << endl;
    p1->inf();
    cout << "get=" << p1->get() << endl;
    cout << "--" << endl;
    cout << "PR 2:" << endl;
    p2->inf();
    cout << "get=" << p2->get() << endl;
    cout << "--" << endl;
    for (int i = 0; i < 4; i++) {
        cout << "Object " << i << " get() = " << d[i]->get() << endl;
    }
    for (int i = 0; i < 4; i++) {
        delete d[i];
    }
    
    return 0;
}