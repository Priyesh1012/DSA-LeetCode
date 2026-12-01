class Solution {
public:
    vector<string> generateParenthesis(int n) {
        int open = 0;
        int close = 0;
        vector<string> v;
        func(v,open,close,n,"");
        return v;
    }

    vector<string> func(vector<string> &v,int op, int cl,int n,string s){
        
        if(op == n && cl == n){
            v.push_back(s);
        }
        if(op<n){
            func(v,op+1,cl,n,s+"(");
        }
        if(cl<op){
            func(v,op,cl+1,n,s+")");
        }
        return v;
    }
};