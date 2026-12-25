
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        unordered_map<TreeNode*, TreeNode*> mpp;

        vector<int> ans;
        queue<TreeNode*> qu;

        qu.push(root);
        mpp[root] = NULL;

        // Step 1: Build parent mapping
        while(!qu.empty()) {

            TreeNode* top = qu.front();
            qu.pop();

            if(top->left) {
                mpp[top->left] = top;
                qu.push(top->left);
            }

            if(top->right) {
                mpp[top->right] = top;
                qu.push(top->right);
            }
        }

        // Step 2: BFS from target
        unordered_set<TreeNode*> st;

        queue<pair<TreeNode*, int>> qu2;

        qu2.push({target, 0});
        st.insert(target);

        while(!qu2.empty()) {

            int size = qu2.size();

            for(int i = 0; i < size; i++) {

                auto p = qu2.front();
                qu2.pop();

                TreeNode* temp = p.first;
                int level = p.second;

                if(level == k) {
                    ans.push_back(temp->val);
                    continue;
                }

                // Left child
                if(temp->left && !st.count(temp->left)) {
                    qu2.push({temp->left, level + 1});
                    st.insert(temp->left);
                }

                // Right child
                if(temp->right && !st.count(temp->right)) {
                    qu2.push({temp->right, level + 1});
                    st.insert(temp->right);
                }

                // Parent
                if(mpp[temp] && !st.count(mpp[temp])) {
                    qu2.push({mpp[temp], level + 1});
                    st.insert(mpp[temp]);
                }
            }
        }

        return ans;
    }
};
