// Calls a function for every node of a ref-counted node list (each node is held while the function
// runs; the next pointer is read before the release). The list head is found through two stored
// offsets. Names are guesses.
#include "types.h"

struct RefNode1F1964 {
    virtual void _0();
    virtual void Destroy();  // vtable +0x08
    u8 _8[0x20];
    s32 mRefCount;           // 0x28
    u8 _2C[0xC];
    RefNode1F1964* mNext;    // 0x38
};

typedef void (*NodeFn1F1964)(RefNode1F1964* node, void* arg);

struct ListOwner1F1964 {
    u8 _0[0x16];
    u16 mOffset;  // 0x16
};

void ForEachRefNode1F1964(ListOwner1F1964* o, NodeFn1F1964* fn, void* arg);  // 0x71001F1964

// 0x71001F1964
void ForEachRefNode1F1964(ListOwner1F1964* o, NodeFn1F1964* fn, void* arg) {
    u8* p = (u8*)o + o->mOffset;
    p += *(s16*)(p + 0x28);
    RefNode1F1964* node = *(RefNode1F1964**)(p + 0x20);
#pragma nounroll
    while (node) {  // hot
        RefNode1F1964* cur = node;
        __atomic_add_fetch(&cur->mRefCount, 1, __ATOMIC_SEQ_CST);
        if (*fn)
            (*fn)(cur, arg);
        node = cur->mNext;
        if (__atomic_sub_fetch(&cur->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            cur->Destroy();  // cold
    }
}
