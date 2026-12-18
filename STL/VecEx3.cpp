#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<pair<int, int>> xyz = {{2, 3}, {5, 8}, {10, 12}};
    vector<pair<int, int>>:: iterator it;

    for (auto &b:xyz)
{
    cout<<b.first <<"," <<b.second <<endl;
}    return 0;
}