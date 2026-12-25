// TListBase<T>::Remove (ListRemove.h) for nodes whose predecessor fix-up is rare but whose successor
// fix-up is not. 5 identical copies (D). Names are guesses.
#include "shapes/ListRemove.h"

void ListRemove6247A4(ListRaw16* list, ListNode16* node) __asm__("Fn_71006247A4");
// 0x71006247A4
void ListRemove6247A4(ListRaw16* list, ListNode16* node) {
    if (list->head == node)  // hot
        list->head = node->next;
    if (list->tail == node)
        list->tail = node->prev;
    --list->count;
    if (node->prev)
        node->prev->next = node->next;  // cold
    if (*(ListNode16* volatile*)&node->next)  // reloaded after the store above
        node->next->prev = node->prev;
    node->prev = nullptr;
    node->next = nullptr;
}
