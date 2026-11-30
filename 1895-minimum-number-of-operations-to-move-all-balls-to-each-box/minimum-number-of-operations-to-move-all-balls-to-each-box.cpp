class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.length();
        vector<int> ans(n);
        for(int i =0;i<n;i++){
            for(int j =0;j<n;j++){
                ans[i]+=abs(j-i)*(boxes[j]-'0');
            }
        }
        return ans;
    }
};