// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void LockBusyMutex(void*) __asm__("_ZN2nn2os13LockBusyMutexEPNS0_13BusyMutexTypeE");
void UnlockBusyMutex(void*) __asm__("_ZN2nn2os15UnlockBusyMutexEPNS0_13BusyMutexTypeE");

struct ObjD48E8C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetD48E8C {
    u8 mPad0[0x18];
};

RetD48E8C InitD48E8C(ObjD48E8C* self, u64 a1);

// 0x7100D48E8C
RetD48E8C InitD48E8C(ObjD48E8C* self, u64 a1) {
    RetD48E8C ret;
    LockBusyMutex((u8*)self + 0x18);
    u64 v0 = self->mUnk08;
    new (&ret) Result(((Result (*)(u64, u64))VtableEntry(v0, 0x48))(v0, a1));
    UnlockBusyMutex((u8*)self + 0x18);
    return ret;
}
