#include <iostream>

using namespace std;

int main() {
    int t;
    cin>>t;
    int x=t%100;
    if(x<10)
        cout<<"0"<<x<<endl;
    else
        cout<<x<<endl;



    return 0;
}
