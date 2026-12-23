class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> ans;

        for(char c: s){
            if(!ans.empty()&&c==ans.top())
            {
                ans.pop();
            }else{
                ans.push(c);
            }
        }

        string an = "";
        while(!ans.empty()){
            an += ans.top();
            ans.pop();
        }

        reverse(an.begin(),an.end());
        return an;
    }
};