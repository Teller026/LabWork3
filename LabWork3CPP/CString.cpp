#include "CString.h"

using namespace std;

CString::CString()
{
    text = "";
}

CString::CString(string t)
{
    text = t;
}

CString::CString(const CString& other)
{
    text = other.text;
}

string CString::GetText()
{
    return text;
}

int CString::Length()
{
    return text.length();
}

CString CString::operator+(const CString& other)
{
    return CString(text + other.text);
}

CString CString::operator-(char c)
{
    string result = "";

    for (char ch : text)
    {
        if (ch != c)
        {
            result += ch;
        }
    }

    return CString(result);
}