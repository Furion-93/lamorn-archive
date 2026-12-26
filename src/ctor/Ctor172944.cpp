// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 TwoBuffers174160_FreeBuffers(u64) __asm__("_ZN16TwoBuffers17416011FreeBuffersEv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj172944 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init172944(Obj172944* self, u64 a1);

// 0x7100172944
void Init172944(Obj172944* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 3));
        u64 r0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x48u);
            u64 l0 = r0;
            u64 l1 = v1;
            for (;;) {
                RawMemcpy(l0, l1, 0x24);
                u32 v3 = At<u32>((void*)l1, 0x28);
                At<u32>((void*)l0, 0x28) = v3;
                At<u32>((void*)l0, 0x2C) = At<u32>((void*)l1, 0x2C);
                At<u64>((void*)l0, 0x30) = At<u64>((void*)l1, 0x30);
                At<u64>((void*)l1, 0x28) = 0;
                At<u64>((void*)l1, 0x30) = 0;
                At<u32>((void*)l0, 0x38) = At<u32>((void*)l1, 0x38);
                u32 v7 = At<u32>((void*)l1, 0x3C);
                At<u32>((void*)l0, 0x3C) = v7;
                At<u64>((void*)l0, 0x40) = At<u64>((void*)l1, 0x40);
                At<u64>((void*)l1, 0x38) = 0;
                At<u64>((void*)l1, 0x40) = 0;
                if ((u64)((u8*)l1 + 0x48) != t2) {
                    l0 = (u64)(u8*)l0 + 0x48;
                    l1 = (u64)(u8*)l1 + 0x48;
                    continue;
                }
                break;
            }
            u64 v9 = self->mUnk08;
            u64 v10 = (u64)(s32)self->mUnk00;
            u64 m6;
            if ((u32)v10 == 0) {
                m6 = v9;
            } else {
                u64 t3 = (u64)(v10 + (v10 << 3));
                u64 l3 = v9;
                u64 l4 = t3 << 3;
                for (;;) {
                    TwoBuffers174160_FreeBuffers(l3);
                    u64 t5 = l4 - 0x48ull;
                    if (l4 == 0x48ull) {
                        break;
                    }
                    l3 = (u64)(u8*)l3 + 0x48;
                    l4 = t5;
                }
                u64 v11 = self->mUnk08;
                m6 = v11;
            }
            m10 = m6;
        } else {
            m10 = v1;
        }
        if (m10 != 0) {
            HeapFreeSel((void*)m10);  // inline HeapFreeSel
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
