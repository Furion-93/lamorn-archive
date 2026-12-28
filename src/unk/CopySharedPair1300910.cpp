// Fills two shared pointers (+0x08 and +0x18) of out from the objects at +0x08 and +0x18 of self:
// each one's virtual getter (slot 4) when it exists, an empty pointer otherwise, moved into the
// destination. The getter's result is a temporary of the derived type, converted (moved) into the base
// pointer that is assigned, and dropped at the end of the statement. Like CopySharedPair10C5400, but the missing source is more common than the assignment. 2 copies. Names are guesses.
// Status m: the owner left in the temporary after the rare assignment is a phi that LLVM 19 coalesces
// differently (one more register copy on the hot path per pointer).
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

void CopySharedPair(SharedPairSrc* self, SharedPairDst* out)
    __asm__("_Z21CopySharedPair1300910P20SharedPairSrc1300910P20SharedPairDst1300910");  // 0x7101300910

// 0x7101300910
void CopySharedPair(SharedPairSrc* self, SharedPairDst* out) {  // hot
    SharedSource* a = self->mFirst;
    out->mFirst.MoveFromRare(a ? TSharedPtr<SharedObject>(a->Get())
                           : TSharedPtr<SharedObject>());  // warm 3
    SharedSource* b = self->mSecond;
    out->mSecond.MoveFromRare(b ? TSharedPtr<SharedObject>(b->Get())
                           : TSharedPtr<SharedObject>());  // warm 3
}
