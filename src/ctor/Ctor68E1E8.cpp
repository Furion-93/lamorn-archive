// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmpty[] __asm__("g_71013BF992");
extern u8 G_7101874988[] __asm__("g_7101874988") __attribute__((aligned(8)));
void Fn_710018BDA8(u64, u64, void*, u32, void*) __asm__("Fn_710018BDA8");
u64 Fn_710018E7A8(void*, u64) __asm__("Fn_710018E7A8");
u64 Fn_710018F034(void*, u64) __asm__("Fn_710018F034");
u64 RawStrlen(u64) __asm__("strlen");

struct Obj68E1E8;

struct Ret68E1E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret68E1E8 Init68E1E8(Obj68E1E8* self, u8* a1);

// 0x710068E1E8
Ret68E1E8 Init68E1E8(Obj68E1E8* self, u8* a1) {
    Ret68E1E8 ret;
    if (At<u64>(a1, 0x10) == 0) {
        u64 v1 = At<u64>(a1, 0);
        u64 r0 = RawStrlen(v1);
        ret.mUnk10 = 0;
        ret.mUnk00 = kEmpty;
        ret.mUnk08 = 0;
        if ((u32)r0 != 0) {
            u64 t0 = (u64)(s32)(u32)r0;
            u64 r1 = Fn_710018F034(&ret, t0);
            if ((s32)(u32)r0 < (s32)1) {
            } else {
                u64 l0 = v1;
                u64 l1 = r0 & 0xFFFFFFFFull;
                for (;;) {
                    u64 r2 = Fn_710018E7A8(&ret, (u64)At<u8>(l0, 0));
                    u64 t2 = l1 - 1;
                    if (l1 == 1) {
                        break;
                    }
                    l0 = (u64)l0 + 0x1;
                    l1 = t2;
                }
            }
        }
        return ret;
    }
    ret.mUnk10 = 0;
    ret.mUnk00 = kEmpty;
    ret.mUnk08 = 0;
    Fn_710018BDA8(At<u64>(G_7101874988, 0), At<u64>(a1, 0), (u8*)self + 0xE8, 0, &ret);
    return ret;
}
