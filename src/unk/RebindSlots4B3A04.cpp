// Walks a list of node slots: nodes whose descriptor has flag 2 are replaced by a fresh copy (the copy
// is attached to the descriptor's parent and takes the old node's place in the parent's children),
// nodes without flag 1 are refreshed through a virtual. Names are guesses.
#include "types.h"

struct Node;

struct Children {
    u8 unk00[0x18];
    s32 mCount;     // 0x18
    u8 unk1C[4];
    Node** mItems;  // 0x20
};

struct Parent {
    u8 unk00[0x10];
    Children* mChildren;  // 0x10
};

struct Desc {
    u8 unk00[0x10];
    Parent* mParent;  // 0x10
    u8 unk18[0x10];
    u8 mFlags;        // 0x28
};

struct Node {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual void UnkE8();
    virtual void UnkF0();
    virtual void UnkF8();
    virtual void Unk100();
    virtual void Unk108();
    virtual void Unk110();
    virtual void Unk118();
    virtual void Attach(void* ctx, Parent* parent);        // 0x120
    virtual void Unk128();
    virtual void Unk130();
    virtual void Unk138();
    virtual void Unk140();
    virtual void Unk148();
    virtual void Unk150();
    virtual void Unk158();
    virtual void Refresh(void* ctx, u32 a, u32 b, u32 c);  // 0x160

    u8 unk08[8];
    Desc* mDesc;  // 0x10
};

Node* CopyNode(Node* node, void* ctx, u32 a, u32 b) __asm__("Fn_7100365AC4");  // 0x7100365AC4

struct SlotList {
    Node*** mData;  // 0x00
    u64 mCount;     // 0x08
};

void RebindSlots(void* ctx, const SlotList* list) __asm__("_Z17RebindSlots4B3A04PvPK14SlotList4B3A04");  // 0x71004B3A04

// M: harness 3000 cases, every instruction ran, 0 different; the inner loop and the slot store sit
// before the return in the original, the copy setup after it
// 0x71004B3A04
void RebindSlots(void* ctx, const SlotList* list) {  // hot
    for (Node*** it = list->mData, ***end = it + list->mCount; it != end; ++it) {
        Node** slot = *it;  // warm 10
        Node* node = *slot;  // warm 10
        if (!node)  // warm 10
            continue;
        u8 flags = node->mDesc->mFlags;  // warm 10
        if (flags & 2) {  // warm 10
            Parent* parent = node->mDesc->mParent;  // cold
            Node* copy = CopyNode(node, ctx, 0, 0xFFFF);  // cold
            copy->Attach(ctx, parent);  // cold
            if (parent) {  // cold
                if (Children* children = parent->mChildren) {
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
