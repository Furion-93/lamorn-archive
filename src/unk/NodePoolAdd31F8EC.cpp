// NodePool::Add of a node that owns an object (node vtable 0x71017779A8, the object at node + 0x18).
// Names are guesses.
#include "unk/NodePool.h"

extern u8 vt_OwningNode[] __asm__("g_71017779A8");  // vtable of the owning node

struct OwnedObject {
    void* mVtable;
    u32 mType;  // 0x08
};

struct OwningNode {
    void* mVtable;         // 0x00
    u32 mType;             // 0x08
    u16 mWords;            // 0x0C
    u16 mNext;             // 0x0E
    u16 mFlags;            // 0x10
    OwnedObject* mObject;  // 0x18
};

struct NodePool31F8EC : NodePool {
    NodePool31F8EC& Add(OwnedObject** owned)
        __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");  // 0x710031F8EC
};

// 0x710031F8EC
NodePool31F8EC& NodePool31F8EC::Add(OwnedObject** owned) {  // hot 100000
    OwnedObject* obj = *owned;
    if (obj) {
        u32 type = obj->mType;
        *owned = nullptr;
        u64 end = (u64)(s64)mBuffer.mSize + 7;
        u64 offset = end & ~7ULL;
        Grow(offset + sizeof(OwningNode));  // inline Grow
        OwningNode* node = (OwningNode*)(mBuffer.mData + offset);
        node->mType = type;
        node->mWords = 7;
        node->mNext = kNoNextNode;
        node->mFlags = 0;
        node->mObject = obj;
        node->mVtable = vt_OwningNode;
        Link(offset, end);  // inline Link
    }
    return *this;
}
