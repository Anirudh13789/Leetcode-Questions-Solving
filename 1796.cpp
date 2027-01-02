#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' and s[i]<='9'){
                nums.push_back(s[i]-'0');
            }
        }
        sort(nums.begin(),nums.end());
        int n=nums.size();
        for(int i=n-2;i>=0;i--){
            if(nums[i]!=nums[n-1]){
                return nums[i];
            }
        }
        return -1;
    }
};