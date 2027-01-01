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
Ret68E1E8 Init68E1E8(Obj68E1E8* self, u8* a1) {  // hot 30000
    Ret68E1E8 ret;
    if (At<u64>(a1, 0x10) == 0) {
        u64 v1 = At<u64>(a1, 0);  // count 10000
        u64 r0 = RawStrlen(v1);  // count 10000
        ret.mUnk00 = kEmpty;  // count 10000
        ret.mUnk08 = 0;  // count 10000
        ret.mUnk10 = 0;  // count 10000
        if ((u32)r0 != 0) {  // count 10000
            u64 t0 = (s32)r0;  // count 2
            Fn_710018F034(&ret, t0);  // count 2
            if ((s32)r0 < (s32)1) {  // count 2
            } else {
                u64 l1 = r0 & 0xFFFFFFFF;
                for (;;) {
                    Fn_710018E7A8(&ret, At<u8>(v1, 0));
                    u64 t2 = l1 - 1;
                    if (1 == l1) {
                        break;
                    }
                    v1 = v1 + 0x1;
                    l1 = t2;
                }
            }
        }
        return ret;
    }
    ret.mUnk00 = kEmpty;
    ret.mUnk10 = 0;
    ret.mUnk08 = 0;
    Fn_710018BDA8(At<u64>(G_7101874988, 0), At<u64>(a1, 0), (u8*)self + 0xE8, 0, &ret);
    return ret;
}
