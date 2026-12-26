#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v(101,0);
        for(int i=0;i<bulbs.size();i++){
            v[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i=0;i<v.size();i++){
            if(v[i]!=0 and v[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};