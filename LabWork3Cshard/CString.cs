using System;

class CString
{
    private string text;

    public CString()
    {
        text = "";
    }

    public CString(string t)
    {
        text = t;
    }

    public CString(CString other)
    {
        text = other.text;
    }

    public string GetText()
    {
        return text;
    }

    public int Length()
    {
        return text.Length;
    }

    public static CString operator +(CString a, CString b)
    {
        return new CString(a.text + b.text);
    }

    public static CString operator -(CString a, char c)
    {
        string result = "";

        foreach (char ch in a.text)
        {
            if (ch != c)
            {
                result += ch;
            }
        }

        return new CString(result);
    }
}