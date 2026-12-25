// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000F43E0(void*, u64, void*) __asm__("Fn_71000F43E0");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj207198 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x2C];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x2C];
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
};

u64 Init207198(Obj207198* self, u64 a1, u8* a2);

// 0x7100207198
u64 Init207198(Obj207198* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m16;
    if (t0 != 0xD8u) {
        m16 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x38);
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>((void*)v2, 0x38);
        u64 r0 = Fn_memcpy((loc8 + 0x0), v3, 0x30);
        u32 v4 = At<u32>((void*)v3, 0x38);
        u64 v5 = At<u64>((void*)v3, 0x30);
        At<u64>(loc8, 0x3C) = 0x0;
        At<u32>(loc8, 0x44) = 0x0;
        At<u32>(loc8, 0x38) = v4;
        u64 v6 = (u64)(s32)self->mUnk38;
        At<u64>(loc8, 0x30) = v5;
        u64 m4;
        u32 m6;
        if ((u32)v6 == 0) {
            m4 = r0;
            m6 = 0x0;
        } else {
            u64 v7 = self->mUnk68;
            u64 t1 = (u64)(v6 << 4);
            u64 t2 = (u64)(t1 - 0x10ull);
            u64 m0;
            u32 m2;
            u64 l0 = v7;
            u64 l1 = t2;
            for (;;) {
                u64 v8 = At<u64>((void*)l0, 0x0);
                u64 r1 = Fn_71000F43E0((u8*)v1 + 0x3C, v8, (loc8 + 0x0));
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m0 = r1;
                    m2 = (u32)r1;
                    break;
                } else {
                    if (l1 != 0) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = (u64)(u64)(u8*)l1 - 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = r1;
                        m2 = (u32)r1;
                        break;
                    }
                }
            }
            m4 = m0;
            m6 = m2;
        }
        u64 v9 = (u64)(s32)self->mUnk70;
        u64 m11;
        if ((u32)v9 == 0) {
            m11 = 0x0;
        } else {
            u64 v10 = self->mUnkA0;
            u64 t3 = (u64)(v9 << 4);
            u64 t4 = (u64)(t3 - 0x10ull);
            u64 m8;
            u64 l2 = m4;
            u64 l3 = v10;
            u64 l4 = t4;
            for (;;) {
                u64 v11 = At<u64>((void*)l3, 0x0);
                u64 r2 = Fn_71000F43E0((u8*)v1 + 0x3C, v11, (loc8 + 0x0));
                if ((((u32)r2 >> 0) & 1) != 0) {
                    m8 = r2;
                    break;
                } else {
                    if (l4 == 0) {
                        m8 = r2;
                        break;
                    } else {
                        u64 nl2 = r2;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                        u64 nl4 = (u64)(u64)(u8*)l4 - 0x10;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
            }
            m11 = m8;
        }
        u32 v12 = (u32)self->mUnkA8;
        u32 t5 = (u32)(m6 & (u32)m11);
        u32 t6 = (u32)(t5 & 0x1u);
        u64 m14;
        if (v12 != t6) {
            self->mUnkA8 = (u8)t6;
            u64 t7 = (u64)(0x736787B9ull);
            if (!((t6 != 0x0u)))  // cold
                t7 = (u64)(0xB853A759ull);  // cold
            u64 r3 = Fn_CEntityComponent_SendState(self, t7, a1);
            m14 = r3;
        } else {
            m14 = m11;
        }
        m16 = m14;
    }
    return m16;
}
