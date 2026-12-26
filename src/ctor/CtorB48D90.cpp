// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Fn_7100AB0454(u64) __asm__("Fn_7100AB0454");
u64 Fn_7100B48E94(void*, void*, u64) __asm__("Fn_7100B48E94");
u64 Free(u64) __asm__("_Z4FreePv");

struct ObjB48D90 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_7100B48D90(ObjB48D90* self, u64 a1) __asm__("Fn_7100B48D90");

// 0x7100B48D90
u64 Fn_7100B48D90(ObjB48D90* self, u64 a1) {
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m13;
    if (v0 >= (u64)a1) {
        m13 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 r0 = Fn_7100B48E94(self, loc8, t0 << 3);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m10;
        u64 m8;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = At<u64>(loc8, 0);
            for (;;) {
                At<u64>(l1, 0) = At<u64>(l0, 0);
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                At<void*>(l0, 0) = Vtable_71013BF994;
                At<u64>(l0, 0x8) = 0;
                At<u64>(l0, 0x10) = 0;
                u64 v7 = At<u64>(l0, 0x18);
                At<u8>(l1, 0x20) = (u8)At<u8>(l0, 0x20);
                At<u64>(l1, 0x18) = v7;
                if ((u8*)((u8*)l0 + 0x28) != t2) {
                    l0 = (u64)l0 + 0x28;
                    l1 = (u64)l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v9 = self->mUnk18;
            u64 v10 = (u64)(s32)self->mUnk10;
            u64 m7;
            u64 m5;
            if ((u32)v10 == 0) {
                m7 = v9;
                m5 = r0;
            } else {
                u64 m2;
                u64 l2 = v9;
                u64 l3 = (v10 + (v10 << 2)) << 3;
                for (;;) {
                    u64 r1 = Fn_7100AB0454(l2);
                    u64 t5 = l3 - 0x28ull;
                    if (l3 != 0x28ull) {
                        l2 = (u64)l2 + 0x28;
                        l3 = t5;
                        continue;
                    }
                    m2 = r1;
                    break;
                }
                m7 = self->mUnk18;
                m5 = m2;
            }
            m10 = m7;
            m8 = m5;
        } else {
            m10 = v1;
            m8 = r0;
        }
        u8* v12 = (u8*)self->mUnk08;
        u64 m11;
        if (v12 != (u8*)m10) {
            u64 r2 = Free(m10);
            m11 = r2;
        } else {
            At<void*>(self, 0x8) = self;
            m11 = m8;
        }
        u64 v13 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v13;
        m13 = m11;
    }
    return m13;
}
