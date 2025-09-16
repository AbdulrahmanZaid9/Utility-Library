#pragma once
#include <iostream>
#include <string>
#include <cctype>
#include <vector>

using namespace std;

class clsString
{
private:

	string _Value;

public:
	clsString()
	{
		_Value = "";
	}
	clsString(string Value)
	{
		_Value = Value;
	}

	void SetValue(string Value)
	{
		_Value = Value;
	}
	string GetValue()
	{
		return _Value;
	}

	static void PrintTheFirstLetterOfString(string str)
	{
		bool isFirstLetter = true;
		cout << "First Litters Of This String: " << endl;

		for (int i = 0; i < str.length(); i++)
		{
			if (str[i] != ' ' && isFirstLetter)
			{
				cout << str[i] << endl;
			}
			isFirstLetter = str[i] == ' ' ? true : false;
		}
	}
	void PrintTheFirstLetterOfString()
	{
		PrintTheFirstLetterOfString(_Value);
	}

	static string UpperTheFirstLetterOfString(string str)
	{
		bool isFirstLetter = true;
		for (int i = 0; i < str.length(); i++)
		{
			if (str[i] != ' ' && isFirstLetter)
			{
				str[i] = toupper(str[i]);
			}
			isFirstLetter = str[i] == ' ' ? true : false;
		}
		return str;
	}
	void UpperTheFirstLetterOfString()
	{
		_Value = UpperTheFirstLetterOfString(_Value);
	}

	static string LowerTheFirstLetterOfString(string str)
	{
		bool isFirstLetter = true;
		for (int i = 0; i < str.length(); i++)
		{
			if (str[i] != ' ' && isFirstLetter)
			{
				str[i] = tolower(str[i]);
			}
			isFirstLetter = str[i] == ' ' ? true : false;
		}
		return str;
	}
	void LowerTheFirstLetterOfString()
	{
		_Value = LowerTheFirstLetterOfString(_Value);
	}

	static string LowerAllString(string str)
	{
		for (int i = 0; i < str.length(); i++)
		{
			str[i] = tolower(str[i]);
		}
		return str;
	}
	void LowerAllString()
	{
		_Value = LowerAllString(_Value);
	}

	static string UpperAllString(string str)
	{
		for (int i = 0; i < str.length(); i++)
		{
			str[i] = toupper(str[i]);
		}
		return str;
	}
	void UpperAllString()
	{
		_Value = UpperAllString(_Value);
	}

	static char InvertLetterCase(char ch)
	{
		return isupper(ch) ? tolower(ch) : toupper(ch);
	}

	static string InvertAllStringLetteCase(string str)
	{
		for (int i = 0; i < str.length(); i++)
		{
			str[i] = InvertLetterCase(str[i]);
		}
		return str;
	}
	void InvertAllStringLetteCase()
	{
		_Value = InvertAllStringLetteCase(_Value);
	}

	static short CountSmallLetters(string str)
	{
		short NumberOfSmallLetters = 0;
		for (int i = 0; i < str.length(); i++)
		{
			if (islower(str[i]))
			{
				NumberOfSmallLetters++;
			}
		}
		return NumberOfSmallLetters;
	}
	short CountSmallLetters()
	{
		return CountSmallLetters(_Value);
	}

	static short CountCapitalLetters(string str)
	{
		short NumberOfCapitalLetters = 0;
		for (int i = 0; i < str.length(); i++)
		{
			if (isupper(str[i]))
			{
				NumberOfCapitalLetters++;
			}
		}
		return NumberOfCapitalLetters;
	}
	short CountCapitalLetters()
	{
		return CountCapitalLetters(_Value);
	}

	static short CountSpecificLetter(string str, char ch)
	{
		short Counter = 0;
		for (int i = 0; i < str.length(); i++)
		{
			if (ch == str[i])
				Counter++;

		}
		return Counter;
	}
	short CountSpecificLetter(char ch)
	{
		return CountSpecificLetter(_Value, ch);
	}

	static short CountLetter(string str, char ch, bool MatchCase = true)
	{
		short Counter = 0;
		for (int i = 0; i < str.length(); i++)
		{
			if (MatchCase)
			{
				if (str[i] == ch)
				{
					Counter++;
				}
			}
			else
			{
				if (tolower(str[i]) == tolower(ch))
				{
					Counter++;
				}
			}
		}
		return Counter;
	}
	short CountLetter(char ch, bool MatchCase = true)
	{
		return CountLetter(_Value,ch,MatchCase);
	}

	static bool IsVowels(char ch)
	{
		char ch1 = tolower(ch);

		return (ch1 == 'a') || (ch1 == 'e') || (ch1 == 'i') || (ch1 == 'u') || (ch1 == 'o');

	}

