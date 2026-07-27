#include <iostream>
#include <string>
using namespace std;

void ReadNumber(int& Num1, int& Num2)
{
    cout << "Please Enter Your First Number: " << endl;
    cin >> Num1;

    cout << "Please Enter Your Second Number: " << endl;
    cin >> Num2;

}

void swap(int& A , int& B)
{
    int Temp;

    Temp = A;
    A = B;
    B = Temp;
}

void PrintNumbers(int Num1 , int Num2)
{
    cout << "\nNumber1 = " << Num1 << endl;
    cout << "\nNumber2 = " << Num2 << endl;
}

int main()
{
    int Num1, Num2;
    ReadNumber(Num1, Num2);
    PrintNumbers(Num1, Num2);
    swap(Num1, Num2);
    PrintNumbers(Num1, Num2);
}

