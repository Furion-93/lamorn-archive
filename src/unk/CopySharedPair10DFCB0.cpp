// Fills two shared pointers (+0x08 and +0x18) of out from the objects at +0x08 and +0x18 of self:
// each one's virtual getter (slot 4) when it exists, an empty pointer otherwise, moved into the
// destination. The getter's result is a temporary of the derived type, converted (moved) into the base
// pointer that is assigned, and dropped at the end of the statement. 3 copies. Names are guesses.
// Status m: only the order of the rare release blocks differs (the original: assignment release,
// destructor release, per statement; here both destructor releases come first).
#include "util/SharedPtr.h"

struct SharedObject {};
struct SharedDerived : SharedObject {};

struct SharedSource {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual TSharedPtr<SharedDerived> Get();
};

struct SharedPairSrc {
    u8 pad0[8];
    SharedSource* mFirst;  // 0x08
    u8 pad10[8];
    SharedSource* mSecond;  // 0x18
};

struct SharedPairDst {
    u8 pad0[8];
    TSharedPtr<SharedObject> mFirst;  // 0x08
    TSharedPtr<SharedObject> mSecond;  // 0x18
};

void CopySharedPair10DFCB0(SharedPairSrc* self, SharedPairDst* out)
    __asm__("_Z21CopySharedPair10DFCB0P20SharedPairSrc10DFCB0P20SharedPairDst10DFCB0");  // 0x71010DFCB0

// 0x71010DFCB0
void CopySharedPair10DFCB0(SharedPairSrc* self, SharedPairDst* out) {  // hot
    SharedSource* a = self->mFirst;
    out->mFirst.MoveFromCold(a ? TSharedPtr<SharedObject>(a->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
    SharedSource* b = self->mSecond;
    out->mSecond.MoveFromCold(b ? TSharedPtr<SharedObject>(b->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
}
