// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_7100B5CD08(void*, u64) __asm__("Fn_7100B5CD08");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB5CBC4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void InitB5CBC4(ObjB5CBC4* self, u8* a1);

// 0x7100B5CBC4
void InitB5CBC4(ObjB5CBC4* self, u8* a1) {
    self->mUnk00 = 0;
    u32 v0 = self->mUnk04;
    u32 v1 = At<u32>(a1, 0);
    u32 m11;
    if (v0 >= v1) {
        m11 = v1;
    } else {
        u64 t0 = (u64)(s32)v1;
        u64 r0 = AllocArrayTagged(t0 << 4, kAllocTag, 0);
        u64 v2 = self->mUnk08;
        u64 v3 = (u64)(s32)self->mUnk00;
        u64 m3;
        if ((u32)v3 != 0) {
            u64 l0 = v2;
            u64 l1 = v3 << 4;
            u64 l2 = r0;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                u64 t3 = l1 - 0x10ull;
                At<u64>((void*)l2, 0) = v4;
                At<u64>((void*)l2, 0x8) = v5;
                if (l1 == 0x10ull) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0x10;
                l1 = t3;
                l2 = (u64)(u8*)l2 + 0x10;
            }
            m3 = self->mUnk08;
        } else {
            m3 = v2;
        }
        if (m3 != 0) {
            HeapFree((void*)m3);
        }
        self->mUnk08 = r0;
        self->mUnk04 = v1;
        m11 = At<u32>(a1, 0);
    }
    if (m11 != 0) {
        u64 v14 = At<u64>(a1, 0x8);
        u64 t9 = (u64)(v14 + (u64)(s64)(s32)m11 * (u64)(s64)(s32)0x28u);
        u64 l5 = v14;
        for (;;) {
            u32 v15 = self->mUnk00;
            u32 v16 = self->mUnk04;
            u32 m14;
            if ((s32)v15 >= (s32)v16) {
                u32 t10 = (u32)(v16 << 1);
                u32 t11 = (u32)((v16 == 0) ? 4 : t10);
                u64 t12 = (u64)(s32)t11;
                Pair2 p2 = Fn_7100B5CD08(self, t12);
                u64 y2 = p2.y;
                m14 = self->mUnk00;
            } else {
                m14 = v15;
            }
            u64 v18 = self->mUnk08;
            u8* t13 = (u8*)((u64)(v18 + ((u64)(s32)m14 << 4)));
            u32 t14 = (u32)(m14 + 1);
            self->mUnk00 = t14;
            At<u64>(t13, 0) = l5;
            u32 v19 = (u32)At<u8>((void*)l5, 0x10);
            At<u8>(t13, 0x9) = 0;
            At<u8>(t13, 0x8) = (u8)v19;
            if ((u64)((u8*)l5 + 0x28) != t9) {
                l5 = (u64)(u8*)l5 + 0x28;
                continue;
            }
            break;
        }
    }
}
