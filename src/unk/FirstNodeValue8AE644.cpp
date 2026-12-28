// Reads a 16-bit value of the object that the type handler finds for the first node of a block's
// node list (flag 1); returns it as an optional (value, present). Names are guesses.
#include "types.h"

struct NodeValueInfo {
    u8 unk00[0x14];
    s16 mValue;  // 0x14
};

struct NodeValue {
    u8 unk00[0x20];
    NodeValueInfo* mInfo;  // 0x20
};

struct Node {
    u8 unk00[0x18];
    u32 mType;  // 0x18, low 4 bits select the handler
};

struct NodeHandler {
    virtual void v00();
    virtual NodeValue* Find(Node* node, u32 flags);  // 0x08
};

extern ENGINE_API NodeHandler* gNodeHandlers8AE644[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28

struct NodeBlock {
    u8 unk00[0x1E];
    s16 mCount;  // 0x1E
    u8 unk20[8];
    Node** mNodes;  // 0x28
};

struct OptionalS32 {
    s32 value;
    bool has;
};

struct NodeOwner8AE644 {
    OptionalS32 FirstValue() const __asm__("_ZNK15NodeOwner8AE64410FirstValueEv");  // 0x71008AE644

    u8 unk00[0x14];
    u16 mBlockOffset;  // 0x14
};

// M: the early "no nodes" exit (before the frame) returns 0 directly; the original moves 0 into both
// halves and joins the shared orr/ret, after the other two empty exits
// 0x71008AE644
[[gnu::cold]] OptionalS32 NodeOwner8AE644::FirstValue() const {
    const NodeBlock* b = (const NodeBlock*)((const u8*)this + mBlockOffset);
    OptionalS32 r;
    r.value = 0;
    r.has = false;
    if (b->mCount < 1)
        return r;  // cold
    Node* n = b->mNodes[0];
    if (!n)
        return r;  // cold
    NodeValue* v = gNodeHandlers8AE644[n->mType & 0xF]->Find(n, 1);
    if (!v)
        return r;  // cold
    r.value = v->mInfo->mValue;  // warm 600
    r.has = true;
    return r;
}
