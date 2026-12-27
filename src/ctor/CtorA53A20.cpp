// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Init8FCD44(void*, u64, void*) __asm__("_Z10Init8FCD44P9Obj8FCD44mPh");

struct ObjA53A20 {
    u8 mPad00[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

void Fn_7100A53A20(ObjA53A20* self, u64 a1) __asm__("Fn_7100A53A20");

// 0x7100A53A20
void Fn_7100A53A20(ObjA53A20* self, u64 a1) {  // hot
    u64 v0 = (u64)(s32)self->mUnkAA8;
    if ((u32)v0 != 0) {
        u8* vla0 = (u8*)__builtin_alloca(((v0 << 2) + 0xFull) & 0xFFFFFFFFFFFFFFF0ull);
        Pair2 p0 = Init8FCD44(self, a1, vla0);
        u8* r0 = (u8*)(p0.x);
        u64 y0 = p0.y;
        if (y0 != 0) {
            u8* l0 = r0;
            u8* e1 = (u8*)((u64)(l0 + (y0 << 2)));
            do {
                u64 v1 = (u64)(s32)At<u32>(l0, 0);  // count 100000
                u64 t4 = (u64)((u8*)self->mUnkAB0) + (v1 << 2);  // count 100000
                u64 v3 = (u64)(s32)At<u32>(t4, 0);  // count 100000
                u64 v4 = self->mUnkAA0;  // count 100000
                u64 t5 = v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu;  // count 100000
                if (At<u32>(t5, 0x28) != 0x1344B4AAu) {  // count 100000
                    s32 k = (s32)v3;  // cold
                    asm("" : "+r"(k));  // cold
                    u64 t6 = v4 + (s64)k * 0x8C;  // cold
                    At<u32>(t6, 0x70) = At<u32>(t6, 0x70) | 2;  // cold
                }
                l0 = l0 + 0x4;  // count 100000
            } while (l0 != e1);  // count 100000
        }
    }
}
