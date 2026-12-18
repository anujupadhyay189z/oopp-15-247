#include<bits/stdc++.h>
using namespace std;

void printV(vector<int> v){
    cout<<"Size:"<<v.size()<<endl;
    for(int i=0; i<v.size();i++){

    }
    cout<<endl;
}

int main(){





    int n, num;
    cout<<"Enter Total number:";
    cin>>n;
    vector<int> v(n);
    for(int i=0; i<v.size(); i++){
        cin>>num;
        v.push_back(num);
    
    }
    return 0;
}