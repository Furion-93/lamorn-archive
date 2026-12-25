// Dispatches an event to the first matching handler of each node in a slot chain. A slot links to up
// to two further slots (low/high half of its flags). Names are guesses.
#include "types.h"

struct HandlerResult {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual bool Handle(u32 a, u32 b);  // 0x20
};

struct ChainNode;

struct NodeHandler {
    virtual void v00();
    virtual void v08();
    virtual HandlerResult* Find(ChainNode* node, u32 slot);  // 0x10
};

struct ChainNode {
    u8 unk00[0x10];
    ChainNode* mNext;  // 0x10
    u32 mType;         // 0x18
};

struct ChainSlot {
    u8 unk00[0x1C];
    u32 mLinks;  // 0x1C
};

struct ChainSlotTable {
    u8 unk00[0x3C];
    u16 mCount;  // 0x3C
    u8 unk3E[0xA];
    ChainSlot** mSlots;  // 0x48
};

struct ChainOwner {
    u8 unk00[8];
    ChainSlotTable* mTable;  // 0x08
    u8 unk10[4];
    u16 mHeadOffset;  // 0x14
};

struct SlotLinks {
    s32 unk00;
    s16 v[2];
};

extern ENGINE_API NodeHandler* gNodeHandlers[16];  // GOT entry 0x7101823D28

bool DispatchSlotChain(ChainOwner* self, s32 slot, u32 a, u32 b);  // 0x71001EE914

// M: unsigned slot range compare (b.ls), links addressed off x29, list walk rotated
// 0x71001EE914
bool DispatchSlotChain(ChainOwner* self, s32 slot, u32 a, u32 b) {
    bool result = false;
    if (slot >= 0 && slot < self->mTable->mCount) {
        ChainSlot* s = self->mTable->mSlots[slot];
        if (!s) return false;
        u16 off = self->mHeadOffset;
        struct { s16 v[2]; } links;
        links.v[0] = -1;
        links.v[1] = -1;
        u32 flags = s->mLinks;
        s64 count;
        if (flags & 0x8000) {
            count = 0;
        } else {
            links.v[0] = (s16)flags;  // cold
            if ((s32)flags >= 0) {  // cold
                links.v[1] = (s16)(flags >> 16);  // cold
                count = 2;  // cold
            } else {
                count = 1;  // cold
            }
        }
        ChainNode* node = *(ChainNode**)((u8*)self + off);
        if (!node) return false;
#pragma nounroll
        for (s64 i = 0;; ++i) {
            for (; node; node = node->mNext) {
                HandlerResult* r = gNodeHandlers[node->mType & 0xF]->Find(node, (u32)slot);
                if (r) {
                    result |= r->Handle(a, b);
                    break;
                }
            }
            if (i == count) break;
            s16 next = links.v[i];
            if (next < 0) break;
            node = *(ChainNode**)((u8*)self + off);
            slot = (u16)next;
        }
    }
    return result;
}
