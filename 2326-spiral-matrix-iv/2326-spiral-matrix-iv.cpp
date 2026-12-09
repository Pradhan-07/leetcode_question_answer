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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> arr(m,vector<int>(n,-1));
        int minro = 0,maxro = m-1;
        int minc = 0,maxc = n-1;
        ListNode* temp = head;
        while(temp!=NULL){
            for(int j = minc;j<=maxc;j++){
                if(temp==NULL)break;
                arr[minro][j] = temp->val;
                temp = temp->next;
            }
            minro++;
            if(temp==NULL)break;
            for(int i = minro;i<=maxro;i++){
                if(temp==NULL)break;
                arr[i][maxc] = temp->val;
                temp = temp->next;
            }
            maxc--;
            if(temp==NULL)break;
            for(int j = maxc;j>=minc;j--){
                if(temp==NULL)break;
                arr[maxro][j] = temp->val;
                temp = temp->next;
            }
            maxro--;
            if(temp==NULL)break;
            for(int i = maxro;i>=minro;i--){
                if(temp==NULL)break;
                arr[i][minc] = temp->val;
                temp = temp->next;
            }
            minc++;
        }
        return arr;
    }
};