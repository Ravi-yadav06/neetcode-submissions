class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        sort(strs.begin(),strs.end());
        string output="";
        string first=strs[0];
        string second=strs[n-1];
        for(int i=0;i<min(first.size(),second.size());i++){
            if(first[i]==second[i]){
                    output+=first[i];
            }
            else {
                break;
            }
        }
        return output;
    }
};

