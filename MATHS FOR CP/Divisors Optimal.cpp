#include<iostream>
using namespace std;

int main(){
    vector<int>divisors;
int n;

    for(int i = 0 ; i*i <= n; i++){
        if(n%i == 0){
            divisors.push_back(i);
        }
        if(i!= n/i){
            divisors.push_back(i);
        }
    }
}