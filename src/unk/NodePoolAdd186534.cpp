// NodePool::Add of a node holding a type and 16 bytes (node vtable 0x7101777908). Names are guesses.
#include "unk/NodePool.h"
#include "unk/ValueNode.h"

extern u8 gValueNodeVtable[] __asm__("g_7101777908");  // vtable of the value node

struct NodePool186534 : NodePool {
    NodePool186534& Add(u32 type, const Value& value)
        __asm__("_ZN14NodePool1865343AddEjRK11Value186534");  // 0x7100186534
};

// 0x7100186534
NodePool186534& NodePool186534::Add(u32 type, const Value& value) {  // hot 100000
    u64 end = (u64)(s64)mBuffer.mSize + 7;
    u64 offset = end & ~7ULL;
    Grow(offset + sizeof(ValueNode));  // inline Grow
    ValueNode* node = (ValueNode*)(mBuffer.mData + offset);
    node->mType = type;
    node->mWords = 3;
    node->mNext = kNoNextNode;
    node->mFlags = 0;
    node->mVtable = gValueNodeVtable;
    node->mValue = value;
    Link(offset, end);  // inline Link
    return *this;
}
