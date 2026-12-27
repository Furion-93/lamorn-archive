// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 OwnedTriple7654A0_Release(u64) __asm__("_ZN17OwnedTriple7654A07ReleaseEv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj75C298 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710075C298(Obj75C298* self, u64 a1) __asm__("Fn_710075C298");

// 0x710075C298
[[gnu::cold]] void Fn_710075C298(Obj75C298* self, u64 a1) {  // hot
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 3));
        u64 t1 = t0 << 3;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m15;
        if ((u32)v2 == 0) {
            m15 = v1;
        } else {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x48u);
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                At<Copy4<28>>(l1, 0) = At<Copy4<28>>(l0, 0);
                u64 v7 = At<u64>(l0, 0x20);
                At<u64>(l0, 0x20) = 0;
                At<u64>(l1, 0x20) = v7;
                u64 v8 = At<u64>(l0, 0x28);
                At<u64>(l0, 0x28) = 0;
                At<u64>(l1, 0x28) = v8;
                u64 v9 = At<u64>(l0, 0x30);
                At<u64>(l0, 0x30) = 0;
                At<u64>(l1, 0x30) = v9;
                u64 v10 = At<u64>(l0, 0x38);
                At<u64>(l1, 0x3E) = At<u64>(l0, 0x3E);
                At<u64>(l1, 0x38) = v10;
                if ((u8*)((u8*)l0 + 0x48) != t2) {
                    l0 = (u64)l0 + 0x48;
                    l1 = (u64)l1 + 0x48;
                    continue;
                }
                break;
            }
            u64 v12 = self->mUnk08;
            u64 v13 = (u64)(s32)self->mUnk00;
            u64 m12;
            if ((u32)v13 == 0) {
                m12 = v12;
            } else {
                u8 (*l3)[0x48] = (u8 (*)[0x48])(v12);
                u8 (*e3)[0x48] = (u8 (*)[0x48])((u8*)l3 + ((v13 + (v13 << 3)) << 3));
                for (; l3 != e3; ++l3) {
                    OwnedTriple7654A0_Release(((u64)Opaque(l3)));
                }
                m12 = self->mUnk08;
            }
            m15 = m12;
        }
        Free(m15);  // cold
        self->mUnk08 = m2;  // cold
        self->mUnk04 = (u32)a1;  // cold
    }
}
