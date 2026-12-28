// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj111DE80 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
};

struct Ret111DE80 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret111DE80 Init111DE80(Obj111DE80* self, u64 a1, u32 a2, u64 a3, u64 a4);

// 0x710111DE80
Ret111DE80 Init111DE80(Obj111DE80* self, u64 a1, u32 a2, u64 a3, u64 a4) {
    u64 handler = self->mUnk28;
    if (handler != 0) {
        void* at = (u8*)self + 0x38;  // cold
        return ((Ret111DE80 (*)(u64, u64, void*, u32, u64, u64))VtableEntry(handler, 0x18))(handler, a1,  // cold
                at, a2, a3, a4);  // cold
    }
    Ret111DE80 ret;
    ret.mUnk00 = 0;
    ret.mUnk08 = kEmptyOwner;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 8), 1, __ATOMIC_ACQ_REL);
    return ret;
}
