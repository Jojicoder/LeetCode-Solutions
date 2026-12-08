class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
    unordered_map<int,int> mp;
    for(int n: nums1){
        mp[n]++;
    }
    vector<int> result;
    for(int n:nums2){
        if(mp.contains(n)){
            result.push_back(n);
            mp.erase(n);
        }
    }
    return result;
      }
};