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
 class Bit {
    stack<TreeNode*> myStack;
    bool rev;

public:
    Bit(TreeNode* root, bool isRev) {
        rev = isRev;
        pushall(root);
    }

    bool hasnext() {
        return !myStack.empty();
    }

    int next() {
        TreeNode* node = myStack.top();
        myStack.pop();

        if (!rev)
            pushall(node->right);
        else
            pushall(node->left);

        return node->val;
    }

private:
    void pushall(TreeNode* node) {
        for (; node != NULL;) {
            myStack.push(node);

            if (!rev)
                node = node->left;
            else
                node = node->right;
        }
    }
};

class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if (!root)
            return false;

        Bit l(root, false);
        Bit r(root, true);

        int i = l.next();
        int j = r.next();

        while (i < j) {
            if (i + j == k)
                return true;

            else if (i + j < k) {
                if (l.hasnext())
                    i = l.next();
                else
                    return false;
            }
            else {
                if (r.hasnext())
                    j = r.next();
                else
                    return false;
            }
        }

        return false;
    }
};