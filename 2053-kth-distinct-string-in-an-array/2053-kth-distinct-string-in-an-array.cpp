class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , bool>mp;
        for(auto it : arr){
            if(mp.count(it)!=0){
                mp[it] = true;
            }else{
                mp[it] = false;
            }
        }
        for(auto it : arr){
            if(!mp[it]){
              k--;
            }
            if(k==0){return it;}
        }
        return "";
    }
};