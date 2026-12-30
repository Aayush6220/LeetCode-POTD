class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mapp;
        for(int i=0;i<arr.size();i++){
            mapp[arr[i]]++;
        }
        for(int i=0;i<arr.size();i++){
            if(mapp[arr[i]]==1){
                k--;
            }
            if(k==0){
               return arr[i];
            }
        }
       return "";
    }
};