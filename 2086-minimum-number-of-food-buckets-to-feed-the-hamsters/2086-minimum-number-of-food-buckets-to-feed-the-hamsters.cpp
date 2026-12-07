class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        vector<bool> v(n,false);
        for(int i = 0; i < n;i++){
            if(hamsters[i] == '.')continue;
            if(i>0 && v[i-1])continue;
            if(i+1 < n && hamsters[i+1] == '.'){
                v[i+1] = true;
                continue;
            }
            if(i > 0 && hamsters[i-1] == '.'){
                v[i-1] = true;
                continue;
            }    
            return -1;    
        }
        int count = 0;
        for(bool i : v){
            if(i)count++;
        }
        return count;
    }
};