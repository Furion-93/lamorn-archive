// Walks a list of node slots: nodes whose descriptor has flag 2 are replaced by a fresh copy (the copy
// is attached to the descriptor's parent and takes the old node's place in the parent's children),
// nodes without flag 1 are refreshed through a virtual. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

static constexpr u16 kNoIndex = 0xFFFF;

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

struct Node : VirtualSlots<36> {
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

// of Desc::mFlags
enum DescFlags : u8 {
    kStays = 1 << 0,     // it is not refreshed
    kIsCopied = 1 << 1,  // a copy takes its place
};

void RebindSlots(void* ctx, const SlotList* list) __asm__("_Z17RebindSlots4B3A04PvPK14SlotList4B3A04");  // 0x71004B3A04

// 0x71004B3A04
[[gnu::cold]] void RebindSlots(void* ctx, const SlotList* list) {
    for (Node*** it = list->mData, ***end = it + list->mCount; it != end; ++it) {
        Node** slot = *it;
        Node* node = *slot;  // count 100000
        if (!node)
            continue;
        u8 flags = node->mDesc->mFlags;
        if (flags & kIsCopied) {
            Parent* parent = node->mDesc->mParent;  // count 1
            Node* copy = CopyNode(node, ctx, 0, kNoIndex);  // count 1
            copy->Attach(ctx, parent);  // count 1
            if (parent) {  // cold
                if (Children* children = parent->mChildren) {  // count 2
                    for (s64 i = 0; i < children->mCount; i++) {
                        if (children->mItems[i] == node)
                            children->mItems[i] = copy;
                    }
                }
            }
            *slot = copy;  // count 1
        } else if (!(flags & kStays)) {
            node->Refresh(ctx, 0, kNoIndex, 0);
        }
    }
}
