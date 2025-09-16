#pragma once
#include <iostream>
#include "clsDate.h"
#pragma warning(disable : 4996)

using namespace std;

class clsUtility
{

public:

    static int ReadPositiveNumber(string Massage)
    {
        int Number;
        do
        {
            cout << Massage << endl;
            cin >> Number;
        } while (Number < 1);
        return Number;
    }
    static int ReverseNumber(int Number)
    {
        int Reminder = 0, Number2 = 0;
        while (Number > 0)
        {
            Reminder = Number % 10;
            Number /= 10;
            Number2 = Number2 * 10 + Reminder;
        }
        return Number2;
    }
    static int RandomNumbers(int From, int To)
    {
        int RandomNum = rand() % (To - From + 1) + From;
        return RandomNum;
    }
    static void Srand()
    {
        srand((unsigned)time(NULL));
    }

    enum enCharType { SmallLetter = 1, CaptialLetter = 2, SpecialCharacter = 3, Digit = 4 };
    static char GetRandomCharacter(enCharType CharType)
    {
        switch (CharType)
        {
        case enCharType::SmallLetter:
            return char(RandomNumbers(97, 122));
        case enCharType::CaptialLetter:
            return char(RandomNumbers(65, 90));
        case enCharType::SpecialCharacter:
            return char(RandomNumbers(32, 47));
        case enCharType::Digit:
            return char(RandomNumbers(47, 57));
        default:
            return 0;
        }
    }

    static string GenerateWord(enCharType CharType, short Length)
    {
        string Word = "";
        for (int i = 1; i <= Length; i++)
        {
            Word += GetRandomCharacter(CharType);
        }
        return Word;
    }
    static string GenerateKey(enCharType CharType)
    {
        string Word;
        Word += GenerateWord(CharType, 4) + "-";
        Word += GenerateWord(CharType, 4) + "-";
        Word += GenerateWord(CharType, 4) + "-";
        Word += GenerateWord(CharType, 4);

        return Word;
    }
    static void GenerateKeys(short NumberOfKeys, enCharType CharType)
    {
        for (int i = 1; i <= NumberOfKeys; i++)
        {
            cout << "Key [" << i << "] : ";
            cout << GenerateKey(CharType) << endl;
        }
    }

    static string EncryptText(string Text, short EncryptionKey)
    {
        for (int i = 0; i <= Text.length(); i++)
        {
            Text[i] = char((int(Text[i]) + EncryptionKey));
        }
        return Text;
    }
    static string DescryptText(string Text, short EncryptionKey)
    {
        for (int i = 0; i <= Text.length(); i++)
        {
            Text[i] = char((int(Text[i]) - EncryptionKey));
        }
        return Text;
    }

    static void FillArrayWithRandomNumbers(int arrLength, int Numbers[100])
    {
        for (int i = 0; i < arrLength; i++)
            Numbers[i] = RandomNumbers(1, 100);
    }
    static void shuffleArray(int arrLength, int Numbers[100])
    {
        for (int i = 0; i < arrLength; i++)
        {
            Swap(Numbers[RandomNumbers(1, arrLength) - 1], Numbers[RandomNumbers(1, arrLength) - 1]);
        }
    }
    static void shuffleArray(int arrLength, string Numbers[100])
    {
        for (int i = 0; i < arrLength; i++)
        {
            Swap(Numbers[RandomNumbers(1, arrLength) - 1], Numbers[RandomNumbers(1, arrLength) - 1]);
        }
    }
    static void FillArrayWithRandomWords(string arr[100], int arrLength, enCharType CharType, short Wordlength)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateWord(CharType, Wordlength);

    }
    static void FillArrayWithRandomKeys(string keys[100], short NumberOfKeys, enCharType CharType)
    {
        for (int i = 0; i < NumberOfKeys; i++)
        {
            keys[i] = GenerateKey(CharType);
        }
    }

    static void Swap(int& A, int& B)
    {
        int Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(double& A, double& B)
    {
        double Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(string& A, string& B)
    {
        string Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(bool& A, bool& B)
    {
        bool Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(char& A, char& B)
    {
        char Temp = A;
        A = B;
        B = Temp;
    }
    static void Swap(clsDate& A, clsDate& B)
    {
        clsDate::SwapDates(A, B);
    }

    static string Tabs(short NumberOfTaps)
    {
        string t = "";
        for (int i = 1; i < NumberOfTaps; i++)
        {
            t += "\t";
        }
        return t;
    }

};

