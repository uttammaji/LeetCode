class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> firstIdx;
        firstIdx[0]=-1;

        int prefixSum=0;
        int maxLen=0;

        for(int i=0;i<nums.size();i++){
            // perform 0 as -1 and 1 as +1
            prefixSum +=(nums[i]==1)?1:-1;

            //find prefixSum present in the map or not
            if(firstIdx.find(prefixSum)!=firstIdx.end()){
                maxLen=max(maxLen,i-firstIdx[prefixSum]);
            }else{
                firstIdx[prefixSum]=i;
            }
        }
        return maxLen;
    }
};