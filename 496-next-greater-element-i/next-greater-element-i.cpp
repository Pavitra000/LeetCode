class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mapp;
        int n2 = nums2.size();
        int n1 = nums1.size();
        stack<int> st;
        
        for(int i=0; i<n2; i++){
            mapp[nums2[i]] = i;
        }

        // 1 3 4 2
        vector<int> nge = nums2;
        vector<int> ans = nums1;

        for(int i=n2-1; i>=0; i--){
            if(!st.empty()){
                while(!st.empty() && st.top()<=nums2[i]){
                    st.pop();
                }
                if(st.empty()){nge[i] = -1; st.push(nums2[i]);}
                else if(!st.empty()){nge[i] = st.top(); st.push(nums2[i]);}
            }
            else{nge[i] = -1; st.push(nums2[i]);}
        }

        for(int i=0; i<n1; i++){
            int x = nge[mapp[nums1[i]]];
            ans[i] = x;
        }
        return ans;
    }
};