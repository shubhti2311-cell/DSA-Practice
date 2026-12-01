#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
// majority element by hashing;
int main()
{
    vector<int> a = {1, 2, 2, 1, 4, 5, 4, 5, 6};
    int n=a.size();
    unordered_map<int, int> mp;
    for (int i = 0; i < a.size(); i++)
    {
        mp[a[i]]++;
    }
    for (auto it : mp)
    {
        if (it.second>=n/2)
        {
            cout << it.first << " ";
        }
    }

    return 0;
}