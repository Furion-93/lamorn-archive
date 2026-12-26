// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void LockBusyMutex(u64) __asm__("_ZN2nn2os13LockBusyMutexEPNS0_13BusyMutexTypeE");
void UnlockBusyMutex(u64) __asm__("_ZN2nn2os15UnlockBusyMutexEPNS0_13BusyMutexTypeE");

struct ObjD49B04 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct RetD49B04 {
    u8 mPad0[0x18];
};

RetD49B04 InitD49B04(ObjD49B04* self, u64 a1);

// 0x7100D49B04
RetD49B04 InitD49B04(ObjD49B04* self, u64 a1) {
    RetD49B04 ret;
    u64 v0 = self->mUnk08;
    LockBusyMutex(v0);
    u64 v1 = self->mUnk10;
    new (&ret) Result(((Result (*)(u64, u64))VtableEntry(v1, 0x10))(v1, a1));
    UnlockBusyMutex(v0);
    return ret;
}
