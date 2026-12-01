

class Solution {
public:
    int lengthOfLastWord(string s) {
        int countLength=0;
        int num=s.size();
        int i=num-1;

        while(i>=0 && s[i]==' '){
            i--;
        }

        while(i>=0 && s[i]!=' '){
            countLength++;
            i--;
        }
        return countLength;

        
            }
};