// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_7100B60598(void*, u64) __asm__("Fn_7100B60598");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB60420 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void Fn_7100B60420(ObjB60420* self, u64 a1) __asm__("Fn_7100B60420");

// 0x7100B60420
void Fn_7100B60420(ObjB60420* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    if ((((u32)self->mUnk04) == 0) ? (u64)a1 >= 0x11ull : 0) {
        self->mUnk04 = 1;
        u64 v1 = (u64)(s32)self->mUnk214;
        if (!(v1 >= (u64)a1)) {
            u64 t0 = (u64)((u64)a1 << 5);
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 v2 = self->mUnk218;
            u64 v3 = (u64)(s32)self->mUnk210;
            u64 m5;
            if ((u32)v3 != 0) {
                u64 l0 = v2;
                u64 l1 = v3 << 5;
                u64 l2 = r0;
                for (;;) {
                    u64 v4 = At<u64>((void*)l0, 0);
                    u64 v5 = At<u64>((void*)l0, 0x8);
                    u64 t2 = l1 - 0x20ull;
                    u64 v6 = At<u64>((void*)l0, 0x10);
                    u64 v7 = At<u64>((void*)l0, 0x18);
                    At<u64>((void*)l2, 0x10) = v6;
                    At<u64>((void*)l2, 0x18) = v7;
                    At<u64>((void*)l2, 0) = v4;
                    At<u64>((void*)l2, 0x8) = v5;
                    if (l1 == 0x20ull) {
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0x20;
                    l1 = t2;
                    l2 = (u64)(u8*)l2 + 0x20;
                }
                m5 = self->mUnk218;
            } else {
                m5 = v2;
            }
            if (m5 != 0) {
                HeapFree((void*)m5);
            }
            self->mUnk218 = r0;
            self->mUnk214 = (u32)a1;
        }
        u64 v15 = (u64)(s32)self->mUnk08;
        if ((u32)v15 != 0) {
            u64 l5 = (u64)(u8*)self + 0xC;
            u64 l6 = v15 << 5;
            for (;;) {
                u32 v16 = self->mUnk210;
                u32 v17 = self->mUnk214;
                u32 m28;
                u64 m27;
                if ((s32)v16 >= (s32)v17) {
                    u32 t9 = (u32)(v17 << 1);
                    At<u64>(frame, 0x18) = l6;
                    u32 t10 = (u32)((v17 == 0) ? 4 : t9);
                    u64 t11 = (u64)(s32)t10;
                    Pair2 p2 = Fn_7100B60598((u8*)self + 0x210, t11);
                    u64 y2 = p2.y;
                    u64 v18 = At<u64>(frame, 0x18);
                    m28 = self->mUnk210;
                    m27 = v18;
                } else {
                    m28 = v16;
                    m27 = l6;
                }
                u64 v20 = self->mUnk218;
                u32 t12 = (u32)(m28 + 1);
                u64 t13 = (u64)(s32)m28;
                self->mUnk210 = t12;
                u64 t14 = m27 - 0x20ull;
                u8* t15 = (u8*)((u64)(v20 + (t13 << 5)));
                u64 v21 = At<u64>((void*)l5, 0);
                u64 v22 = At<u64>((void*)l5, 0x8);
                u64 v23 = At<u64>((void*)l5, 0x10);
                u64 v24 = At<u64>((void*)l5, 0x18);
                At<u64>(t15, 0x10) = v23;
                At<u64>(t15, 0x18) = v24;
                At<u64>(t15, 0) = v21;
                At<u64>(t15, 0x8) = v22;
                if (m27 == 0x20ull) {
                    break;
                }
                l5 = (u64)(u8*)l5 + 0x20;
                l6 = t14;
            }
        }
        self->mUnk220 = self->mUnk218;
    }
}
