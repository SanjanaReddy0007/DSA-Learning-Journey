
string removeOutermostParenthesis(string s) {
   int n = s.size();
   int count = 0;
   string ans;

   for(char ch : s) {
      if(ch == '(') {
        if(count != 0 ) ans.push_back(ch);
         count++;
      } else if(ch == ')') {
        count--;
        ans.push_back(ch);
      }
   }

   return ans;

}

