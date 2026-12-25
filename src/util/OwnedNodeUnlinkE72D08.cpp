// Takes a list node (prev at +0x08, next at +0x10) out of its owning list (head, tail, count; at
// +0x38), then forgets the list. 3 identical copies (D). Names are guesses. Status M like
// NodeDtorUnlink.h: the original clears mPrev/mNext before the owner pointer.
#include "shapes/NodeDtorUnlink.h"

void UnlinkOwnedNodeE72D08(OwnedListNode* n) __asm__("Fn_7100E72D08");
// 0x7100E72D08
void UnlinkOwnedNodeE72D08(OwnedListNode* n) {
    if (ListRaw16* list = n->owner) {  // hot
        if (list->head == (ListNode16*)n)
            list->head = (ListNode16*)n->next;
        if (list->tail == (ListNode16*)n)
            list->tail = (ListNode16*)n->prev;
        --list->count;
        if (n->prev)
            n->prev->next = n->next;
        if (*(OwnedListNode* volatile*)&n->next)  // reloaded after the store above
            n->next->prev = n->prev;
        n->prev = nullptr;
        n->next = nullptr;
        asm volatile("" ::: "memory");
        n->owner = nullptr;
    }
}
