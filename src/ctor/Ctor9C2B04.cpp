// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj9C2B04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009C2B04(Obj9C2B04* self, u64 a1) __asm__("Fn_71009C2B04");

// 0x71009C2B04
[[gnu::cold]] u64 Fn_71009C2B04(Obj9C2B04* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m15;
    if (v0 >= (u64)a1) {
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 r0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // warm 10
            u64 l0 = v1;  // warm 10
            u64 l1 = r0;  // warm 10
#pragma nounroll
            for (;;) {  // warm 10
                At<u64>(l1, 0) = At<u64>(l0, 0);  // warm 10
                u64 v4 = At<u64>(l0, 0x8);  // warm 10
                At<u64>(l1, 0x8) = v4;  // warm 10
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // warm 10
                if (v4 != 0) {  // warm 10
                    ADD_REF_COUNT(v4);  // warm 1
                }
                At<u32>(l1, 0x18) = At<u32>(l0, 0x18);  // warm 10
                At<u64>(l1, 0x20) = At<u64>(l0, 0x20);  // warm 10
                if ((u8*)((u8*)l0 + 0x28) == t2) {  // warm 10
                    break;  // warm 10
                }
                l0 = (u64)l0 + 0x28;  // warm 10
                l1 = (u64)l1 + 0x28;  // warm 10
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            if ((u32)v9 == 0) {
                m14 = v8;
            } else {
                u8 (*l2)[0x28] = (u8 (*)[0x28])(v8);  // warm 10
                u8 (*e2)[0x28] = (u8 (*)[0x28])((u8*)l2 + ((v9 + (v9 << 2)) << 3));  // warm 10
#pragma nounroll
                for (; l2 != e2; ++l2) {  // warm 10
                    DestroyHashedCStr((void*)(((u64)l2)));  // warm 10
                }
                m14 = self->mUnk08;
            }
        } else {
            m14 = v1;
        }
        u64 r2 = Free(m14);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m15 = r2;
    }
    return m15;
}
