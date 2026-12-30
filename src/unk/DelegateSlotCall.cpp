// Calls a member-function delegate held by an object (at +0xD40) when it is bound. Names are guesses.
#include "util/Delegate.h"
#include "world/Entity.h"

struct DelegateSlot {
    u64 unk00;
    Delegate<void(void*, u32, void*)> mCall;  // 0x08
};

struct SlotOwner {
    u8 unk00[0x20];
    Entity* mEntity;  // 0x20
    u8 unk28[0xD40 - 0x28];
    DelegateSlot* mSlot;   // 0xD40
};

void CallDelegateSlot(SlotOwner* o, void* a, void* b);  // 0x7100738744

// 0x7100738744
// M: the original keeps the unsimplified member-pointer null test (ptr == 0 && (adj == 0 || (ptr | adj & 1) == 0))
void CallDelegateSlot(SlotOwner* o, void* a, void* b) {
    if (DelegateSlot* d = o->mSlot) {
        u32 id = o->mEntity->mHandle;
        if (d->mCall)
            d->mCall(a, id, b);
    }
}

struct Delegate3 : Delegate<void()> {};

bool DelegateEquals(const Delegate3* a, const Delegate3* b);  // 0x71006F799C

// 0x71006F799C
bool DelegateEquals(const Delegate3* a, const Delegate3* b) {  // hot
    if (a->mFunction != b->mFunction)
        return false;
    if (a->mPlain != b->mPlain)  // count 100
        return false;  // count 100
    if (a->mPlain)
        return true;
    return a->mSelf == b->mSelf;  // count 100
}
