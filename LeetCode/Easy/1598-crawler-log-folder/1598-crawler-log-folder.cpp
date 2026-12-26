class Solution {
public:
    int minOperations(vector<string>& logs) {
        stack<string> s;
        int n = logs.size();
        for(int i=0;i<n;i++){
            string log = logs[i];
            if(log == "./") continue;
            else if(log == "../"){
                if(!s.empty()){
                    s.pop();
                }else continue;
            }else{
                s.push(log.substr(2));
            }
        }
        return s.size();
    }
};