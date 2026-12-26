// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71009C2D64(u64) __asm__("Fn_71009C2D64");
u64 Fn_71009C2F64(void*, void*, u64) __asm__("Fn_71009C2F64");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9C2E60 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_71009C2E60(Obj9C2E60* self, u64 a1) __asm__("Fn_71009C2E60");

// 0x71009C2E60
u64 Fn_71009C2E60(Obj9C2E60* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 r0 = Fn_71009C2F64(self, (loc8 + 0), t0 << 4);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        u64 m9;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u));
            u64 l0 = v1;
            u64 l1 = At<u64>(loc8, 0);
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u32>((void*)l1, 0x10) = At<u32>((void*)l0, 0x10);
                At<u64>((void*)l1, 0) = v4;
                At<u64>((void*)l1, 0x8) = v5;
                At<u64>((void*)l1, 0x18) = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x20) = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x28) = At<u64>((void*)l0, 0x28);
                At<void*>((void*)l0, 0x18) = G_71013BF994;
                At<u64>((void*)l0, 0x20) = 0;
                At<u64>((void*)l0, 0x28) = 0;
                if ((u8*)((u8*)l0 + 0x30) != t2) {
                    l0 = (u64)(u8*)l0 + 0x30;
                    l1 = (u64)(u8*)l1 + 0x30;
                    continue;
                }
                break;
            }
            u64 v10 = self->mUnk18;
            u64 v11 = (u64)(s32)self->mUnk10;
            u64 m8;
            u64 m6;
            if ((u32)v11 == 0) {
                m8 = v10;
                m6 = r0;
            } else {
                u64 t3 = (u64)(v11 + (v11 << 1));
                u64 m3;
                u64 l2 = v10;
                u64 l3 = t3 << 4;
                for (;;) {
                    u64 r1 = Fn_71009C2D64(l2);
                    u64 t5 = l3 - 0x30ull;
                    if (l3 == 0x30ull) {
                        m3 = r1;
                        break;
                    }
                    l2 = (u64)(u8*)l2 + 0x30;
                    l3 = t5;
                }
                m8 = self->mUnk18;
                m6 = m3;
            }
            m11 = m8;
            m9 = m6;
        } else {
            m11 = v1;
            m9 = r0;
        }
        u8* v13 = (u8*)self->mUnk08;
        u64 m12;
        if (v13 != (u8*)m11) {
            u64 r2 = Free(m11);
            m12 = r2;
        } else {
            At<void*>(self, 0x8) = self;
            m12 = m9;
        }
        u64 v14 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v14;
        m14 = m12;
    }
    return m14;
}
