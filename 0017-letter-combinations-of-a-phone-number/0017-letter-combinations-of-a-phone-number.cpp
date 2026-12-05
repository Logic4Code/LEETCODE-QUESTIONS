class Solution {
    void solve(vector<pair<int,string>> &p,string digits,vector<string>& ans,string& a,int i){
        if (i == digits.size()) {
            ans.push_back(a);
            return;
        }
        int z=digits[i]-'0';
        string x=p[z-2].second;
        for(int j=0;j<x.size();j++){
            a+=x[j];
            solve(p,digits,ans,a,i+1);
            a.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
     vector<pair<int,string>> p={{2,"abc"},{3,"def"},{4,"ghi"},{5,"jkl"},{6,"mno"},{7,"pqrs"},{8,"tuv"},{9,"wxyz"}};
vector<string> ans;
string a="";
solve(p,digits,ans,a,0);
return ans;
    }
};