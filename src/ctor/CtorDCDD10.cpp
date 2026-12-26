// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void AcquireReadLock(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void ReleaseReadLock(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjDCDD10 {
    u8 mPad00[0x1C8];
    u64 mUnk1C8;  // 0x1C8
};

struct RetDCDD10 {
    u8 mPad0[0x18];
};

RetDCDD10 InitDCDD10(ObjDCDD10* self, u64 a1);

// 0x7100DCDD10
RetDCDD10 InitDCDD10(ObjDCDD10* self, u64 a1) {
    RetDCDD10 ret;
    AcquireReadLock((u8*)self + 0x1D0);
    u64 v0 = self->mUnk1C8;
    new (&ret) Result(((Result (*)(u64, u64))VtableEntry(v0, 0x48))(v0, a1));
    ReleaseReadLock((u8*)self + 0x1D0);
    return ret;
}
