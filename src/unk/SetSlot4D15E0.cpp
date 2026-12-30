// Selects a slot (and a value within it) on a character: when it has a body (handle at +0x140), the body takes the
// slot's shared pointer, which is marked as changed; a changed slot or value is then announced to the
// listeners at +0x218 (member function pointers). Names are guesses.
#include "game/EntityWorld.h"
#include "physics/Physics.h"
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

void SetSlot(Object* self, phys::World** physics, void* arg, s32 slot, s32 value)
    __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");  // 0x71004D15E0

// 0x71004D15E0
void SetSlot(Object* self, phys::World** physics, void* arg, s32 slot, s32 value) {  // hot
    if (self->mLinked != 0) {
        if (phys::Body* body = (*physics)->Find(self->mLinkHandle)) {
            SharedRef& own = (SharedRef&)body->mNow.mUnk178;
            SharedRef* src = AtOffset<SharedRef>(self->mSlots, (s64)slot * 16);
            if (own.mPtr != src->mPtr) {
                if (DropCount(&own.mOwner->mRefCount) <= 0)
                    own.mOwner->Destroy();
                own.mPtr = src->mPtr;
                own.mOwner = src->mOwner;
                own.mOwner->AddRef();
            }
            body->mNow.mChanged |= phys::MotionState::kUnk178;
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
