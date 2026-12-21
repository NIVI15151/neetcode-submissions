
class Solution {
public:
    bool isValid(string s) {

        stack<char> st;
        int n = s.length();

        for(int i = 0; i < n; i++) {

            char k = s[i];

            if(k == '(' || k == '[' || k == '{') {
                st.push(k);
            }
            else {

                if(st.empty()) {
                    return false;
                }

                if((k == ')' && st.top() == '(') ||
                   (k == ']' && st.top() == '[') ||
                   (k == '}' && st.top() == '{')) {

                    st.pop();
                }
                else {
                    return false;
                }
            }
        }

        return st.empty();
    }
};
