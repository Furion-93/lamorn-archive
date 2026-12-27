// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 OwnedTriple7654A0_Release(u64) __asm__("_ZN17OwnedTriple7654A07ReleaseEv");

struct Obj765620 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100765620(Obj765620* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100765620");

// 0x7100765620
[[gnu::cold]] u64 Fn_7100765620(Obj765620* self, u64 a1, u64 a2, f32 f0) {
    if (!((u64)a1 == (u64)a2)) {
        u64 m4;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = OwnedTriple7654A0_Release(l2);
            if ((u8*)(l2 + 0x48) != (u8*)a2) {
                f32 l0 = f0;
                l0 = r0;
                l1 = 0;
                auto rhs = 0x48;
                auto lhs = (u64)l2;
                l2 = (u64)(lhs + rhs);
                continue;
            }
            m4 = 0;
            break;
        }
        u64 v0 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 - v0);
        u64 t3 = (u64)((s64)t0 / 72);
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 t4 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x48u);
        u64 m21;
        if (t4 == (u64)a2) {  // cold
            m21 = t3;  // cold
        } else {
            u64 t5 = (u64)(v0 + t3 * 0x48ull);
            u64 t6 = (u64)(t5 + 0x38ull);
            u64 l4 = a2;
            u64 m22;
            u64 l6 = t6;
            for (;;) {
                u64 v2 = At<u64>((void*)l4, 0);
                u64 v3 = At<u64>((void*)l4, 0x8);  // warm 1
                u64 v4 = At<u64>((void*)l4, 0x10);
                At<u32>((void*)l6, -0x20) = At<u32>((void*)l4, 0x18);
                At<u64>((void*)l6, -0x30) = v3;
                At<u64>((void*)l6, -0x28) = v4;
                At<u64>((void*)l6, -0x38) = v2;
                u64 v6 = At<u64>((void*)l4, 0x20);  // cold
                At<u64>((void*)l4, 0x20) = 0;
                At<u64>((void*)l6, -0x18) = v6;
                u64 w = At<u64>((void*)l4, 0x28);
                At<u64>((void*)l4, 0x28) = 0;
                At<u64>((void*)l6, -0x10) = w;
                u64 v8 = At<u64>((void*)l4, 0x30);
                At<u64>((void*)l4, 0x30) = 0;
                At<u64>((void*)l6, -8) = v8;  // cold
                u64 v9 = At<u64>((void*)l4, 0x38);
                At<u64>((void*)l6, 0x6) = At<u64>((void*)l4, 0x3E);
                At<u64>((void*)l6, 0) = v9;
                u64 r1 = ((u64 (*)(u64))OwnedTriple7654A0_Release)(l4);
                u64 n5 = (u64)((u64)t3 + 0x1);
                u64 v11 = self->mUnk08;
                u64 v12 = (u64)(s32)self->mUnk00;
                u64 t7 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x48u);
                if ((u64)l4 + 0x48 != t7) {
                    m4 = r1;  // cold
                    l4 = (u64)((u64)l4 + 0x48);  // cold
                    t3 = n5;  // cold
                    l6 = (u64)((u64)l6 + 0x48);  // cold
                    continue;  // cold
                }
                m22 = n5;
                break;
            }
            m21 = m22;
        }
        self->mUnk00 = (u32)m21;
    }
    return a1;
}
