/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* ath=list1;
        ListNode* bth=list1;
        int cnt=0;
        while(cnt!=a-1){
            ath=ath->next;
            cnt++;
        }
        cnt=0;
        
        while(cnt!=b){
            bth=bth->next;
            
            cnt++;
        }
        
        
        ListNode* temp=list2;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        ath->next=list2;
        temp->next=bth->next;
        return list1;    
  }
};