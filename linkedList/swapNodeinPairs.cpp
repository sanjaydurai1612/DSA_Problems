 struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
 };


class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        ListNode* newHead = head->next;
        ListNode* curr = nullptr;
        ListNode* prev = nullptr;
        ListNode* temp = head;
        ListNode* prevPair = nullptr;

        while (temp != nullptr) {
            curr = temp;

            if (prev != nullptr) {
                ListNode* point = curr->next;
                curr->next = prev;
                prev->next = point;

                if (prevPair != nullptr) {
                    prevPair->next = curr;
                }

                prevPair = prev;
                prev = nullptr;
                temp = point;
            } else {
                prev = curr;
                temp = temp->next;
            }
        }

        return newHead;
    }
};
