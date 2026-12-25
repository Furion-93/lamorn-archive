// Walks a list of node slots: nodes whose descriptor has flag 2 are replaced by a fresh copy (the copy
// is attached to the descriptor's parent and takes the old node's place in the parent's children),
// nodes without flag 1 are refreshed through a virtual. Names are guesses.
#include "types.h"

struct Node4B3A04;

struct Children4B3A04 {
    u8 unk00[0x18];
    s32 mCount;            // 0x18
    u8 unk1C[4];
    Node4B3A04** mItems;   // 0x20
};

struct Parent4B3A04 {
    u8 unk00[0x10];
    Children4B3A04* mChildren;  // 0x10
};

struct Desc4B3A04 {
    u8 unk00[0x10];
    Parent4B3A04* mParent;  // 0x10
    u8 unk18[0x10];
    u8 mFlags;              // 0x28
};

struct Node4B3A04 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual void vA0();
    virtual void vA8();
    virtual void vB0();
    virtual void vB8();
    virtual void vC0();
    virtual void vC8();
    virtual void vD0();
    virtual void vD8();
    virtual void vE0();
    virtual void vE8();
    virtual void vF0();
    virtual void vF8();
    virtual void v100();
    virtual void v108();
    virtual void v110();
    virtual void v118();
    virtual void Attach(void* ctx, Parent4B3A04* parent);  // 0x120
    virtual void v128();
    virtual void v130();
    virtual void v138();
    virtual void v140();
    virtual void v148();
    virtual void v150();
    virtual void v158();
    virtual void Refresh(void* ctx, u32 a, u32 b, u32 c);  // 0x160

    u8 unk08[8];
    Desc4B3A04* mDesc;  // 0x10
};

Node4B3A04* CopyNode365AC4(Node4B3A04* node, void* ctx, u32 a, u32 b) __asm__("Fn_7100365AC4");  // 0x7100365AC4

struct SlotList4B3A04 {
    Node4B3A04*** mData;  // 0x00
    u64 mCount;           // 0x08
};

void RebindSlots4B3A04(void* ctx, const SlotList4B3A04* list);  // 0x71004B3A04

// M: harness 3000 cases, every instruction ran, 0 different; the inner loop and the slot store sit
// before the return in the original, the copy setup after it
// 0x71004B3A04
void RebindSlots4B3A04(void* ctx, const SlotList4B3A04* list) {  // hot
    for (Node4B3A04*** it = list->mData, ***end = it + list->mCount; it != end; ++it) {
        Node4B3A04** slot = *it;  // warm 10
        Node4B3A04* node = *slot;  // warm 10
        if (!node)  // warm 10
            continue;
        u8 flags = node->mDesc->mFlags;  // warm 10
        if (flags & 2) {  // warm 10
            Parent4B3A04* parent = node->mDesc->mParent;  // cold
            Node4B3A04* copy = CopyNode365AC4(node, ctx, 0, 0xFFFF);  // cold
            copy->Attach(ctx, parent);  // cold
            if (parent) {  // cold
                if (Children4B3A04* children = parent->mChildren) {
                    for (s64 i = 0; i < children->mCount; i++) {  // warm 100
                        if (children->mItems[i] == node)  // warm 100
                            children->mItems[i] = copy;  // warm 100
                    }
                }
            }
            *slot = copy;  // cold
        } else if (!(flags & 1)) {  // warm 10
            node->Refresh(ctx, 0, 0xFFFF, 0);  // warm 100
        }
    }
}
