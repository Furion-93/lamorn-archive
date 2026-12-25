#pragma once
// shape: 0x710055811C args: 0x08, 0x10
// shape: 0x71009C5D54 args: 0x60, 0x68
// shape: 0x710096D6D0 args: 0x48, 0x50
// shape: 0x71005F6E98 args: 0x50, 0x58
// member: void (ListRaw16* list, ListNode16* node)
// refs:
// profile: hot
//
// TListBase<T>::Remove (TList.h) out of line, for nodes with mPrev at +Prev and mNext at +Next: the
// head and tail fix-ups are inline, the neighbour fix-ups are rare (cold). The original reloads mNext
// after the prev fix-up (a volatile load here: clang reuses the value it just stored).
#include "types.h"

struct ListNode16 {
    void* vtable;
    ListNode16* prev;  // 0x08
    ListNode16* next;  // 0x10
};

struct ListRaw16 {
    ListNode16* head;  // 0x00
    ListNode16* tail;  // 0x08
    u64 count;         // 0x10
};

#define LR_PREV(n) (*(ListNode16**)((u8*)(n) + Prev))
#define LR_NEXT(n) (*(ListNode16**)((u8*)(n) + Next))

template <u64 Prev, u64 Next>
[[gnu::always_inline]] inline void ListRemove(ListRaw16* list, ListNode16* node) {
    if (list->head == node)
        list->head = LR_NEXT(node);
    if (list->tail == node)
        list->tail = LR_PREV(node);
    --list->count;
    if (LR_PREV(node))
        LR_NEXT(LR_PREV(node)) = LR_NEXT(node);  // cold
    if (*(ListNode16* volatile*)&LR_NEXT(node))  // reloaded after the store above
        LR_PREV(LR_NEXT(node)) = LR_PREV(node);  // cold
    LR_PREV(node) = nullptr;
    LR_NEXT(node) = nullptr;
}

#undef LR_PREV
#undef LR_NEXT
