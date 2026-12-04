#include <iostream>
#include <unordered_set>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> a = {10, 20, 30, 40};
    unordered_set<int, int> cp;
    for (int i = 0; i < a.size(); i++)
    {
        cp.insert(a[i]);
    }
    int maxCount = 0;
    for (int sp : cp)
    {
        if (cp.find(sp - 1) == cp.end())
        {
            int count = 1;
            int current = sp;
            while (cp.find(current++) == cp.end())
                ;

            {
                count++;
                current++;
            }
             maxCount=max(maxCount,count);
        }
       
    }

    return 0;
}