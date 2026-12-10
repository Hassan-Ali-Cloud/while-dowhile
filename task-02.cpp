#include <iostream>
using namespace std;
int main() {
    int starting, target;
    int sum=0,i=0;

    cout<<"Enter Starting Population (Rs.): ";
    cin>>starting;

    cout<<"Enter Limit (Rs.): ";
    cin>>target;

    while(sum<target){
        
        sum = sum + starting *2;
        i =i+10;
        cout<<"After "<<i<<" Years "<<sum<<endl;
        
    }

    cout<<"Target Reached in "<<i<<" Years";
    return 0;
}