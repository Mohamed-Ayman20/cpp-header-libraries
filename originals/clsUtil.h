#pragma once
#include <iostream>
#include <string>
#include <cstdlib>
#include <algorithm>
#include "clsDate.h"

using namespace std;

class clsUtil
{
    
public:
   static double ReadNumber(string Message = "Enter a number: ")
    {
        double Num = 0;
        cout << Message;
        cin >> Num;
        return Num;
    }
    enum enCharType {
        SamallLetter = 1, CapitalLetter = 2,
        Digit = 3, MixChars = 4, SpecialCharacter = 5
    };

    static void  Srand()
    {
        //Seeds the random number generator in C++, called only once
        srand((unsigned)time(NULL));
    }

    static  int RandomNumber(int From, int To)
    {
        //Function to generate a random number
        int randNum = rand() % (To - From + 1) + From;
        return randNum;
    }

    static char GetRandomCharacter(enCharType CharType)
    {

        //updated this method to accept mixchars
        if (CharType == MixChars)
        {
            //Capital/Samll/Digits only
            CharType = (enCharType)RandomNumber(1, 3);

        }

        switch (CharType)
        {

        case enCharType::SamallLetter:
        {
            return char(RandomNumber(97, 122));
            break;
        }
        case enCharType::CapitalLetter:
        {
            return char(RandomNumber(65, 90));
            break;
        }
        case enCharType::SpecialCharacter:
        {
            return char(RandomNumber(33, 47));
            break;
        }
        case enCharType::Digit:
        {
            return char(RandomNumber(48, 57));
            break;
        }
    defualt:
        {
            return char(RandomNumber(65, 90));
            break;
        }
        }
    }

    static  string GenerateWord(enCharType CharType, short Length)

    {
        string Word;

        for (int i = 1; i <= Length; i++)

        {

            Word = Word + GetRandomCharacter(CharType);

        }
        return Word;
    }

    static string  GenerateKey(enCharType CharType = CapitalLetter)
    {

        string Key = "";


        Key = GenerateWord(CharType, 4) + "-";
        Key = Key + GenerateWord(CharType, 4) + "-";
        Key = Key + GenerateWord(CharType, 4) + "-";
        Key = Key + GenerateWord(CharType, 4);


        return Key;
    }

    static void GenerateKeys(short NumberOfKeys, enCharType CharType)
    {

        for (int i = 1; i <= NumberOfKeys; i++)

        {
            cout << "Key [" << i << "] : ";
            cout << GenerateKey(CharType) << endl;
        }

    }

    static void FillArrayWithRandomNumbers(int arr[100], int arrLength, int From, int To)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = RandomNumber(From, To);
    }

    static void FillArrayWithRandomWords(string arr[100], int arrLength, enCharType CharType, short Wordlength)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateWord(CharType, Wordlength);

    }

    static void FillArrayWithRandomKeys(string arr[100], int arrLength, enCharType CharType)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateKey(CharType);
    }

    static  void Swap(int& A, int& B)
    {
        int Temp;

        Temp = A;
        A = B;
        B = Temp;
    }

    static  void Swap(double& A, double& B)
    {
        double Temp;

        Temp = A;
        A = B;
        B = Temp;
    }

    static  void Swap(bool& A, bool& B)
    {
        bool Temp;

        Temp = A;
        A = B;
        B = Temp;
    }

    static  void Swap(char& A, char& B)
    {
        char Temp;

        Temp = A;
        A = B;
        B = Temp;
    }

    static  void Swap(string& A, string& B)
    {
        string Temp;

        Temp = A;
        A = B;
        B = Temp;
    }

    static  void Swap(clsDate& A, clsDate& B)
    {
        clsDate::SwapDates(A, B);

    }

    static  void ShuffleArray(int arr[100], int arrLength)
    {

        for (int i = 0; i < arrLength; i++)
        {
            Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
        }

    }

    static  void ShuffleArray(string arr[100], int arrLength)
    {

        for (int i = 0; i < arrLength; i++)
        {
            Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);
        }

    }

    static string  Tabs(short NumberOfTabs)
    {
        string t = "";

        for (int i = 1; i < NumberOfTabs; i++)
        {
            t = t + "\t";
            cout << t;
        }
        return t;

    }

    static string  EncryptText(string Text, short EncryptionKey)
    {

        for (int i = 0; i <= Text.length(); i++)
        {

            Text[i] = char((int)Text[i] + EncryptionKey);

        }

        return Text;

    }

    static string  DecryptText(string Text, short EncryptionKey)
    {

        for (int i = 0; i <= Text.length(); i++)
        {

            Text[i] = char((int)Text[i] - EncryptionKey);

        }
        return Text;

    }
     static void DetectTheDifferentNum()
     {
        int t;
        cin >> t;
        while (t--)
    {
        int n;
        cin >> n;

        int a[100];
        for (int i = 0; i < n; i++)
            cin >> a[i];

        int normal;
        if (a[0] == a[1])
            normal = a[0];
        else
            normal = a[2];

        for (int i = 0; i < n; i++)
        {
            if (a[i] != normal)
            {
                cout << i + 1 << endl;
                break;
            }
        }

     }
  
     
static void Equilibrty_On_The_Smallest_Value_In_Array()
{

    int t;
    cin >> t;
while(t--)
{
int n;
cin >> n;
int a[50];

for (int i = 0; i < n; i++)
    cin >> a[i];

int mn = a[0];
for (int i = 0; i < n; i++)
{

  mn = min(mn, a[i]);
// it compares the current minimum value (mn) with the current element (a[i]) and updates mn to be the smaller of the two.


// same as: if (a[i] < mn) mn = a[i];
}
long long sum = 0;
for (int i = 0; i < n; i++)
    sum += a[i] - mn;

cout << sum << endl;

}

}

static void IsIt_Could_Be_strictly_increasing()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[100];
        for (int i = 0; i < n; i++)
            cin >> a[i];

        bool hasDuplicate = false;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] == a[j])
                    hasDuplicate = true;
            }
        }

        if (hasDuplicate) 
        {
            cout << "NO" << endl;
        }
        else           
               cout << "YES" << endl;
    }
}

