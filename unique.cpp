#include <iostream>
#include <vector>
#include<unordered_map>
using namespace std;

int main() {
    vector<int> a={2,3,1,3,42,3,42};
    unordered_map<int,int> st;
    for (int i = 0; i < a.size(); i++)
    {
        st[a[i]]++;
    }
    for ( auto pf:st)
    {
        if (pf.second>1)
        {
            cout<<pf.first<<" appears "<<pf.second<<" times" <<endl;
        }
        
    }
    
    
    return 0;
}
