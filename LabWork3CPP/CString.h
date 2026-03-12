#pragma once
#include <string>

using namespace std;

class CString
{
private:
    string text;

public:
    CString();

    CString(string t);

    CString(const CString& other);

    string GetText();

    int Length();

    CString operator+(const CString& other);

    CString operator-(char c);
};