static void MaxSumOfKChecks()
{
    int n, k;
    cin >> n >> k;

    int a[10000];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    sort(a, a + n);              // Sort the array in ascending order

    long long sum = 0;
    for (int i = n - 1; i >= n - k; i--) 
    {
        sum += a[i];             // Add the last k elements (from a[n-1] down to a[n-k]) to the sum
    }

    cout << sum << endl;
}
static void SumOfN()
{
    int N,V;
    cin >> N;
    long long sum = 0;
    for (long long i = 1; i <= N; i++)
    {
       cin >> V;  // Read the value of V from input
        sum += V;  // Add the current value of V to the sum
    }

    cout << sum;
}

static void TheMaxNumOfTheFiles()
{
int x,n;
cin >> n>> x;
vector<long long> a(n);
for (int i = 0; i < n; i++)
{
    cin >> a[i];
}
sort(a.begin(), a.end());
long long current_sum = 0; // for calculating the sum of file sizes we choose
int count = 0;           // for calculating the number of files we use

for (int i = 0; i < n; i++) {
   //check if adding the current file size to the current sum exceeds the total available space (X)
    if (current_sum + a[i] <= x) {
        current_sum += a[i]; // add the current file size to the current sum
        count++;               // add 1 to the count of files used
    } else {
// if adding the current file size exceeds the total available space, we break out of the loop
        break; 
    }
}

cout << count; // print the total number of files we can use without exceeding the available space
}
void CountNumbers() {
    int n, q;
    cin >> n >> q;
    
    // Frequency array (or vector) to store the count of each number.
    // Sized n + 1 because numbers (x) range from 1 to n.
    vector<int> freq(n + 1, 0);
    
    // Loop through each query
    while (q--) {
        int z, x;
        cin >> z >> x;
        
        if (z == 1) {
            // Type 1: Add x to the array by incrementing its frequency count
            freq[x]++;
        } 
        else if (z == 2) {
            // Type 2: Print the current occurrence count of x
            cout << freq[x] << "\n";
        }
    }
}

void PrintStringAndHowManyLetterRepeated()
{
string s;

    cin>>s;

if (s.length()==0)
{
    cout << "The string is empty";
    return;
}
    else if(1<=s.length()<=100000)
    {

for (int i = 0; i < s.length(); i++)
{
    if{
    s[i]='A'&&s[i]<='Z')
    {
        cout <<s[i];
    }
  else if(s[i]>='a'&&s[i]<='z')
    {
        cout <<s[i];
    }
    
for (int j = i + 1; j < s.length(); j++)
    {
        if (s[i] == s[j])
        {
            cout << " " << s[i]  << j - i  << endl;
            break;
        }
    }
}
    }

}

void distinctarr()
{

int n;
cin >> n;
int arr[n];
for (int i = 0; i < n; i++)
{
    cin >> arr[i];
}
//check repeated numbers in the array and delete them and print the distinct numbers in the array
for (int i = 0; i < n; i++)

{
    for (int j = i + 1; j < n; j++)
    {
        if (arr[i] == arr[j])
        {
            for (int k = j; k < n - 1; k++)
            {
                arr[k] = arr[k + 1];
            }
            n--;
            j--;
        }
    }
}
cout << n << endl;
for (int i = 0; i < n; i++)
{
    cout << arr[i] << " ";
}



};  

