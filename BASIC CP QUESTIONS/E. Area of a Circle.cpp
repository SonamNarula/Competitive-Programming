// Given a number R calculate the area of a circle using the following formula:

// Area = π * R2.

// Note: consider π = 3.141592653.

// Input
// Only one line containing the number R (1  ≤  R  ≤  100).

// Output
// Print the calculated area, with 9 digits after the decimal point.

// Example
// InputCopy
// 2.00
// OutputCopy
// 12.566370612

#include<bits/stdc++.h>
#include<iomanip>
using namespace std;

int main()
{
    double R, pi=3.141592653;
    //Take Input from Keyboard for (Radious [R])
    cin>> R ;
    //Print the result of the following equation (Area = π*R^2)
    cout<<fixed << setprecision(9)<<pi*pow(R,2);
    return 0;
}