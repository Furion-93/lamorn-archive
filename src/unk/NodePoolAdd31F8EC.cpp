// NodePool::Add of a node that owns an object (node vtable 0x71017779A8, the object at node + 0x18).
// Names are guesses.
#include "unk/NodePool.h"

extern u8 g_71017779A8[] __asm__("g_71017779A8");  // vtable of the owning node

struct OwnedObject31F8EC {
    void* mVtable;
    u32 mType;  // 0x08
};

struct OwningNode31F8EC {
    void* mVtable;               // 0x00
    u32 mType;                   // 0x08
    u16 mWords;                  // 0x0C
    u16 mNext;                   // 0x0E
    u16 mFlags;                  // 0x10
    OwnedObject31F8EC* mObject;  // 0x18
};

struct NodePool31F8EC : NodePool {
    NodePool31F8EC& Add(OwnedObject31F8EC** owned);  // 0x710031F8EC
};

// 0x710031F8EC
NodePool31F8EC& NodePool31F8EC::Add(OwnedObject31F8EC** owned) {  // hot 100000
    OwnedObject31F8EC* obj = *owned;
    if (obj) {
        u32 type = obj->mType;
        *owned = nullptr;
        u64 end = (u64)(s64)mBuffer.mSize + 7;
        u64 offset = end & ~7ULL;
        Grow(offset + sizeof(OwningNode31F8EC));  // inline Grow
        OwningNode31F8EC* node = (OwningNode31F8EC*)(mBuffer.mData + offset);
        node->mType = type;
        node->mWords = 7;
        node->mNext = 0xFFFF;
        node->mFlags = 0;
        node->mObject = obj;
        node->mVtable = g_71017779A8;
        Link(offset, end);  // inline Link
    }
    return *this;
}
