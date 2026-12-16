class Solution {
public:
    string orderlyQueue(string s, int k) {

        //sort the array
        if(k>1){
            sort(s.begin(),s.end());
            return s;
        }

// when smallest alphabet come on index 0
        string res=s;
        for(int i=1;i<s.length();i++)
            res=min(res,s.substr(i)+s.substr(0,i));
            return res;

        
    }
};