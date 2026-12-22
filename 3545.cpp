#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(27,0);
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        sort(freq.begin(),freq.end());
        int cnt=0;
        for(int i=0;i<freq.size();i++){
            if(freq[i]!=0){
                cnt++;
            }
        }
        int ans=0;
        for(int i=0;i<26 and cnt>k;i++){
            if(freq[i]!=0){
                ans+=freq[i];
                cnt--;
            }
        }
        return ans;
    }
};