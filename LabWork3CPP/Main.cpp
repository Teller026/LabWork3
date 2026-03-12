#include <iostream>
#include "CString.h"
using namespace std;

int main()
{
    CString S1;

    CString S2("12#34#");

    CString temp("567");
    CString S3(temp);

    cout << "S2: " << S2.GetText() << endl;
    cout << "S3: " << S3.GetText() << endl;

    S2 = S2 - '#';

    cout << "S2 after removing #: " << S2.GetText() << endl;

    S1 = S2 + S3;

    cout << "S1 = S2 + S3" << endl;
    cout << "S1: " << S1.GetText() << endl;
    cout << "Length S1: " << S1.Length() << endl;

    return 0;
}