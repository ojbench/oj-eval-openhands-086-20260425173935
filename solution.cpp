
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct TreeNode {
    int left;
    int right;
    TreeNode() : left(-1), right(-1) {}
};

vector<TreeNode> tree;
int n;

void inorderTraversal(int node, vector<int>& result) {
    if (node == -1) return;
    inorderTraversal(tree[node].left, result);
    result.push_back(node);
    inorderTraversal(tree[node].right, result);
}

void swapNodes(int node, int currentDepth, int k) {
    if (node == -1) return;
    
    if (currentDepth % k == 0) {
        swap(tree[node].left, tree[node].right);
    }
    
    swapNodes(tree[node].left, currentDepth + 1, k);
    swapNodes(tree[node].right, currentDepth + 1, k);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> n;
    tree.resize(n + 1); // 1-indexed
    
    for (int i = 1; i <= n; i++) {
        cin >> tree[i].left >> tree[i].right;
    }
    
    int t;
    cin >> t;
    
    for (int i = 0; i < t; i++) {
        int k;
        cin >> k;
        
        swapNodes(1, 1, k); // Start from root at depth 1
        
        vector<int> result;
        inorderTraversal(1, result);
        
        for (int j = 0; j < result.size(); j++) {
            if (j > 0) cout << " ";
            cout << result[j];
        }
        cout << "\n";
    }
    
    return 0;
}
