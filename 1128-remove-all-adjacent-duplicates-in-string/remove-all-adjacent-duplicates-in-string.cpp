class Solution {
public:
    string removeDuplicates(string s) {
        
        stack<char> st;
        int i;
        string res;

        for(int i =0; i<s.size(); i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            if(st.top()==s[i]){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};