class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        // 1 2 3 4 3
        vector<int> nums2 = nums;

        for(int i=0; i<nums.size(); i++){
            nums2.push_back(nums[i]);
        }

        // 1 2 3 4 3 1 2 3 4 3
        stack<int> st;
        vector<int> ans = nums2;

        for(int i=nums2.size()-1; i>=0; i--){
            if(!st.empty()){
                while(!st.empty() && st.top()<=nums2[i]){st.pop();}
                if(st.empty()){ans[i] = -1; st.push(nums2[i]);}
                else{ans[i] = st.top(); st.push(nums2[i]);}
            }
            else{ans[i] = -1; st.push(nums2[i]);}
        }
        vector<int> ans2;
        for(int i=0; i<nums.size(); i++){
            ans2.push_back(ans[i]);
        }
        return ans2;
    }
};