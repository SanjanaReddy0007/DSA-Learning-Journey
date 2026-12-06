
int longestRepeatingCharacterReplacement(string s, int k) {
    int n = s.length();
    int left = 0, maxFreq = 0, ans = 0;
    vector<int>freq(26,0);
     
    for(int right = 0; right < n; right++) {
       int index = s[right] - 'A';
       freq[index]++;
       maxFreq = max(maxFreq , freq[index]);

       if((right - left + 1) - maxFreq > k) {
          freq[s[left]-'A']--;
          left++;
       }

       ans = max(ans , right - left + 1);
    }
    return ans;
}

 