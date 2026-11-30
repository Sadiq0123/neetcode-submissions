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
        Node* ans = createSimpleCopy(head);

        Node* tempOriginal = head;
        Node* tempCopy = ans;
        while(tempOriginal && tempCopy) {
            nodeToIndex[tempOriginal] = index;
            indexToNode[index] = tempCopy;
            tempOriginal = tempOriginal->next;
            tempCopy = tempCopy->next;
            index++;
        }

        tempOriginal = head;
        tempCopy = ans;
        while(tempOriginal && tempCopy) {
            if (tempOriginal->random) {
                int randIndex = nodeToIndex[tempOriginal->random];
                tempCopy->random = indexToNode[randIndex];
            }
            tempOriginal = tempOriginal->next;
            tempCopy = tempCopy->next;
        }
        return ans;
    }

    Node* createSimpleCopy(Node* head) {
        if (!head) return NULL;
        Node* ans = new Node(head->val);
        ans->next = createSimpleCopy(head->next);
        return ans;
    }
};
