// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 DestroyDtor3E2440(void*) __asm__("_ZN2b510Dtor3E2440D1Ev");

struct Obj3E28C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init3E28C0(Obj3E28C0* self, u64 a1);

// 0x71003E28C0
[[gnu::cold]] u64 Init3E28C0(Obj3E28C0* self, u64 a1) {  // hot 1000000
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m8;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));  // count 400
        u64 r0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);  // count 400
        u64 v1 = self->mUnk08;  // count 400
        u64 v2 = (u64)(s32)self->mUnk00;  // count 400
        u64 m6;  // count 400
        if ((u32)v2 != 0) {  // count 400
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u;  // cold
            u64 l0 = r0;  // cold
            u64 l1 = v1;  // cold
            for (;;) {  // cold
                u64 v3 = At<u64>(l1, 0);  // cold
                At<u64>(l0, 0) = v3;  // cold
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);  // cold
                At<u64>(l0, 0x10) = At<u64>(l1, 0x10);  // cold
                At<void*>(l1, 0) = Vtable_71013BF994;  // cold
                At<u64>(l1, 0x8) = 0;  // cold
                At<u64>(l1, 0x10) = 0;  // cold
                At<u32>(l0, 0x18) = At<u32>(l1, 0x18);  // cold
                u32 v7 = At<u32>(l1, 0x1C);  // cold
                At<u32>(l0, 0x1C) = v7;  // cold
                At<u64>(l0, 0x20) = At<u64>(l1, 0x20);  // cold
                At<u64>(l1, 0x18) = 0;  // cold
                At<u64>(l1, 0x20) = 0;  // cold
                if ((u8*)(((u8*)l1 + 0x28)) != (u8*)t2) {  // cold
                    l0 = (u64)l0 + 0x28;  // cold
                    l1 = (u64)l1 + 0x28;  // cold
                    continue;  // cold
                }
                break;  // cold
            }
            u64 v9 = self->mUnk08;  // cold
            u64 v10 = (u64)(s32)self->mUnk00;  // cold
            if ((u32)v10 == 0) {  // cold
                m6 = v9;  // cold
            } else {
                u64 l2 = v1;  // cold
                u8 (*l3)[0x28] = (u8 (*)[0x28])(v9);  // cold
                u8 (*e3)[0x28] = (u8 (*)[0x28])((u8*)l3 + ((v10 + (v10 << 2)) << 3));  // cold
                for (; l3 != e3; ++l3) {  // cold
                    u64 r1 = DestroyDtor3E2440((void*)(((u64)l3)));  // cold
                    l2 = r1;  // cold
                }
                u64 v11 = self->mUnk08;  // cold
                m6 = v11;  // cold
            }
        } else {
            m6 = v1;  // count 400
        }
        u64 r2 = Free(m6);  // count 400
        self->mUnk08 = r0;  // count 400
        self->mUnk04 = (u32)a1;  // count 400
        m8 = r2;  // count 400
    }
    return m8;
}
