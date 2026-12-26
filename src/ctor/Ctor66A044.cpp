// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A42738(void*, u64, u64) __asm__("Fn_7100A42738");

struct Obj66A044 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x258];
    u32 mUnk290;  // 0x290
    u8 mPad294[0xD];
    u8 mUnk2A1;  // 0x2A1
    u8 mUnk2A2;  // 0x2A2
};

u64 Fn_710066A044(Obj66A044* self, u64 a1) __asm__("Fn_710066A044");

// 0x710066A044
u64 Fn_710066A044(Obj66A044* self, u64 a1) {  // hot 100000
    u32 v0 = self->mUnk1C;
    u32 t0 = v0 & 0xF8u;
    u32 v1 = self->mUnk2A1;
    if (t0 != 0xD8u || v1 == 7) {
        return (u64)self;  // cold
    }
    u64 v3 = self->mUnk290;
    u64 v2 = self->mUnk30;
    u64 v4 = At<u32>(v2, 0xD4);
    if ((s32)v3 > (s32)v4) {
        u32 t1 = v4 + 1;  // cold
        if (v3 != t1) {  // cold
            u32 t2 = v4 + 2;
            if (v3 != t2) {
                return (u64)self;
            }
            return Fn_7100A42738(self, a1, 0xA);
        }  // cold
        return Fn_7100A42738(self, a1, 9);
    }
    if (v1 != 5) {
        self->mUnk2A2 = (u8)v1;  // warm 1
        self->mUnk2A1 = 5;  // warm 1
        return (u64)self;  // warm 1
    }
    return (u64)self;  // warm 300
}
