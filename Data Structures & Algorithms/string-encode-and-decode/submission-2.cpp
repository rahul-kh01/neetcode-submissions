class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        for(string s:strs){
            int n=s.size();
            ans+=to_string(n)+'#';
            ans+=s;
        }
        return ans;


    }

    vector<string> decode(string s) {

vector<string> ans;
int i=0,n=s.size();
while(i<n){
   int j= s.find('#',i);
   int len=stoi(s.substr(i,j-i));
   ans.push_back(s.substr(j+1,len));
   i=len+j+1;


}
return ans;
    }
};
