#include <iostream>
using namespace std;
int main() {
    int n=0, highest=0;
    int sum=0,i=0;
    float average;

    while(n!=-1){
        cout<<"Enter marks (-1 to finish): ";
        cin>>n;

        if(n==-1){
            break;
        }
        if(n>0 && n<100){
        i++;
        sum=sum+n;
        if(n>highest){
            highest=n;
        }
    } else {
        cout<<"Number not Added!\n";
    }
    }
    average = sum/i;
    cout<<"Students entered: "<<i<<endl;
    cout<<"Total marks: "<<sum<<endl;
    cout<<"Average marks: "<<average<<endl;
    cout<<"Highest marks: "<<highest<<endl;    
    return 0;
}