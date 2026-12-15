class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size(), a, b;
        stack<int> st;
        for(int i = 0; i<n; i++){
            if((tokens[i][0] >= '0' && tokens[i][0] <= '9') || (tokens[i][0] == '-' && tokens[i][1] != '\0')){
                st.push(stoi(tokens[i]));
            }
            else{
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                if(tokens[i][0] == '+'){
                    st.push(a+b);
                }
                else if(tokens[i][0] == '-'){
                    st.push(b-a);
                }
                else if(tokens[i][0] == '/'){
                    st.push(b/a);
                }
                else{
                    st.push(b*a);
                }
            }
            // cout<<st.top()<<"    ";

        }
        return st.top();
    }
};