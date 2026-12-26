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

struct ObjD49FC4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

struct RetD49FC4 {
    u8 mPad0[0x18];
};

RetD49FC4 InitD49FC4(ObjD49FC4* self, u32 a1, u32 a2);

// 0x7100D49FC4
RetD49FC4 InitD49FC4(ObjD49FC4* self, u32 a1, u32 a2) {
    RetD49FC4 ret;
    u64 v0 = self->mUnk08;
    LockBusyMutex(v0);
    u64 v1 = self->mUnk10;
    new (&ret) Result(((Result (*)(u64, u64, u64))VtableEntry(v1, 0x20))(v1, a1, a2));
    UnlockBusyMutex(v0);
    return ret;
}
