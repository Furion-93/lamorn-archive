// Finds a node by id in three linked lists (heads at +0x30, +0x18 and +0). Names are guesses.
#include "types.h"

struct Node {
    u64 unk00;
    Node* mNext;  // 0x08
    u8 unk10[0xE0];
    u32 mId;      // 0xF0
};

struct NodeLists938660 {
    Node* mList0;  // 0x00
    u8 unk08[0x10];
    Node* mList1;  // 0x18
    u8 unk20[0x10];
    Node* mList2;  // 0x30

    Node* Find(u32 id) __asm__("_ZN15NodeLists9386604FindEj");  // 0x7100938660
};

// 0x7100938660
Node* NodeLists938660::Find(u32 id) {
    Node* n;
    for (n = mList2; n; n = n->mNext)
        if (n->mId == id)
            return n;
    for (n = mList1; n; n = n->mNext)  // cold
        if (n->mId == id)
            return n;
    for (n = mList0; n; n = n->mNext)
        if (n->mId == id)  // cold
            return n;
    return nullptr;
}