	static short CountVowelsLetter(string str)
	{
		short Counter = 0;
		for (int i = 0; i < str.length(); i++)
		{
			if (IsVowels(str[i]))
			{
				Counter++;
			}
		}
		return Counter;
	}
	short CountVowelsLetter()
	{
		return CountVowelsLetter(_Value);
	}

	static void PrintVowels(string str)
	{
		for (int i = 0; i < str.length(); i++)
		{
			if (IsVowels(str[i]))
			{
				cout << str[i] << "\t";
			}
		}
	}
	void PrintVowels()
	{
		PrintVowels(_Value);
	}

	static void PrintEachWordsInString(string str)
	{
		string delim = " ";
		short pos;
		string SWord;
		while (((pos = (str.find(delim))) != string::npos))
		{
			SWord = str.substr(0, pos);

			if (SWord != "")
			{
				cout << SWord << endl;
			}

			str.erase(0, pos + delim.length());
		}
		if (str != "")
		{
			cout << str << endl;
		}
	}
	void PrintEachWordsInString()
	{
		PrintEachWordsInString(_Value);
	}

	static short CountWords(string str)
	{
		short Counter = 0;
		string delim = " ";
		short pos;
		string SWord;
		while (((pos = (str.find(delim))) != string::npos))
		{
			SWord = str.substr(0, pos);

			if (SWord != "")
			{
				Counter++;
			}

			str.erase(0, pos + delim.length());
		}
		if (str != "")
		{
			Counter++;
		}
		return Counter;
	}
	short CountWords()
	{
		return CountWords(_Value);
	}

	static vector<string> Split(string str, string delim)
	{
		short pos;
		string Sword;
		vector<string> Vstr;
		while (((pos = (str.find(delim))) != string::npos))
		{
			Sword = str.substr(0, pos);

			if (Sword != "")
			{
				Vstr.push_back(Sword);
			}

			str.erase(0, pos + delim.length());
		}
		if (str != "")
		{
			Vstr.push_back(str);
		}
		return Vstr;
	}
	vector<string> Split(string delim)
	{
		return Split(_Value, "/##/");
	}

	static string TermLeft(string str)
	{
		for (short i = 0; i < str.length(); i++)
		{
			if (str[i] != ' ')
			{
				return str.substr(i, str.length() - 1);
			}
		}
		return "";
	}
	void TermLeft()
	{
		_Value =  TermLeft(_Value);
	}

	static string TermRight(string str)
	{
		for (short i = str.length() - 1; i >= 0; i--)
		{
			if (str[i] != ' ')
			{
				return str.substr(0, i + 1);
			}
		}
		return "";
	}
	void TermRight()
	{
		_Value = TermRight(_Value);
	}

	static string TermAll(string str)
	{
		return TermLeft(TermRight(str));
	}
	void TermAll()
	{
		_Value = TermLeft(TermRight(_Value));
	}

	static string Join(vector <string> Vstr, string delim)
	{
		string str;
		for (short i = 0; i < Vstr.size(); i++)
		{
			str += Vstr[i];
			if (i != Vstr.size() - 1)
			{
				str += delim;
			}
		}
		return str;
	}

	static string ReverseStringWord(string str)
	{
		string NewStr;
		vector<string>VString = Split(str, " ");
		vector<string>::iterator iter = VString.end();

		while (iter != VString.begin())
		{
			iter--;
			NewStr += *iter + " ";
		}
		NewStr = NewStr.substr(0, NewStr.length() - 1);
		return NewStr;
	}
	void ReverseStringWord ()
	{
		_Value =  ReverseStringWord(_Value);
	}

	static string Replace(string str, string StringToReplace, string SReplacedTo)
	{
		short pos = str.find(StringToReplace);

		while (pos != string::npos)
		{
			str.replace(pos, StringToReplace.length(), SReplacedTo);
			pos = str.find(StringToReplace);
		}
		return str;
	}
	void Replace(string StringToReplace, string StringReplacedTo)
	{
		_Value =  Replace(_Value,StringToReplace,StringReplacedTo);
	}

	static string RemovePunct(string str)
	{
		for (int i = 0; i < str.length(); i++)
		{
			if (ispunct(str[i]))
			{
				str.erase(i, 1);
				i--;
			}
		}
		return str;
	}
	void RemovePunct()
	{
		_Value = RemovePunct(_Value);
	}

	enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };

	static short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All)
	{


		if (WhatToCount == enWhatToCount::All)
		{
			return S1.length();
		}

		short Counter = 0;

		for (short i = 0; i < S1.length(); i++)
		{

			if (WhatToCount == enWhatToCount::CapitalLetters && isupper(S1[i]))
				Counter++;


			if (WhatToCount == enWhatToCount::SmallLetters && islower(S1[i]))
				Counter++;


		}

		return Counter;

	}
};

