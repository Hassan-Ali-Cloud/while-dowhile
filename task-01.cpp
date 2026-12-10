#include <iostream>
using namespace std;
int main() {
    int monthlysaving, target;
    int sum,i=0;

    cout<<"Enter Monthly Savings (Rs.): ";
    cin>>monthlysaving;

    cout<<"Enter Target Amount (Rs.): ";
    cin>>target;

    while(sum<target){
        sum = sum +monthlysaving;
        i++;
        cout<<"Month "<<i<<": Rs "<<sum<<endl;
        
    }

    cout<<"Target Reached in "<<i<<" Months";
    return 0;
}