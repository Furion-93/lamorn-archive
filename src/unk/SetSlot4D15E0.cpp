// Selects a slot (and a value within it) on an object: when it has a linked record (handle at +0x140),
// the record takes the slot's shared pointer and gets a dirty bit; a changed slot or value is then
// announced to the listeners at +0x218 (member function pointers). Names are guesses.
#include "game/EntityWorld.h"
#include "util/RefCounted.h"

struct Object4D15E0;

struct Listener4D15E0 {};

struct ListenerNode4D15E0 {
    u8 _00[0x10];
    ListenerNode4D15E0* mNext;  // 0x10
    Listener4D15E0* mTarget;    // 0x18
    void (Listener4D15E0::*mFunc)(void* arg, Object4D15E0* obj, s32 value);  // 0x20
};

struct SlotPtr4D15E0 {
    void* mPtr;
    RefCounted* mOwner;
};

struct Record4D15E0 {
    u32 mHandle;  // 0x00
    u8 _004[0x18 - 0x4];
    u64 mFlags;   // 0x18
    u8 _020[0x188 - 0x20];
    SlotPtr4D15E0 mSlot;  // 0x188
};

struct Object4D15E0 {
    u8 _000[0x140];
    u32 mLinkHandle;  // 0x140
    u8 _144[0x158 - 0x144];
    u32 mLinked;      // 0x158
    u8 _15C[4];
    SlotPtr4D15E0 mSlots[6];  // 0x160
    s32 mSlot;        // 0x1C0
    s32 mUnk1C4;      // 0x1C4
    u8 _1C8[4];
    s32 mValue;       // 0x1CC
    u8 _1D0[0x218 - 0x1D0];
    ListenerNode4D15E0* mListeners;  // 0x218
    u8 _220[0x328 - 0x220];
    s32 mUnk328;      // 0x328
};

struct Records4D15E0 {
    RecordTable* mTable;
};

void SetSlot4D15E0(Object4D15E0* self, Records4D15E0* records, void* arg, s32 slot, s32 value);  // 0x71004D15E0

// 0x71004D15E0
void SetSlot4D15E0(Object4D15E0* self, Records4D15E0* records, void* arg, s32 slot, s32 value) {  // hot
    if (self->mLinked != 0) {
        u32 h = self->mLinkHandle;
        if (h != 0xFFFFFFFF) {
            Record4D15E0* rec = (Record4D15E0*)records->mTable->mRecords[h & 0x7FF];
            if (rec && rec->mHandle == h) {
                SlotPtr4D15E0* src = (SlotPtr4D15E0*)((u8*)self->mSlots + (s64)slot * 16);
                if (rec->mSlot.mPtr != src->mPtr) {
                    if (__atomic_sub_fetch(&rec->mSlot.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                        rec->mSlot.mOwner->Destroy();
                    rec->mSlot.mPtr = src->mPtr;
                    rec->mSlot.mOwner = src->mOwner;
                    rec->mSlot.mOwner->AddRef();
                }
                rec->mFlags |= 0x80000000;
            }
        }
    }
    if (self->mSlot != slot) {
        self->mSlot = slot;  // count 100
        self->mUnk1C4 = 0;  // count 100
        if ((u32)(slot - 1) <= 4)  // count 100
            self->mUnk328 = 0;  // count 100
    } else if (self->mValue != value) {
        self->mValue = value;  // cold
    } else {
        return;
    }
    if (!arg)  // count 100
        return;  // count 100
#pragma nounroll
    for (ListenerNode4D15E0* n = self->mListeners; n;) {  // count 100
        ListenerNode4D15E0* next = n->mNext;  // count 10
        (n->mTarget->*n->mFunc)(arg, self, value);  // count 10
        n = next;  // count 10
    }
}
