#include<iostream>
#include <cmath>
using namespace std;
int main() {
    double principle,rate,time,compound_interest,amount;
    cout<<"Enter Principle amount: ";   
    cin>>principle;
    cout<<"Enter Rate of interest: ";   
    cin>>rate;
cout<<"Enter Time in years: ";   
    cin>>time;
    amount = principle * pow((1 + rate / 100), time);
    compound_interest = amount - principle;
    cout<<"Compound Interest is: "<<compound_interest<<endl;
    return 0;
}