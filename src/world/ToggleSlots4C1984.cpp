// Sets the state bit of every slot in a mask to `on`: a slot whose bit changes passes the state on to
// its node (bit 1 of the flags at +0x48); a node that becomes active and ready (bits 0 and 1) and was
// never linked (bit 2) is appended to its root's list under the root's mutex and registered. Names are
// guesses.
#include "util/Mutex.h"

struct Root4C1984;

struct Node4C1984 {
    u8 unk00[0x18];
    Node4C1984* mPrev;   // 0x18
    Node4C1984* mNext;   // 0x20
    Root4C1984* mOwner;  // 0x28
    u8 unk30[8];
    u8 mEntry[0x10];     // 0x38
    u8 mFlags;           // 0x48
};

struct Root4C1984 {
    Root4C1984* mParent;  // 0x00
    u8 unk08[0x20];
    Node4C1984* mHead;    // 0x28
    Node4C1984* mTail;    // 0x30
    u64 mCount;           // 0x38
    u8 unk40[0x38];
    nn::os::MutexType mMutex;  // 0x78
};

struct Registry4C1984;
Registry4C1984** RegistryOf63580(Root4C1984* root) __asm__("Fn_7100063580");
void Register1C0B60(Registry4C1984* registry, u8* entry) __asm__("Fn_71001C0B60");

struct Slot4C1984 {
    Node4C1984* mNode;
    u8 unk08[8];
};

struct Slots4C1984 {
    u8 unk00[4];
    u16 mSlotsOffset;  // 0x04, from the object
    u8 unk06[6];
    u32 mState;        // 0x0C
    u32 mMask;         // 0x10
};

void SetSlots4C1984(Slots4C1984* self, void* unused, bool on) __asm__("fn_71004C1984");

// M: equiv EQUAL; the original rotates the mask loop differently (block layout)
// 0x71004C1984
void SetSlots4C1984(Slots4C1984* self, void* unused, bool on) {
    Slot4C1984* slots = (Slot4C1984*)((u8*)self + self->mSlotsOffset);
    for (u32 mask = self->mMask; mask != 0;) {
        u32 lead = __builtin_clz(mask);
        u32 bit = 0x80000000u >> lead;
        u32 want = (u32)on << (31 - lead);
        if ((self->mState & bit) != want) {
            self->mState = (self->mState & ~bit) | want;
            Node4C1984* node = slots[31 - lead].mNode;
            if (node) {
                u8 flags = node->mFlags;
                if (((flags & 2) == 0) == on) {
                    u8 now = (flags & ~2) | (on ? 2 : 0);
                    node->mFlags = now;
                    if (!(flags & 4) && (now & 3) == 3) {
                        Root4C1984* root = node->mOwner;
                        while (root->mParent)
                            root = root->mParent;
                        nn::os::LockMutex(&root->mMutex);
                        Node4C1984* tail = root->mTail;
                        node->mPrev = tail;
                        node->mNext = nullptr;
                        if (tail)
                            tail->mNext = node;
                        root->mCount++;
                        if (!root->mHead)
                            root->mHead = node;
                        if (root->mTail == tail)
                            root->mTail = node;
                        Register1C0B60(*RegistryOf63580(root), node->mEntry);
                        nn::os::UnlockMutex(&root->mMutex);
                        node->mFlags |= 4;
                    }
                }
            }
        }
        mask &= ~bit;
    }
}
