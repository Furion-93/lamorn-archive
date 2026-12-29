// Selects a slot (and a value within it) on an object: when it has a linked record (handle at +0x140),
// the record takes the slot's shared pointer and gets a dirty bit; a changed slot or value is then
// announced to the listeners at +0x218 (member function pointers). Names are guesses.
#include "game/EntityWorld.h"
#include "util/AtOffset.h"
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct Object;

struct Listener {};

struct ListenerNode {
    u8 _00[0x10];
    ListenerNode* mNext;  // 0x10
    Listener* mTarget;    // 0x18
    void (Listener::*mFunc)(void* arg, Object* obj, s32 value);  // 0x20
};

struct Record {
    u32 mHandle;      // 0x00
    u8 _004[0x18 - 0x4];
    u64 mFlags;       // 0x18
    u8 _020[0x188 - 0x20];
    SharedRef mSlot;  // 0x188
};

struct Object {
    u8 _000[0x140];
    u32 mLinkHandle;           // 0x140
    u8 _144[0x158 - 0x144];
    u32 mLinked;               // 0x158
    u8 _15C[4];
    SharedRef mSlots[6];       // 0x160
    s32 mSlot;                 // 0x1C0
    s32 mUnk1C4;               // 0x1C4
    u8 _1C8[4];
    s32 mValue;                // 0x1CC
    u8 _1D0[0x218 - 0x1D0];
    ListenerNode* mListeners;  // 0x218
    u8 _220[0x328 - 0x220];
    s32 mUnk328;               // 0x328
};

struct Records {
    RecordTable* mTable;
};

void SetSlot(Object* self, Records* records, void* arg, s32 slot, s32 value)
    __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");  // 0x71004D15E0

// 0x71004D15E0
void SetSlot(Object* self, Records* records, void* arg, s32 slot, s32 value) {  // hot
    if (self->mLinked != 0) {
        u32 h = self->mLinkHandle;
        if (h != kNullHandle) {
            Record* rec = (Record*)records->mTable->mRecords[RecordSlotOf(h)];
            if (rec && rec->mHandle == h) {
                SharedRef* src = AtOffset<SharedRef>(self->mSlots, (s64)slot * 16);
                if (rec->mSlot.mPtr != src->mPtr) {
                    if (DropCount(&rec->mSlot.mOwner->mRefCount) <= 0)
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
    for (ListenerNode* n = self->mListeners; n;) {  // count 100
        ListenerNode* next = n->mNext;  // count 10
        (n->mTarget->*n->mFunc)(arg, self, value);  // count 10
        n = next;  // count 10
    }
}
