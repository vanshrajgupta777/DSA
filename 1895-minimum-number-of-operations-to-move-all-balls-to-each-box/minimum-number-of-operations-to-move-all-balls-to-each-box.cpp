
class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();
        int cnt = 0, ops = 0;
        vector<int> ans(n, 0);
        for(int i = 0; i < n; i++) {
            ans[i] += ops;

            if(boxes[i] == '1')
                cnt++;

            ops += cnt;
        }

        cnt = 0;
        ops = 0;

        
        for(int i = n-1; i >= 0; i--) {
            ans[i] += ops;

            if(boxes[i] == '1')
                cnt++;

            ops += cnt;
        }

        return ans;
    }
};
