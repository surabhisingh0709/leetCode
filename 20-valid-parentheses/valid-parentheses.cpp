class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for( char ch: s)
        {
            if(ch=='('|| ch=='{' || ch=='[')
            {
                st.push(ch);
            }
            
            else
            {
                if(st.empty())return false;
                char topEl = st.top();
                if((ch==')' && topEl=='(')|| (ch=='}' && topEl=='{') || (ch==']' && topEl=='[') ) 
                {
                    st.pop();
                }
                else return false;
            }
            
            
        }
        
        return st.empty();
    }
};