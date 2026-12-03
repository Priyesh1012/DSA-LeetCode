class Solution {
public:
    string countAndSay(int n) {
        if (n == 1) {
            return "1";
        }

        string s = "";
        string num = "1";
        for (int i = 1; i < n; i++) {
            s = "";             
            solve(num, s);
            num = s;
        }
        return s;
    }

    void solve(string &n, string &s) {
        int count = 0;
        char prev;            
        int pl = 0;
        for (int i = 0; i < n.size(); i++) {
            if (i == 0) {
                count++;
                prev = n[i];
            } else {
                if (n[i] == prev) {
                    count++;
                } else {
                    s = s + to_string(count) + n[i - 1];
                    count = 1; 
                    prev = n[i];
                }
            }
            pl = i;
        }
        s = s + to_string(count) + n[pl]; 
    }
};
