class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
    unordered_set<int> se;
        for(int n: nums1){
                se.insert(n);
        }
    vector<int> result;
        for(int n: nums2){
            if(se.contains(n)){
                result.push_back(n);
                se.erase(n);
            }
        }
        return result;
      }
};