#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    unordered_set<int> st;
    st.insert(10);
    st.insert(20);
    
    st.insert(30);
    st.insert(40);
    st.insert(20);
    for (auto pf:st)
    {
       cout<<pf<<" ";
    }
    
    return 0;
}