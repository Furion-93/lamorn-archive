// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasureSkipArrays3A6A28(void*, u64) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj6DA02C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Fn_71006DA02C(Obj6DA02C* self) __asm__("Fn_71006DA02C");

// 0x71006DA02C
Pair2 Fn_71006DA02C(Obj6DA02C* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc8, 0x4) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x4), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x4);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m67;
    u64 m66;
    if (t2 == 0) {
        m67 = 0x1;
        m66 = 0x0;
    } else {
        u64 m50;
        u64 m49;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc28, 0x0) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(self, (loc28 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc28, 0x0);  // cold
                m24 = v8;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
            }
            u32 v13 = self->mUnk38;
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                At<u32>(loc8, 0x0) = m26;  // cold
                Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);  // cold
                u32 v15 = At<u32>(loc8, 0x0);  // cold
                u32 v16 = (u32)At<u16>(loc2C, 0x0);  // cold
                u32 v17 = self->mUnk38;  // cold
                m33 = v16;  // cold
                m36 = v17;  // cold
                m35 = v15;  // cold
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m33 = v20;
                m36 = v13;
                m35 = m26;
            }
            u32 t7 = (u32)(m33);
            if (!((m36 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8))));  // cold
            u64 m41;
            u64 m43;
            u64 m44;
            if (m35 != 0xADA9AD12u) {
                u64 r3 = Fn_CInputStream_Skip(self, (u64)t7);  // cold
                m41 = r3;  // cold
                m43 = l1;  // cold
                m44 = l2;  // cold
            } else {
                Pair2 p4 = Fn_MeasureSkipArrays3A6A28(self, (u64)t7);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 m37;
                u64 m38;
                if (y4 != 0) {
                    u64 t8 = (u64)(l1 + r4);  // cold
                    u64 t9 = (u64)(-r4);  // cold
                    u64 t10 = (u64)(t8 - 0x1ull);  // cold
                    u64 t11 = (u64)((l2 > r4) ? l2 : r4);  // cold
                    u64 t12 = (u64)(t10 & t9);  // cold
                    u64 t13 = (u64)(t12 + y4);  // cold
                    m37 = t13;  // cold
                    m38 = t11;  // cold
                } else {
                    m37 = l1;
                    m38 = l2;
                }
                m41 = r4;
                m43 = m37;
                m44 = m38;
            }
            u32 t14 = (u32)((u32)l3 - 0x1u);
            if ((u32)l3 != 0x1u) {
                u64 nl0 = m41;
                u64 nl1 = m43;
                u64 nl2 = m44;
                u64 nl3 = (u64)t14;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m50 = m44;
                m49 = m43;
                break;
            }
        }
        m67 = m50;
        m66 = m49;
    }
    return Pair2{m67, m66};
}
