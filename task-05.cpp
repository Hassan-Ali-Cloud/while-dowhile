#include <iostream>
using namespace std;
int main() {
    int pin=0, highest=0;
    int sum=0,i=0;
    float average;

    do{
        cout<<"Enter PIN : ";
        cin>>pin;
        
        if( pin!=1234){
            cout<<"Wrong PIN. Try again."<<endl;
            i++;
        }
    }while(pin!=1234);
    cout<<"PIN Accepted."<<endl;
    cout<<"Wrong attempts: "<<i<<endl; 

}