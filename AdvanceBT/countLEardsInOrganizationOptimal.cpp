
int ans = 0;
class solution {
public:
    
    priority_queue<int>dfs(Node* root, int k) {
        if(root == nullptr) return priority_queue<int>();
        priority_queue<int>left_q = dfs(root->left , k);
        priority_queue<int>right_q = dfs(root->right, k);
        
        while(!right_q.empty()) {
            int x = right_q.top();
            right_q.pop();
            left_q.push(x);
            if(left_q.size() > k) left_q.pop();
        }
        
        if(left_q.size() == k && left_q.top() < root->data) ans++;
        left_q.push(root->data);
        if(left_q.size() > k) {
            left_q.pop();
        }
        return left_q;
    }

    int countLeaders(Node* root, int k) {
        dfs(root,k);
        return ans;
    }
    
};


