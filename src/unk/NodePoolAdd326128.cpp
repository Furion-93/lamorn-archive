// NodePool::Add of a node holding a type and 16 bytes of another kind (2) (node vtable 0x7101777928). Names are guesses.
#include "unk/NodePool.h"
#include "unk/ValueNode.h"

extern u8 gPairNodeVtable[] __asm__("g_7101777928");  // vtable of the value node

struct NodePool326128 : NodePool {
    NodePool326128& Add(u32 type, const Value& value)
        __asm__("_ZN14NodePool3261283AddEjRK11Value326128");  // 0x7100326128
};

// 0x7100326128
NodePool326128& NodePool326128::Add(u32 type, const Value& value) {  // hot 100000
    u64 end = (u64)(s64)mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    Grow(offset + sizeof(ValueNode));  // inline Grow
    ValueNode* node = (ValueNode*)(mBuffer.mData + offset);
    node->mType = type;
    node->mWords = 2;
    node->mNext = kNoNextNode;
    node->mFlags = 0;
    node->mVtable = gPairNodeVtable;
    node->mValue = value;
    Link(offset, end);  // inline Link
    return *this;
}
