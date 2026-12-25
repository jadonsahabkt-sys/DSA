class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> res;
        int n= words.size(),i=0;
        while(i<n){
            int j=i,len=0;
            while(j<n && len + (int)words[j].size()+(j-i) <= maxWidth){
                len += words[j].size();
                j++;
            }
            int gaps =j-i-1;
            string line =words[i];
            if(j == n || gaps== 0){
                for(int k=i+1;k<j;k++)
                   line += ' ' + words[k];
                line += string(maxWidth - line.size(),' ');
            } else {
                int total =maxWidth -len;
                int each =total/gaps,extra = total % gaps;
                for(int k=i +1;k< j; k++){
                    int spaces =each + (k-i <= extra ? 1: 0);
                    line += string(spaces,' ');
                    line += words[k];
                }
            }
            res.push_back(line);
            i=j;
          
        }
        return res;
    }
};