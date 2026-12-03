#include <sstream>
#include "stringlib.h"
#include "clsDblLinkedList.h"
#include "clsUtil.h"
#include "clsDate.h"
#include "clsInputValidate.h"
int main(){
  stringlib s;
  cout<<s.UpperAllString("hello World")<<"|"<<s.CountVowels("education")<<"|"<<s.ReverseString("abc")<<"|"<<s.Trim("  hi  ")<<"|"<<s.JoinString({"a","b","c"},"-")<<"\n";
  clsDblLinkedList<int> l; l.InsertAtEnd(1);l.InsertAtEnd(2);l.InsertAtBeginning(0);
  l.InsertAfter(l.Find(1),9); l.PrintList(); l.Reverse(); l.PrintList(); l.DeleteLastNode(); l.PrintList(); cout<<l.Size()<<"\n"; l.Clear(); cout<<l.IsEmpty()<<"\n";
  clsUtil::Srand(); int r=clsUtil::RandomNumber(1,6); cout<<(r>=1&&r<=6)<<" "<<clsUtil::GenerateKey().size()<<"\n";
  string e=clsUtil::EncryptText("Hello",3); cout<<clsUtil::DecryptText(e,3)<<"\n";
  int a=1,b=2; clsUtil::Swap(a,b); cout<<a<<b<<"\n";
  clsDate d(28,2,2024); d.AddOneDay(); d.Print(); cout<<d.DateToString()<<" leap:"<<d.isLeapYear()<<" "<<d.DayShortName()<<"\n";
  clsDate x("1/1/2025"); cout<<clsDate::GetDifferenceInDays(x,d)<<" "<<clsDate::IsValidDate(clsDate(31,2,2024))<<"\n";
  d.PrintMonthCalendar();
  cout<<clsIsInputValidate::IsNumBetween(5,1,10)<<clsIsInputValidate::IsDateBetween(d,x,clsDate(1,1,2030))<<"\n";
  istringstream in("99 7"); cin.rdbuf(in.rdbuf());
  cout<<clsIsInputValidate::ReadNumberBetween(1,10)<<"\n";
}
