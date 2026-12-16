class Solution {
public:
    string removeKdigits(string num, int k) {
        int count = k;
        stack<int> st;

        for(auto it : num){
            while(!st.empty() && count>0 && st.top()>it){
                st.pop();
                count--;
            }
            st.push(it);
        }
        while(count>0){
            st.pop();
            count--;
        }

        string ans = "";
        
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        for(int i=ans.length()-1; i>=0; i--){
            if(ans[i]!='0'){break;}
            else{ans.pop_back();}
        }

        if(ans==""){return "0";}
        reverse(ans.begin(), ans.end());
        return ans;

    }
};