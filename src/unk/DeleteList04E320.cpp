// Deletes a list object after erasing every node (EraseNode8B, src/unk/LinkedListErase.cpp; the
// iterator is passed whole, x1/x2). Names are
// guesses.
#include "util/LinkedNodes.h"

LinkedPos<8> EraseNode8B(LinkedNodes<8>* list, LinkedPos<8> at) __asm__("_Z11EraseNode8BP8LinkListI9LinkNode8EPS0_");
void operator delete(void* p) noexcept;

void DeleteList(LinkedNodes<8>* list) __asm__("_Z16DeleteList04E320P8ListE320");  // 0x710004E320

// 0x710004E320
[[gnu::cold]] void DeleteList(LinkedNodes<8>* list) {
    for (LinkedPos<8> it = {list->mHead, list}; it.mNode;)  // hot
        it = EraseNode8B(list, it);  // cold
    operator delete(list);
}

// the same with EraseNode8
LinkedPos<8> EraseNode8(LinkedNodes<8>* list, LinkedPos<8> at) __asm__("_Z10EraseNode8P8LinkListI9LinkNode8EPS0_");

void DeleteList0ADA90(LinkedNodes<8>* list) __asm__("_Z16DeleteList0ADA90P8ListE320");  // 0x71000ADA90

// 0x71000ADA90
[[gnu::cold]] void DeleteList0ADA90(LinkedNodes<8>* list) {
    for (LinkedPos<8> it = {list->mHead, list}; it.mNode;)  // hot
        it = EraseNode8(list, it);  // cold
    operator delete(list);
}

LinkedPos<8> EraseNode(LinkedNodes<8>* list, LinkedPos<8> at) __asm__("Fn_71009B679C");  // 0x71009B679C

void DeleteList0D8CF0(LinkedNodes<8>* list) __asm__("Fn_71000D8CF0");  // 0x71000D8CF0

// 0x71000D8CF0
[[gnu::cold]] void DeleteList0D8CF0(LinkedNodes<8>* list) {
    for (LinkedPos<8> it = {list->mHead, list}; it.mNode;)  // hot
        it = EraseNode(list, it);  // cold
    operator delete(list);
}
