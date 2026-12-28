// Deletes a list object after erasing every node (EraseNode8B, src/unk/LinkedListErase.cpp; the
// iterator is passed whole, x1/x2). Names are
// guesses.
#include "types.h"

struct LinkNode8;
struct ListE320 {
    LinkNode8* mHead;  // 0x00
    LinkNode8* mTail;  // 0x08
    s64 mCount;        // 0x10
};

struct IterE320 {
    LinkNode8* mNode;
    ListE320* mList;
};

IterE320 EraseNode8B(ListE320* list, IterE320 at) __asm__("_Z11EraseNode8BP8LinkListI9LinkNode8EPS0_");
void operator delete(void* p) noexcept;

void DeleteList(ListE320* list) __asm__("_Z16DeleteList04E320P8ListE320");  // 0x710004E320

// 0x710004E320
[[gnu::cold]] void DeleteList(ListE320* list) {
    for (IterE320 it = {list->mHead, list}; it.mNode;)  // hot
        it = EraseNode8B(list, it);  // cold
    operator delete(list);
}

// the same with EraseNode8
IterE320 EraseNode8(ListE320* list, IterE320 at) __asm__("_Z10EraseNode8P8LinkListI9LinkNode8EPS0_");

void DeleteList0ADA90(ListE320* list);  // 0x71000ADA90

// 0x71000ADA90
[[gnu::cold]] void DeleteList0ADA90(ListE320* list) {
    for (IterE320 it = {list->mHead, list}; it.mNode;)  // hot
        it = EraseNode8(list, it);  // cold
    operator delete(list);
}

IterE320 EraseNode(ListE320* list, IterE320 at) __asm__("Fn_71009B679C");  // 0x71009B679C

void DeleteList0D8CF0(ListE320* list) __asm__("Fn_71000D8CF0");  // 0x71000D8CF0

// 0x71000D8CF0
[[gnu::cold]] void DeleteList0D8CF0(ListE320* list) {
    for (IterE320 it = {list->mHead, list}; it.mNode;)  // hot
        it = EraseNode(list, it);  // cold
    operator delete(list);
}
