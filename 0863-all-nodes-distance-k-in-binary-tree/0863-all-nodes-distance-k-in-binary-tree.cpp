/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void mark(TreeNode* root, unordered_map<TreeNode*,TreeNode*>& markparent){
        if(root == NULL) return;
        if(root->left) markparent[root->left] = root;
        if(root->right) markparent[root->right] = root;
        mark(root->left,markparent);
        mark(root->right,markparent);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> markparent;
        mark(root,markparent);
        unordered_set<TreeNode*> infected;
        queue<pair<TreeNode*,int>> q;
        infected.insert(target);
        q.push({target,0});
        vector<int> ans;
        while(q.size() > 0){
            pair<TreeNode*,int> p = q.front();
            q.pop();
            TreeNode* currentNode = p.first;
            int dist = p.second;
            if(dist == k) ans.push_back(currentNode->val);
            if(currentNode->left && infected.find(currentNode->left) == infected.end()){
                infected.insert(currentNode->left);
                q.push({currentNode->left,dist+1});
            }
            if(currentNode->right && infected.find(currentNode->right) == infected.end()){
                infected.insert(currentNode->right);
                q.push({currentNode->right,dist+1});
            }
            if(markparent.contains(currentNode) && infected.find(markparent[currentNode]) == infected.end()){
                infected.insert(markparent[currentNode]);
                q.push({markparent[currentNode],dist+1});
            }
        }
        return ans;
    }
};