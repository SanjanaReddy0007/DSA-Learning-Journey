
int maxNestingDepthOfParenthesis(string s) {
   int n = s.size();
   int maxi = 0;
   int count = 0;

   for(auto ch : s) {
      if(ch == '(') {
         count++;
         maxi = max(maxi , count);
      } else {
        count--;
      }
   }

   return maxi;

}

