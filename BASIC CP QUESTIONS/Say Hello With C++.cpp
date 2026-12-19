// A. Say Hello With C++
// time limit per test1 second
// memory limit per test256 megabytes
// Given a name S. Print "Hello, (name)" without parentheses.

// Input
// Only one line containing a string S.

// Output
// Print "Hello, " without quotes, then print name.

// Example
// InputCopy
// programmer
// OutputCopy
// Hello, programmer
#include<iostream>
using namespace std;

int main()
{
    char name[150];
    cin>>name;
    cout<<"Hello, "<<name<<endl;
    return 0;
}