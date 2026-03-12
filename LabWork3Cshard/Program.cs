using System;

class Program
{
    static void Main()
    {
        CString S1 = new CString();

        CString S2 = new CString("12#34#");

        CString temp = new CString("567");
        CString S3 = new CString(temp);

        Console.WriteLine("S2: " + S2.GetText());
        Console.WriteLine("S3: " + S3.GetText());

        S2 = S2 - '#';

        Console.WriteLine("S2 after removing #: " + S2.GetText());

        S1 = S2 + S3;

        Console.WriteLine("S1 = S2 + S3");
        Console.WriteLine("S1: " + S1.GetText());
        Console.WriteLine("Length S1: " + S1.Length());
    }
}