class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;

        if (root == NULL) {
            return ans;
        }

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();

            for (int i = 0; i < size; i++) {
                TreeNode* a = q.front();
                q.pop();

                if (i == size - 1) {
                    ans.push_back(a->val);
                }

                if (a->left != NULL) {
                    q.push(a->left);
                }

                if (a->right != NULL) {
                    q.push(a->right);
                }
            }
        }

        return ans;
    }
};