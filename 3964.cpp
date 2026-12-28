#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        vector<int> vis(n,0);
        int sum=0;
        for (int i=0;i<n;i++) {
            sum+=diff[i];
            vis[i]=(sum>0);
        }
        int ans=0;
        for(int i=0;i<n;){
            if(vis[i]){
                i++;
            }
            else{
                ans++;
                int r=min(n-1,i+2);
                for(int j=i;j<=r;j++){
                    vis[j]=1;
                }
                i=r+1;
            }
        }
        return ans;
    }
};