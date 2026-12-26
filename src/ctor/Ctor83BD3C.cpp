// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 ConstructAssetRef(u64, u64) __asm__("_ZN8AssetRefC1EOS_");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj83BD3C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710083BD3C(Obj83BD3C* self, u64 a1) __asm__("Fn_710083BD3C");

// 0x710083BD3C
void Fn_710083BD3C(Obj83BD3C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)self->mUnk04;
    u64 t1 = (u64)a1 + (u64)(s32)v0;
    if (!(t1 <= t0)) {
        u64 t2 = t1 << 4;
        u32 m3;
        u64 m4;
        u64 m2;
        if (t2 == 0) {
            u64 t3 = (u64)(s32)v0;
            m3 = v0;
            m4 = t3;
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t2, kAllocTag, 0);
            u32 v2 = self->mUnk00;
            u64 t4 = (u64)(s32)v2;
            m3 = v2;
            m4 = t4;
            m2 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m16;
        u64 m17;
        if (m3 != 0) {
            At<u64>(frame, 0x18) = t1;
            u64 l1 = m2;
            u64 l2 = v3;
            u64 l3 = m4 << 4;
            for (;;) {
                ConstructAssetRef(l1, l2);
                u64 t6 = l3 - 0x10ull;
                if (l3 == 0x10ull) {
                    break;
                }
                u64 nl3 = t6;
                l1 = (u64)l1 + 0x10;
                l2 = (u64)l2 + 0x10;
                l3 = nl3;
            }
            u64 v4 = self->mUnk08;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m12;
            if ((u32)v5 != 0) {
                u64 t7 = v5 << 4;
                u64 l5 = v4;
                u64 l6 = t7;
                for (;;) {
                    Fn_7100019F00(l5);
                    u64 t8 = l6 - 0x10ull;
                    if (l6 == 0x10ull) {
                        break;
                    }
                    l5 = (u64)l5 + 0x10;
                    l6 = t8;
                }
                m12 = self->mUnk08;
            } else {
                m12 = v4;
            }
            u64 v7 = At<u64>(frame, 0x18);
            m16 = m12;
            m17 = v7;
        } else {
            m16 = v3;
            m17 = t1;
        }
        if (m16 != 0) {
            HeapFree((void*)m16);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)m17;
    }
}
