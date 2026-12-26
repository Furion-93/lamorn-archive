// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 LookupLevel12F9684(void*, u64, void*, void*) __asm__("_Z18LookupLevel12F9684P13Tables12F9684iPiS1_");

struct Obj12F9740 {
    u8 mPad00[0x270];
    u64 mUnk270;  // 0x270
};

u64 Init12F9740(Obj12F9740* self, u64 a1, u64 a2);

// 0x71012F9740
u64 Init12F9740(Obj12F9740* self, u64 a1, u64 a2) {
    alignas(4) u8 loc18[4];
    alignas(4) u8 loc1C[0x14];
    u64 t0 = (u64)a2 & 0xFFFFFFFFull;
    At<u32>(loc18, 0) = 0;
    u64 r0 = LookupLevel12F9684(self, t0, loc1C, loc18);
    if ((((u32)r0 >> 0) & 1) == 0) {
        return r0;
    }
    u64 v0 = (u64)(s32)At<u32>(loc18, 0);
    u64 t2 = (u64)&((Elem10*)(self->mUnk270))[v0];
    u64 v2 = At<u64>(t2, 0);
    u64 v4 = At<u64>(At<u64>(v2, 0), 0x70);
    return ((u64 (*)(u64, u64, u64, u64))v4)(v2, a1, t0, v4);
}
