class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack <int> s;
        int j = 0;

        for(int i = 0; i<pushed.size(); i++){
            s.push(pushed[i]);
        
       while(true){
        if(s.empty())
        break;

        if(s.top() != popped[j])
            break;

            s.pop();
            j++;
        }
       
       }
    

    return s.empty();
    }
    
};