#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
string s="shubh is  my crush";
unordered_map<char ,int>mp;
int i=0;
while (s[i]!='/0')
{
    mp[s[i]-'a']++;
    i++;
}

    return 0;
}