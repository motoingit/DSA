
class Solution{
public:
  
ListNode* addTwoNumbers(ListNode* firstHead, ListNode* secondHead) {
    ListNode* dummy = new ListNode(0);
    ListNode* current = dummy;
    int carry = 0;

    while (firstHead != nullptr || secondHead != nullptr || carry != 0) {

        int sum = carry;

        if (firstHead != nullptr) {
            sum += firstHead->val;
            firstHead = firstHead->next;
        }

        if (secondHead != nullptr) {
            sum += secondHead->val;
            secondHead = secondHead->next;
        }

        carry = sum / 10;
        int digit = sum % 10;

        current->next = new ListNode(digit);
        current = current->next;
    }

    ListNode* result = dummy->next;
    delete dummy;
    return result;
}

};