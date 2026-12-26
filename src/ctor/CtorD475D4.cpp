// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD475D4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetD475D4 {
    u8 mPad0[0x18];
};

RetD475D4 InitD475D4(ObjD475D4* self, u64 a1);

// 0x7100D475D4
RetD475D4 InitD475D4(ObjD475D4* self, u64 a1) {
    RetD475D4 ret;
    LockMutex((u8*)self + 0x18);
    u64 v0 = self->mUnk08;
    new (&ret) Result(((Result (*)(u64, u64))VtableEntry(v0, 0x48))(v0, a1));
    UnlockMutex((u8*)self + 0x18);
    return ret;
}
