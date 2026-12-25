// NodePool::Add of a node holding a type and 16 bytes of another kind (2) (node vtable 0x7101777928). Names are guesses.
#include "unk/NodePool.h"

extern u8 g_7101777928[] __asm__("g_7101777928");  // vtable of the value node

struct Value326128 {
    u32 mWords[4];
};

struct ValueNode326128 {
    void* mVtable;  // 0x00
    u32 mType;      // 0x08
    u16 mWords;     // 0x0C
    u16 mNext;      // 0x0E
    u16 mFlags;     // 0x10
    Value326128 mValue;  // 0x14
};

struct NodePool326128 : NodePool {
    NodePool326128& Add(u32 type, const Value326128& value);  // 0x7100326128
};

// 0x7100326128
NodePool326128& NodePool326128::Add(u32 type, const Value326128& value) {  // hot 100000
    u64 end = (u64)(s64)mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    Grow(offset + sizeof(ValueNode326128));  // inline Grow
    ValueNode326128* node = (ValueNode326128*)(mBuffer.mData + offset);
    node->mType = type;
    node->mWords = 2;
    node->mNext = 0xFFFF;
    node->mFlags = 0;
    node->mVtable = g_7101777928;
    node->mValue = value;
    Link(offset, end);  // inline Link
    return *this;
}
