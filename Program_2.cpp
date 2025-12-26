#include <bits/stdc++.h>

using namespace std;


int main() {

    int n;
    cout<<"Enter the integer: ";
    cin>>n;
    int counter = 1;
    if(n <= 0) {
        cout<<"Please enter a positive integer."<<endl;
    } else {
        for(int i = 1; i <=n; i++) {
                if(i<n)
                cout<<counter<<", ";
                else
                cout<<counter<<endl;
                counter += 2;
        }
        cout<<endl;
    }
    return 0;
}

