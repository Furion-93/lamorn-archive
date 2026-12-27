// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1005738 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x4C];
    u32 mUnk9C;  // 0x9C
};

u64 Get1005738(Obj1005738* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7101005738
[[gnu::cold]] u64 Get1005738(Obj1005738* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = self->mUnk1C;
    if ((v0 & 0xF8u) == 0xD8u) {  // cold
        if ((u64)(self->mUnk48) == 0) {  // cold
            return (u64)self;
        }
        u32 v2 = self->mUnk9C;  // cold
        u32 t1 = v2 != 0;  // cold
        u64 v3 = At<u64>((u64)(self->mUnk48), 0);  // cold
        u64 v4 = At<u64>(v3, 0x10);  // cold
        return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v4)((u64)(self->mUnk48), (u8*)self + 0x40, (u64)t1, v4, a4, a5, a6, a7);  // cold
    }
    if ((u32)(0x98u & (u32)~v0) == 0) {
        u64 v5 = self->mUnk48;  // cold
        if ((u64)(self->mUnk48) == 0) {  // cold
            return (u64)self;
        }
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x10);  // cold
        return ((u64 (*)(u64, void*, u32, s64, u64, u64, u64, u64))v7)(v5, (u8*)self + 0x40, 0, v7, a4, a5, a6, a7);  // cold
    }
    return (u64)self;
}
