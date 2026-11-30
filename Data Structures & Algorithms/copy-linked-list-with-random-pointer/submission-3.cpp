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
    unordered_map<Node*, Node*> mp;
    
    Node* copyRandomList(Node* head) {
        if (head==nullptr) return nullptr;
        if (mp.count(head)) return mp[head];

        Node* ans = new Node(head->val);
        mp[head] = ans;
        ans->next = copyRandomList(head->next);
        ans->random = mp[head->random];
        return ans;
    }

    // Node* createSimpleCopy(Node* head, int index) {
    //     if (!head) return NULL;
    //     Node* ans = new Node(head->val);
    //     nodeToIndex[head] = index;
    //     indexToNode[index] = ans;
    //     ans->next = createSimpleCopy(head->next, index+1);

    //     if (head->random) {
    //         ans->random = indexToNode[nodeToIndex[head->random]];
    //     }
    //     return ans;
    // }
};
