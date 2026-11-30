/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    unordered_map<Node*, int> nodeToIndex;
    unordered_map<int, Node*> indexToNode;
    
    Node* copyRandomList(Node* head) {
        int index=0;
        Node* ans = createSimpleCopy(head, 0);
        return ans;
    }

    Node* createSimpleCopy(Node* head, int index) {
        if (!head) return NULL;
        Node* ans = new Node(head->val);
        nodeToIndex[head] = index;
        indexToNode[index] = ans;
        ans->next = createSimpleCopy(head->next, index+1);

        if (head->random) {
            ans->random = indexToNode[nodeToIndex[head->random]];
        }
        return ans;
    }
};
