#include "CDaThucD.h"
#include <iostream>
using namespace std;

void CDaThucD::Nhap()
{
    if (a != nullptr) delete[]a;
    cout << "Nhap bac cua da thuc: ";
    cin >> n;
    a = new float[n+1];
    for (int i = n; i >= 0; i--) {
        cout << "Nhap vao he so a^" << i << "= ";
        cin >> a[i];
    }
}

void CDaThucD::Xuat()
{
    bool DauTien = true;

    for (int i = n; i >= 0; i--)
    {
        if (a[i] == 0) continue;
        if (DauTien == false && a[i] > 0) cout << " + ";
        if (a[i] < 0) cout << " - ";
        if (abs(a[i]) != 1 || i == 0)
            cout << abs(a[i]);
        if (i > 0)
        {
            cout << "x";
            if (i > 1) cout << "^" << i;
        }

        DauTien = false;
    }

    if (DauTien == true) cout << "0";
    cout << endl;
}

CDaThucD::CDaThucD()
{
    n = 0;
    a = nullptr;

}
CDaThucD::CDaThucD(int nn, float *b)
{
    n = nn;
    a = new float[n+1];
    for (int i = n; i >= 0; i--)
        a[i] = b[i];
}
CDaThucD::CDaThucD(const CDaThucD& b)
{
    n = b.n;
    a = new float[n+1];
    for (int i = n; i >= 0; i--)
        a[i] = b.a[i];
}
CDaThucD::~CDaThucD()
{
    if (a!=nullptr)
    delete[] a;
    cout << "Phuong Thuc huy!";
}