// NodePool::Add of a node holding a type and a value (node vtable 0x71017778E8). Names are guesses.
#include "unk/NodePool.h"

extern u8 vt_ValueNode[] __asm__("g_71017778E8");  // vtable of the value node

struct ValueNode {
    void* mVtable;  // 0x00
    u32 mType;      // 0x08
    u16 mWords;     // 0x0C
    u16 mNext;      // 0x0E
    u16 mFlags;     // 0x10
    u32 mValue;     // 0x14
};

struct NodePool18638C : NodePool {
    NodePool18638C& Add(u32 type, u32 value);  // 0x710018638C
};

// 0x710018638C
NodePool18638C& NodePool18638C::Add(u32 type, u32 value) {  // hot 100000
    u64 end = (u64)(s64)mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    Grow(offset + sizeof(ValueNode));  // inline Grow
    ValueNode* node = (ValueNode*)(mBuffer.mData + offset);
    node->mType = type;
    node->mWords = 0;
    node->mNext = kNoNextNode;
    node->mFlags = 0;
    node->mValue = value;
    node->mVtable = vt_ValueNode;
    Link(offset, end);  // inline Link
    return *this;
}
