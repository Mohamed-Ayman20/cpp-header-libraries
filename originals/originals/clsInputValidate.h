#pragma once
#include <iostream>
#include <string>
#include "clsDate.h"
#include "clsUtil.h"

class clsIsInputValidate
{
	
    
    public:

        static bool IsNumBetween(int Num, int From, int To)
        {
            return (Num >= From && Num <= To);
        }
        static double ReadNumberBetween(double From, double To, string Message = "Enter a number: ")
        {
            double Num = clsUtil::ReadNumber(Message); 

            while (!IsNumBetween(Num, From, To))
            {
                cout << "Number is not within range, ";
                Num = clsUtil::ReadNumber(Message);
            }

            return Num;
        }
 
		static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
		{
			return (Date >= From && Date <= To);
		}
		static clsDate ReadDateBetween(clsDate From, clsDate To, string Message = "Enter a date: ")
		{
			string sDate;
			cout << Message;
			cin >> sDate;
			clsDate Date(sDate);
			while (!IsDateBetween(Date, From, To))
			{
				cout << "Date is not within range, ";
				cout << Message;
				cin >> sDate;
				Date = clsDate(sDate);
			}
			return Date;
		}

		static bool IsThatNum()
		{
			clsUtil::ReadNumber();
			while (cin.fail())
			{
				cin.clear();
				cin.ignore(1000, '\n');
				cout << "Invalid input. Please enter a number: ";
				clsUtil::ReadNumber();
			}
			return true;
		}




};
