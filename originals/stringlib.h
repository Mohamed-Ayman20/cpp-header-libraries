#pragma once
#include <iostream>
#include <string>
#include<vector>
using namespace std;

class stringlib
{
public:
	void printFirstletterofstring(string str)
	{
		bool isfistletter = true;
		cout << "the first letter of the string is: ";
		for (int i = 0; i < str.length(); i++)
		{	
			if (isfistletter && str[i] != ' ')
			{
				cout << str[i] << " ";
				isfistletter = false;
			}
			else if (str[i] == ' ')
			{
				isfistletter = true;
			}
		}
		cout << endl;
	}

	string getString()
	{
		string str;

			cout << "Enter a string: ";
			getline(cin, str);
			
			return str;
	}

	void Turn_LowerCase_To_UpperCase(string str)
	{

		cout << "the string before changing the case is: " << str << endl;

		bool isfirstletter = true;

		for (int i = 0; i < str.length(); i++)
		{
			if (str[i] != ' ' && isfirstletter)
			{
				str[i] = toupper(str[i]);
			}

		}
		cout << "the string after changing the case is: " << str << endl;
	};

	//the main fun for all the next functions 
	void CheckIfItsTheFirstLetter(string S1)
	{
		bool isFirstLetter = true;
		cout << "\nFirst letters of this string: \n";
		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ' && isFirstLetter)
			{
				//we can here add alot of things like changing the case of the letter or adding it to a new string or array {just take alook for the prev fun }

				cout << S1[i] << endl;
			}
			isFirstLetter = (S1[i] == ' ' ? true : false);

		}
	}
	void Turn_UpperCase_To_LowerCase(string str)
	{

		getString();
		cout << "the string before changing the case is: " << str << endl;

		bool isfirstletter = true;

		for (int i = 0; i < str.length(); i++)
		{
			if (str[i] != ' ' && isfirstletter)
			{
				str[i] = tolower(str[i]) ;

			}

		}
		
		cout << "the string after changing the case is: " << str << endl;
	};

	string UpperAllString(string S1)
	{
		for (short i = 0; i < S1.length(); i++)
		{
			S1[i] = toupper(S1[i]);
		}
		return S1;
	}
	string LowerAllString(string S1)
	{
		for (short i = 0; i < S1.length(); i++)
		{
			S1[i] = tolower(S1[i]);
		}
		return S1;
	}

	char InvertedCase(char c)
	{
		getString();
		if (islower(c))
			return toupper(c);
		else
			return tolower(c);
	}

	string CountStringChars(string S1)
	{
		int count = 0;

		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ')
				count++;
		}
		cout << "the number of characters in the string is: " << count << endl;
		return S1;
	}
	string CountCaptialLetters(string S1)
	{
		int count = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (isupper(S1[i]))
				count++;
		}
		cout << "the number of capital letters in the string is: " << count << endl;
		return S1;
	}
	string CountSmallLetters(string S1)
	{
		int count = 0;
		for (int i = 0; i < S1.length(); i++)
		{
			if (islower(S1[i]))
				count++;
		}
		cout << "the number of small letters in the string is: " << count << endl;
		return S1;
	}
	int CountSpecificCharacter(string S1, char ch)
	{
		int count = 0;

		for (int i = 0; i < S1.length(); i++)
		{
			if (S1[i] == ch)
			{
				count++;
			}
		}

		return count; 
	}

	short CountLetter(string S1, char Letter, bool MatchCase = true)
	{
		short Counter = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (MatchCase)
			{
				if (S1[i] == Letter)
					Counter++;
			}
			else
			{
				if (tolower(S1[i]) == tolower(Letter))
					Counter++;
			}
		}
		return Counter;
	}
	bool CheckVowel(char ch)
	{
		ch = tolower(ch);

		return ((ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'));
	}
	int CountVowels(string S1)
	{
		int count = 0;
		for (short i = 0; i < S1.length(); i++)
		{
			if (CheckVowel(S1[i]))
				count++;
		}
		return count;
	}
	void PrintVowels(string S1)
	{
		cout << "Vowels in the string: ";
		for (short i = 0; i < S1.length(); i++)
		{
			if (CheckVowel(S1[i]))
				cout << S1[i] << " ";
		}
		cout << endl;
	}
	void Print_Each_WordSolutoin1(string S1)
	{
		cout << "Words in the string: " << endl;
		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ')
				cout << S1[i];
			else
				cout << endl;
		}	
		cout << endl;
	}
	void PrintEachWordInStringSolution2(string S1)
	{
		string delim = " "; // delimiter
		cout << "\nYour string wrords are: \n\n";
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiters
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				cout << sWord << endl;
			}
			S1.erase(0, pos + delim.length()); /* erase() until
			positon and move to next word. */
		}
		if (S1 != "")
		{
			cout << S1 << endl; // it print last word of the string.
		}

	}

	short Count_EachWordinString(string S1)
	{
		int count = 0;
		string delim = " "; // delimiter
		cout << "\nYour string wrords are: \n\n";
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiters
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				count++;
			}
			S1.erase(0, pos + delim.length()); /* erase() until
			positon and move to next word. */
		}
		if (S1 != "")
		{
		count=	count + 1;
		
		}
		return count;
	}
	vector<string> SplitString(string S1) 
	{
		vector<string>vWords;
		
		string delim = " "; // delimite
		cout << "the tokens is :" << S1.size() << "\n";
		cout << "\nYour string wrords are: \n\n";
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiters
		while ((pos = S1.find(delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				vWords.push_back(sWord); // add the extracted word to the end of the vector
			}
			S1.erase(0, pos + delim.length()); /* erase() until
			positon and move to next word. */
		}
		if (S1 != "")
		{
			vWords.push_back(S1); // add the last word in the string
		}
		
		
		
		return vWords;

}
	string TrimLeft(string S1)
	{
		S1.erase(0, S1.find_first_not_of(" "));
		return S1;
	}

	string TrimRight(string S1)
	{
		S1.erase(S1.find_last_not_of(" ") + 1);
		return S1;
	}

	string Trim(string S1)
	{
		S1.erase(0, S1.find_first_not_of(" "));
		S1.erase(S1.find_last_not_of(" ") + 1);
		return S1;
	} 

	string JoinString(vector<string> words, string separator)
	{
		string result = "";

		for (string word : words)
		{
			if (!result.empty())
				result += separator;

			result += word;
		}

		return result;
	}
	string ReverseString(string S1)
	{
		vector <string> vString;
		string reversed = "";
		vString = SplitString(S1);
		vector<string>::iterator it = vString.end();
		while (it != vString.begin())
		{
			--it;
			reversed += *it + " ";
		}
		return TrimRight(reversed);
	}

};











