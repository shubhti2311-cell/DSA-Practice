#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<int> arr={1,2,3,1,2,1,4,6,1};
    unordered_map<int,int>mp;
    for (int i = 0; i < arr.size(); i++)
    {
      mp[arr[i]]++;
    }
    
    return 0;
}