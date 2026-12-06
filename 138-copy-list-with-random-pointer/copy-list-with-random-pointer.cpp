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
    Node* copyRandomList(Node* head) {
         Node* dummy = new Node(-1) ;
        unordered_map<Node*,Node*> map;
        Node * temp1 = dummy;
        Node *temp= head;
      while(temp!=nullptr){
        Node* node = new Node(temp->val);
        map[node] = temp->random;        
                temp1->next = node;
                temp1 = node;
                temp=temp->next;
      }
 temp1 = dummy->next;
 
        while(temp1 != nullptr){
            if(map[temp1]==nullptr){
                temp1->random=nullptr;
            }else {
                Node * org = head;
                Node * temp2=dummy->next;
            while(  org != map[temp1]){
                temp2= temp2->next;
                org = org->next;

            }
            temp1->random = temp2;
            }
            temp1=  temp1->next;
        }

return dummy->next;
    }
};