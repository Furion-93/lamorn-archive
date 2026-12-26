// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 OwnedTriple7654A0_Release(u64) __asm__("_ZN17OwnedTriple7654A07ReleaseEv");

struct Obj76538C {
    u32 mUnk00;  // 0x00
};

u64 Fn_710076538C(Obj76538C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710076538C");

// 0x710076538C
u64 Fn_710076538C(Obj76538C* self, u64 a1, u64 a2, f32 f0) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m4;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = OwnedTriple7654A0_Release(l2);
            if ((u8*)((u8*)l2 + 0x48) != (u8*)a2) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)(u8*)l2 + 0x48;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 t0 = (u64)((u64)a1 - (u64)((u8*)self + 0x8));
        u64 t3 = (u64)((s64)t0 / 72);
        u8* t4 = (u8*)((u64)((u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x48u));
        u64 m20;
        if (t4 == (u8*)a2) {
            m20 = t3;
        } else {
            u64 t5 = (u64)((u64)self + t3 * 0x48ull);
            u64 l3 = m4;
            u64 l4 = a2;
            u64 l5 = t3;
            u64 l6 = t5 + 0x40ull;
            for (;;) {
                u64 v1 = At<u64>((void*)l4, 0);
                u64 v2 = At<u64>((void*)l4, 0x8);
                u64 v3 = At<u64>((void*)l4, 0x10);
                At<u32>((void*)l6, -0x20) = At<u32>((void*)l4, 0x18);
                At<u64>((void*)l6, -0x30) = v2;
                At<u64>((void*)l6, -0x28) = v3;
                At<u64>((void*)l6, -0x38) = v1;
                u64 v5 = At<u64>((void*)l4, 0x20);
                At<u64>((void*)l4, 0x20) = 0;
                At<u64>((void*)l6, -0x18) = v5;
                u64 v6 = At<u64>((void*)l4, 0x28);
                At<u64>((void*)l4, 0x28) = 0;
                At<u64>((void*)l6, -0x10) = v6;
                u64 v7 = At<u64>((void*)l4, 0x30);
                At<u64>((void*)l4, 0x30) = 0;
                At<u64>((void*)l6, -8) = v7;
                u64 v8 = At<u64>((void*)l4, 0x38);
                At<u64>((void*)l6, 0x6) = At<u64>((void*)l4, 0x3E);
                At<u64>((void*)l6, 0) = v8;
                u64 r1 = ((u64 (*)(u64))OwnedTriple7654A0_Release)(l4);
                u64 v10 = (u64)(s32)self->mUnk00;
                u8* t7 = (u8*)((u64)((u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x48u));
                if ((u8*)((u8*)l4 + 0x48) != t7) {
                    l3 = r1;
                    l4 = (u64)(u8*)l4 + 0x48;
                    l5 = (u64)(u8*)l5 + 0x1;
                    l6 = (u64)(u8*)l6 + 0x48;
                    continue;
                }
                break;
            }
            m20 = (u64)(u8*)l5 + 0x1;
        }
        self->mUnk00 = (u32)m20;
    }
    return a1;
}
