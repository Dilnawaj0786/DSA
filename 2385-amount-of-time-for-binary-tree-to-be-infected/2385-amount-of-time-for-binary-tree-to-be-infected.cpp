/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* src;
    void mark(TreeNode* root,unordered_map<TreeNode*,TreeNode*>& markParent,int start){
        if(root == NULL) return;
        if(root -> val == start) src = root;
        if(root->left) markParent[root->left] = root;
        if(root->right) markParent[root->right] = root;
        mark(root->left,markParent,start);
        mark(root->right,markParent,start);
    }
    int amountOfTime(TreeNode* root, int start) {
        src = NULL;
        unordered_map<TreeNode*,TreeNode*> markParent;
        mark(root,markParent,start);
        if(src == NULL) return 0;
        unordered_set<TreeNode*> infected;
        queue<TreeNode*> q;
        int time = -1;
        q.push(src);
        infected.insert(src);
        while(q.size() > 0){
            int n = q.size();
            while(n--){
                TreeNode* p = q.front();
                q.pop();
                TreeNode* l =NULL;
                TreeNode* r = NULL;
                if(p->left) l = p->left;
                if(p->right) r = p->right;
                TreeNode* parent = markParent[p];
                if(l && infected.find(l) == infected.end()){
                    q.push(l);
                    infected.insert(l);
                }
                if(r && infected.find(r) == infected.end()){
                    q.push(r);
                    infected.insert(r);
                }
                if(parent && infected.find(parent) == infected.end()){
                    q.push(parent);
                    infected.insert(parent);
                }
            }
            time++;
        }
        return time;

    }
};