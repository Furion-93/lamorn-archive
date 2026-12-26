// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmpty[] __asm__("g_71013BF992");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101874988[] __asm__("g_7101874988");
void Fn_710018BDA8(u64, u64, void*, u64, void*) __asm__("Fn_710018BDA8");
u64 Fn_710018C278(void*, void*, u64) __asm__("Fn_710018C278");
void Fn_710018E7A8(void*, u64) __asm__("Fn_710018E7A8");
void Fn_710018F034(void*, u64) __asm__("Fn_710018F034");
u64 Get18BB00(void*) __asm__("_Z9Get18BB00P9Obj18BB00");
u64 RawStrlen(u64) __asm__("strlen");

struct Obj18B9B4 {
    u8 mPad00[0xD0];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u64 mUnkE0;  // 0xE0
};

struct Ret18B9B4 {
    u8 mPad0[0x18];
};

Ret18B9B4 Init18B9B4(Obj18B9B4* self, u8* a1);

// 0x710018B9B4
Ret18B9B4 Init18B9B4(Obj18B9B4* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    Ret18B9B4 ret;
    if (self->mUnkE0 == 0) {
        u64 v1 = self->mUnkD0;
        u64 r0 = RawStrlen(v1);
        At<u64>(loc8, 0x10) = 0;
        At<void*>(loc8, 0) = kEmpty;
        At<u64>(loc8, 0x8) = 0;
        if ((u32)r0 != 0) {
            u64 t0 = (u64)(s32)(u32)r0;
            Fn_710018F034(loc8, t0);
            if (!((s32)(u32)r0 < (s32)1)) {
                u64 l0 = v1;
                u64 l1 = r0 & 0xFFFFFFFFull;
                for (;;) {
                    Fn_710018E7A8(loc8, (u64)At<u8>(l0, 0));
                    u64 t2 = l1 - 1;
                    if (l1 == 1) {
                        break;
                    }
                    l0 = (u64)l0 + 0x1;
                    l1 = t2;
                }
            }
        }
    } else {
        u64 v3 = self->mUnkD0;
        At<void*>(loc8, 0) = kEmpty;
        At<u64>(loc8, 0x8) = 0;
        u64 v4 = At<u64>(G_7101874988, 0);
        At<u64>(loc8, 0x10) = 0;
        Fn_710018BDA8(v4, v3, (u8*)self + 0xE8, 0, loc8);
    }
    u64 r4 = Get18BB00((u8*)a1 + 0x6F0480);
    u64 r5 = Fn_710018C278(&ret, loc8, r4);
    u8* v5 = At<u8*>(loc8, 0x8);
    if (v5 != 0) {
        u32 m14;
        for (;;) {
            u32 t3 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
            u32 t4 = t3 - 1;
            u32 t5 = t3;
            u32 t6 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t6 == 0) {
                m14 = (u32)(t3 != 1);
                break;
            }
        }
        if (m14 == 0) {
            u64 v6 = At<u64>(loc8, 0x8);
            if (v6 != 0) {
                u8* v7 = At<u8*>(G_710182C348, 0x10);
                u8* t10 = (u8*)((u64)(v7) + (((v6 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v9 = At<u64>(t10, 0);
                u64 t11 = (v9 == 0) ? G_710182C368 : v9;
                if (t11 != 0) {
                    u64 r6 = ((u64 (*)(u64, u64))VtableEntry(t11, 0x30))(t11, v6);
                }
            }
        }
    }
    return ret;
}
