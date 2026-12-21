class Solution {
public:
    string addBinary(string a, string b) {
        int i=a.length()-1;
        int j=b.length()-1;
        int carray=0;
        string result;
      
        while(i>=0||j>=0||carray>0){
            int sum=carray;
            if(i>=0){
                sum+=a[i]-'0';
                i--;
            }

            if(j>=0){
                sum+=b[j]-'0';
                j--;
            }

            result.push_back((sum%2)+'0');
            carray=sum/2;
        }

        reverse(result.begin(),result.end());
        return result;
    }
};