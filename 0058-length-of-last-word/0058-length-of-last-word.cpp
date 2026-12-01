class Solution {
public:
    int lengthOfLastWord(string s) {
        int i=s.size()-1;

        int length=0;

        while(i>=0 && s[i]==' '){
            i -=1;
        }

        while(i>=0 && s[i]!=' '){
            length +=1;
            i -=1;
        }

        return length;
    }
};