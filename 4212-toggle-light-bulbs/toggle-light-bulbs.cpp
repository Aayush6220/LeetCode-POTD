class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        vector<int>ans;
        int n=bulbs.size();
        int i=0;
        while(i<n){
            int count=0;
            int num=bulbs[i];
            int j=i;
            while(j<n && bulbs[j]==num){
                count++;
                j++;
            }
            i=j;
            if(count%2!=0){
                ans.push_back(num);
            }
           
        }
        return ans;
    }
};