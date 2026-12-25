// Whether the type handler finds something (flag argument) for any node of an object's node list; a
// node is asked once per entry of its own entry list. Names are guesses.
#include "types.h"

struct Node7524DC;

struct NodeHandler7524DC {
    virtual void v00();
    virtual void v08();
    virtual void* Find(Node7524DC* node, u32 flags);  // 0x10
};

extern ENGINE_API NodeHandler7524DC* gNodeHandlers7524DC[16] __asm__("gNodeHandlers");  // GOT entry 0x7101823D28

struct Entry7524DC {
    u8 unk00[0x10];
    Entry7524DC* mNext;  // 0x10
};

struct Node7524DC {
    u8 unk00[0x10];
    Node7524DC* mNext;      // 0x10
    u32 mType;              // 0x18, low 4 bits select the handler
    u8 unk1C[4];
    Entry7524DC* mEntries;  // 0x20
};

struct NodeOwner7524DC {
    u8 unk00[0x14];
    u16 mHeadOffset;  // 0x14

    bool AnyFound(u32 flags) const;  // 0x71007524DC
};

// 0x71007524DC
bool NodeOwner7524DC::AnyFound(u32 flags) const {
    for (Node7524DC* n = *(Node7524DC* const*)((const u8*)this + mHeadOffset); n; n = n->mNext) {  // cold
        for (Entry7524DC* e = n->mEntries; e; e = e->mNext) {
            if (gNodeHandlers7524DC[n->mType & 0xF]->Find(n, flags))
                return true;
        }
    }
    return false;
}
