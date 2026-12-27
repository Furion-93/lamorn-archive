// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

f32 OwnedTriple7654A0_Release(u64) __asm__("_ZN17OwnedTriple7654A07ReleaseEv");

struct Obj76538C {
    u32 mUnk00;  // 0x00
};

u64 Fn_710076538C(Obj76538C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710076538C");

// 0x710076538C
u64 Fn_710076538C(Obj76538C* self, u64 a1, u64 a2, f32 f0) {  // hot
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m4;
        u64 l2 = a1;
        f32 l0 = f0;
        for (;;) {
            f32 r0 = Opaque(OwnedTriple7654A0_Release(l2));  // count 100000
            if ((u8*)((u8*)l2 + 0x48) != (u8*)a2) {  // count 100000
                l0 = r0;
        u64 l1 = (u64)self;
                l1 = 0;
                l2 = (u64)(u8*)l2 + 0x48;
                continue;
            }
            m4 = 0;
            break;
        }
        u64 t3 = (u64)((s64)((u64)((s64)a1 - (u64)((u8*)self + 0x8))) / 72);
        auto rhs = (u32)(s64)(s32)0x48u;
        auto lhs = (u64)(s64)(s32)(u32)(u64)((u64)(s32)self->mUnk00);
        u8* t4 = (u8*)((u64)((u64)((u8*)self + 0x8) + rhs * lhs));
        u64 m20;
        if (t4 == (u8*)a2) {
            m20 = t3;
        } else {
            u64 l4 = a2;
            asm volatile("" ::: "memory");
            u64 l3 = m4;
            for (;;) {
                u64 v1 = At<u64>((void*)l4, 0);  // count 100000  // warm 1
                u64 v2 = At<u64>((void*)l4, 0x8);  // count 100000
                u64 v3 = At<u64>((void*)l4, 0x10);  // count 100000
            u64 l6 = ((u64)((u64)self + t3 * 0x48ull)) + 0x40ull;
                At<u32>((void*)l6, -0x20) = At<u32>((void*)l4, 0x18);  // count 100000
                At<u64>((void*)l6, -0x30) = v2;  // count 100000
                At<u64>((void*)l6, -0x28) = v3;  // count 100000
                At<u64>((void*)l6, -0x38) = v1;  // count 100000
                u64 v5 = At<u64>((void*)l4, 0x20);  // count 100000
                At<u64>((void*)l4, 0x20) = 0;  // count 100000
                At<u64>((void*)l6, -0x18) = v5;  // count 100000
                u64 v6 = At<u64>((void*)l4, 0x28);  // count 100000
                At<u64>((void*)l4, 0x28) = 0;  // count 100000
                At<u64>((void*)l6, -0x10) = v6;  // count 100000
                u64 v7 = At<u64>((void*)l4, 0x30);  // count 100000
                At<u64>((void*)l4, 0x30) = 0;  // count 100000
                At<u64>((void*)l6, -8) = v7;  // count 100000
                u64 v8 = At<s64>((void*)l4, 0x38);  // count 100000
                At<u64>((void*)l6, 0x6) = At<u64>((void*)l4, 0x3E);  // count 100000
                At<u64>((void*)l6, 0) = v8;  // count 100000
                u64 r1 = ((u64 (*)(u64))OwnedTriple7654A0_Release)(l4);  // count 100000
                if ((u8*)((u8*)l4 + 0x48) != ((u8*)((u64)((s64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)(u64)((u32)(s32)self->mUnk00) * (u64)(s64)(s32)0x48u)))) {  // count 100000
                    l3 = r1;
                    l6 = (u64)(u8*)l6 + 0x48;
                    l4 = (u64)(u8*)l4 + 0x48;
                    t3 = (u64)(u8*)t3 + 0x1;
                    continue;
                }
                break;
            }
            m20 = (u64)(u8*)t3 + 0x1;
        }
        self->mUnk00 = (u32)m20;
    }
    return a1;
}
