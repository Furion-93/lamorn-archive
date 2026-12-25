// Reads a 16-bit value of the object that the type handler finds for the first node of a block's
// node list (flag 1); returns it as an optional (value, present). Names are guesses.
#include "types.h"

struct NodeValueInfo8AE644 {
    u8 unk00[0x14];
    s16 mValue;  // 0x14
};

struct NodeValue8AE644 {
    u8 unk00[0x20];
    NodeValueInfo8AE644* mInfo;  // 0x20
};

struct Node8AE644 {
    u8 unk00[0x18];
    u32 mType;  // 0x18, low 4 bits select the handler
};

struct NodeHandler8AE644 {
    virtual void v00();
    virtual NodeValue8AE644* Find(Node8AE644* node, u32 flags);  // 0x08
};

extern ENGINE_API NodeHandler8AE644* gNodeHandlers8AE644[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28

struct NodeBlock8AE644 {
    u8 unk00[0x1E];
    s16 mCount;  // 0x1E
    u8 unk20[8];
    Node8AE644** mNodes;  // 0x28
};

struct OptionalS32_8AE644 {
    s32 value;
    bool has;
};

struct NodeOwner8AE644 {
    OptionalS32_8AE644 FirstValue() const;  // 0x71008AE644

    u8 unk00[0x14];
    u16 mBlockOffset;  // 0x14
};

// M: the early "no nodes" exit (before the frame) returns 0 directly; the original moves 0 into both
// halves and joins the shared orr/ret, after the other two empty exits
// 0x71008AE644
[[gnu::cold]] OptionalS32_8AE644 NodeOwner8AE644::FirstValue() const {
    const NodeBlock8AE644* b = (const NodeBlock8AE644*)((const u8*)this + mBlockOffset);
    OptionalS32_8AE644 r;
    r.value = 0;
    r.has = false;
    if (b->mCount < 1)
        return r;  // cold
    Node8AE644* n = b->mNodes[0];
    if (!n)
        return r;  // cold
    NodeValue8AE644* v = gNodeHandlers8AE644[n->mType & 0xF]->Find(n, 1);
    if (!v)
        return r;  // cold
    r.value = v->mInfo->mValue;  // warm 600
    r.has = true;
    return r;
}
