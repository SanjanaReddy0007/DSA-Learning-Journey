
int maxPointsFromCards(vector<int>&card, int k) {
    int n = card.size();
    int total = 0;

    for(int i = 0; i < n; i++) {
        total += card[i];
    }

    int windowSum = 0, windowLen = n - k;
    int minSum = total;

    for(int i = 0; i < n; i++) {
        windowSum += card[i];

        if(i >= windowLen) windowSum -= card[i - windowLen];
        if(i >= windowLen - 1) minSum = min(minSum , windowSum);
    }

    return total - minSum;
}


