// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3d {
    f64 f0, f1, f2;
};

void LockBusyMutex(u64) __asm__("_ZN2nn2os13LockBusyMutexEPNS0_13BusyMutexTypeE");
void UnlockBusyMutex(u64) __asm__("_ZN2nn2os15UnlockBusyMutexEPNS0_13BusyMutexTypeE");

struct ObjD4C1B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Floats3d InitD4C1B0(ObjD4C1B0* self, u32 a1) __asm__("_Z10InitD4C1B0P9ObjD4C1B0m");

// 0x7100D4C1B0
Floats3d InitD4C1B0(ObjD4C1B0* self, u32 a1) {
    u64 v0 = self->mUnk08;
    LockBusyMutex(v0);
    u64 v1 = self->mUnk10;
    Floats3d r1 = ((Floats3d (*)(u64, u64))VtableEntry(v1, 0x40))(v1, (u64)(u32)a1);
    UnlockBusyMutex(v0);
    return r1;
}
