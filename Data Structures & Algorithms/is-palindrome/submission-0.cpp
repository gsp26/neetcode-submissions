class Solution {
public:
    bool isPalindrome(string s) {
        string str;
        for(auto a : s){
            if( (a >='a' && a <= 'z') || (a >= 'A' && a <= 'Z') || ( a>= '0' && a<='9'))
            str += tolower(a);
        }

        int l = 0;
        int r = str.size()-1;
        while(l < r){
            if(str[l] != str[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;

    }
};
