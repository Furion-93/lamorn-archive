// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_7100AB0454(u64) __asm__("Fn_7100AB0454");
u64 Fn_7100B48E94(void*, void*, u64) __asm__("Fn_7100B48E94");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjB48D90 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_7100B48D90(ObjB48D90* self, u64 a1) __asm__("Fn_7100B48D90");

// 0x7100B48D90
u64 Fn_7100B48D90(ObjB48D90* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m13;
    if (v0 >= (u64)a1) {
        m13 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn_7100B48E94(self, (loc8 + 0x0), t1);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m10;
        u64 m8;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 v3 = At<u64>(loc8, 0x0);
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                At<void*>((void*)l0, 0x0) = G_71013BF994;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                u64 v7 = At<u64>((void*)l0, 0x18);
                u32 v8 = (u32)At<u8>((void*)l0, 0x20);
                At<u8>((void*)l1, 0x20) = (u8)v8;
                At<u64>((void*)l1, 0x18) = v7;
                if ((u8*)((u8*)l0 + 0x28) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v9 = self->mUnk18;
            u64 v10 = (u64)(s32)self->mUnk10;
            u64 m7;
            u64 m5;
            if ((u32)v10 == 0) {
                m7 = v9;
                m5 = r0;
            } else {
                u64 t3 = (u64)(v10 + (v10 << 2));
                u64 t4 = (u64)(t3 << 3);
                u64 m2;
                u64 l2 = v9;
                u64 l3 = t4;
                for (;;) {
                    u64 r1 = Fn_7100AB0454(l2);
                    u64 t5 = (u64)(l3 - 0x28ull);
                    if (l3 != 0x28ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                        u64 nl3 = t5;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m2 = r1;
                        break;
                    }
                }
                u64 v11 = self->mUnk18;
                m7 = v11;
                m5 = m2;
            }
            m10 = m7;
            m8 = m5;
        } else {
            m10 = v1;
            m8 = r0;
        }
        u64 v12 = At<u64>(self, 0x8);
        u64 m11;
        if ((u8*)v12 != (u8*)m10) {
            u64 r2 = Fn_Free(m10);
            m11 = r2;
        } else {
            At<void*>(self, 0x8) = self;
            m11 = m8;
        }
        u64 v13 = At<u64>(loc8, 0x0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v13;
        m13 = m11;
    }
    return m13;
}
