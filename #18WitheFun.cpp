// #18WitheFun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>


float MyCalc(float Num1) {
    const int PI = 3.14159265359;

    return PI * ceil(pow(Num1, 2));

}
using namespace std;//Circle Area

int main()
{

    int PI= 3.14159265359;
    float R;

    cout << "Enter the Area: ";
    cin >> R;
    cout << endl;

    cout << MyCalc(R)<<endl;
    


}

