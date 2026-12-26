// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void LockMutex(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD471B8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct RetD471B8 {
    u8 mPad0[0x18];
};

RetD471B8 InitD471B8(ObjD471B8* self, u32 a1);

// 0x7100D471B8
RetD471B8 InitD471B8(ObjD471B8* self, u32 a1) {
    RetD471B8 ret;
    u64 v0 = self->mUnk08;
    LockMutex(v0);
    u64 v1 = self->mUnk10;
    new (&ret) Result(((Result (*)(u64, u64))VtableEntry(v1, 0x18))(v1, a1));
    UnlockMutex(v0);
    return ret;
}
