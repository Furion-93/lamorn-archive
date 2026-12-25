// Fills two shared pointers (+0x08 and +0x18) of out from the objects at +0x08 and +0x18 of self:
// each one's virtual getter (slot 4) when it exists, an empty pointer otherwise, moved into the
// destination. The getter's result is a temporary of the derived type, converted (moved) into the base
// pointer that is assigned, and dropped at the end of the statement. Like CopySharedPair10DFCB0, but assigning another object is rare. 2 copies. Names are guesses.
// Status m: the owner left in the temporary after the rare assignment is a phi that LLVM 19 coalesces
// differently (one more register copy on the hot path per pointer).
#include "util/SharedPtr.h"

struct SharedObject {};
struct SharedDerived10C5400 : SharedObject {};

struct SharedSource10C5400 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual TSharedPtr<SharedDerived10C5400> Get();
};

struct SharedPairSrc10C5400 {
    u8 pad0[8];
    SharedSource10C5400* mFirst;  // 0x08
    u8 pad10[8];
    SharedSource10C5400* mSecond;  // 0x18
};

struct SharedPairDst10C5400 {
    u8 pad0[8];
    TSharedPtr<SharedObject> mFirst;  // 0x08
    TSharedPtr<SharedObject> mSecond;  // 0x18
};

void CopySharedPair10C5400(SharedPairSrc10C5400* self, SharedPairDst10C5400* out);  // 0x71010C5400

// 0x71010C5400
void CopySharedPair10C5400(SharedPairSrc10C5400* self, SharedPairDst10C5400* out) {  // hot
    SharedSource10C5400* a = self->mFirst;
    out->mFirst.MoveFromRare(a ? TSharedPtr<SharedObject>(a->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
    SharedSource10C5400* b = self->mSecond;
    out->mSecond.MoveFromRare(b ? TSharedPtr<SharedObject>(b->Get())
                           : TSharedPtr<SharedObject>());  // warm 1
}
