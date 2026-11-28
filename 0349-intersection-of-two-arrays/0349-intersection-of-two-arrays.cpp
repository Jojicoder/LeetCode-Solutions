class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
    
        unordered_set<int> s(nums1.begin(),nums1.end());
        vector<int> result;

        for(int n: nums2)
        {
            if(s.erase(n))
            {
                result.push_back(n);
            }
        }

        return result;
      }
};