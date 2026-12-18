#include <bits/stdc++.h>
using namespace std;

int main(){

    // c++ 11

    vector<int> nums = {12, 33, 40, 6, 7, 9, 12, 34};
    for (int a: nums)
    {
        cout<< a <<", ";
    }
    cout<<endl;

    // c++ 14

    auto xy = 10;
    cout << xy << endl;

    // for(auto i : nums) //copy
    for (auto &i : nums) // ref
    {
        cout << i <<", ";
    }
    cout<<endl;
    
    return 0;
}