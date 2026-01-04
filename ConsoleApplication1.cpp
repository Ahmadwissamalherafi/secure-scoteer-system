// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{ 
	// 1. حجز مكان في الذاكرة للرقم السري الصحيح
int secretpin = 1337;
// 2. حجز مكان لاستقبال الرقم من المستخدم
int userInput;
 // 3. طباعة رسالة على الشاشة
cout << "----SECURITY SYSTEM-----" << endl;
cout << "PLEASE ENTER THE PIN TO ACCSESS:";
  // 4. استقبال المدخلات من لوحة المفاتيح
cin >> userInput;
// 5. المقارنة المنطقية (The Logic Gate)
if (userInput == secretpin) {
cout << ">>Access GRANTED. welcome, Engineer!" << endl;}


else
{
cout << "Access DENIED. System Locked." << endl;
}
return 0;
}

   
 



// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
