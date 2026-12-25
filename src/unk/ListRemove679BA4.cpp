// Out-of-line intrusive list removals (TListBase<T>::Remove, compare src/shapes/ListRemove.h) for
// nodes with their links at 0x60/0x68, 0x1C0/0x1C8 and 0xA08/0xA10; they differ in which fix-ups are
// rare. Names are guesses.
#include "shapes/ListRemove.h"

#define LR_PREV(n) (*(ListNode16**)((u8*)(n) + Prev))
#define LR_NEXT(n) (*(ListNode16**)((u8*)(n) + Next))

// the neighbour fix-ups are rare, the prev one rarest
template <u64 Prev, u64 Next>
[[gnu::always_inline]] inline void ListRemoveA(ListRaw16* list, ListNode16* node) {
    if (list->head == node)
        list->head = LR_NEXT(node);
    if (list->tail == node)
        list->tail = LR_PREV(node);
    --list->count;
    if (LR_PREV(node))
        LR_NEXT(LR_PREV(node)) = LR_NEXT(node);  // cold
    if (*(ListNode16* volatile*)&LR_NEXT(node))  // reloaded after the store above
        LR_PREV(LR_NEXT(node)) = LR_PREV(node);  // warm 1
    LR_PREV(node) = nullptr;
    LR_NEXT(node) = nullptr;
}

// the tail fix-up is rarest, the prev fix-up rare
template <u64 Prev, u64 Next>
[[gnu::always_inline]] inline void ListRemoveB(ListRaw16* list, ListNode16* node) {
    if (list->head == node)
        list->head = LR_NEXT(node);
    if (list->tail == node)
        list->tail = LR_PREV(node);  // cold
    --list->count;
    if (LR_PREV(node))
        LR_NEXT(LR_PREV(node)) = LR_NEXT(node);  // warm 1
    if (*(ListNode16* volatile*)&LR_NEXT(node))  // reloaded after the store above
        LR_PREV(LR_NEXT(node)) = LR_PREV(node);
    LR_PREV(node) = nullptr;
    LR_NEXT(node) = nullptr;
}

#undef LR_PREV
#undef LR_NEXT

void ListRemove58FBA8(ListRaw16* list, ListNode16* node);  // 0x710058FBA8
void ListRemove679BA4(ListRaw16* list, ListNode16* node);  // 0x7100679BA4
void ListRemove710304(ListRaw16* list, ListNode16* node);  // 0x7100710304

// 0x710058FBA8
void ListRemove58FBA8(ListRaw16* list, ListNode16* node) {  // hot
    ListRemoveB<0x60, 0x68>(list, node);  // inline ListRemoveB
}

// 0x7100679BA4
void ListRemove679BA4(ListRaw16* list, ListNode16* node) {  // hot
    ListRemoveA<0x1C0, 0x1C8>(list, node);  // inline ListRemoveA
}

// 0x7100710304
void ListRemove710304(ListRaw16* list, ListNode16* node) {  // hot
    ListRemoveA<0xA08, 0xA10>(list, node);  // inline ListRemoveA
}
