
int minStringgOperation(string s) {
   int n = s.size();
   
   for(int i = 0; i < n; i++) {
      if(s[i] == s[i + 1]) {
        return 1;
      }
   }

   return n;

}

