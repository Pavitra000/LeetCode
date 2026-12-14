class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        st.push(asteroids[0]);
        int n = asteroids.size();
        int i = 1;
        while(i<n){
            int k = asteroids[i];
            if(st.empty() || st.top()<0){st.push(k); i++;}
            else{
            if(st.top()*k<0 && abs(st.top())>abs(k)){i++;}
            else if(st.top()*k<0 && abs(st.top())<abs(k)){
                while(!st.empty() && st.top()*k<0 && abs(st.top())<abs(k)){st.pop();}
                if(st.empty()){st.push(k);i++;}
                else if(st.top()*k>0){st.push(k);i++;}
                else if(abs(st.top())>abs(k)){i++;}
                else{st.pop(); i++;}
            }
            else if(st.top()*k<0 && abs(st.top())==abs(k)){st.pop(); i++;}
            else if(k==0){i++;}
            else{st.push(k);i++;}
        }}

        vector<int> ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};