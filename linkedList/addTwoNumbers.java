

class ListNode {
     int val;
     ListNode next;
     ListNode() {}
     ListNode(int val) { this.val = val; }
     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 }

class Solution {
    public ListNode addTwoNumbers(ListNode l1, ListNode l2) {
        
        ListNode head = new ListNode();
        ListNode curr = head;
        int carry =0;

        while(l1 != null && l2 != null){
            curr.next = l1;
            l1.val += l2.val + carry;
            carry = l1.val/10;
            l1.val = l1.val%10;
            curr = curr.next;
            l1 = l1.next;
            l2 = l2.next;
        }

        while(l1 != null){
            curr.next = l1;
            l1.val += carry;
            carry = l1.val/10;
            l1.val %= 10;
            curr = curr.next;
            l1 = l1.next;
        }
           while(l2 != null){
            curr.next = l2;
            l2.val += carry;
            carry = l2.val/10;
            l2.val %= 10;
            curr = curr.next;
            l2 = l2.next;
        }

        if(carry != 0){
          ListNode temp = new ListNode(carry);
          curr.next = temp;
        }

        return head.next;

    }
}
