class Solution {
public:
    int evalRPN(vector<string>& tokens) {
     stack<int> st;
     int res, temp;
     for(string token: tokens) 
     {
        if(token == "+")
        {
            temp = st.top();
            st.pop();
            res = st.top() + temp;
            st.pop();
            st.push(res);
        }

        else if(token == "-")
        {
            temp = st.top();
            st.pop();
            res = st.top() - temp;
            st.pop();
            st.push(res);
        }

        else if(token == "*")
        {
            temp = st.top();
            st.pop();
            res = st.top() * temp;
            st.pop();
            st.push(res);
        }

        else if(token == "/")
        {
            temp = st.top();
            st.pop();
            res = st.top() / temp;
            st.pop();
            st.push(res);
        }
        else 
            st.push(stoi(token));
        
     }  

     return st.top();
    }
};
