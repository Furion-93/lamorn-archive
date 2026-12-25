// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj107A2C0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init107A2C0(Obj107A2C0* self);

// 0x710107A2C0
Pair2 Init107A2C0(Obj107A2C0* self) {
    alignas(8) u8 loc8[0x18];
    alignas(4) u8 loc38[0x4];
    alignas(4) u8 loc3C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc8, 0x14) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x14);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc38, 0x0) = 0x0;
            u32 m17;
            u32 m16;
            u64 m15;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc38 + 0x0), 0x4, 0x0);
                u32 v8 = (u32)self->mUnk29;
                At<u16>(loc3C, 0x0) = 0x0;
                u32 v9 = self->mUnk38;
                u32 m14;
                u32 m13;
                u64 m11;
                if (v8 != 0) {
                    u64 v10 = self->mUnk20;
                    u64 v11 = At<u64>(self, 0x8);
                    u64 t3 = (u64)((u8*)v10) + v11;
                    u32 v12 = (u32)At<u16>((void*)t3, 0x0);
                    At<void*>(self, 0x8) = (u8*)v11 + 0x2;
                    u64 v13 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v13 + 0x2;
                    m14 = v12;
                    m13 = v9;
                    m11 = r1;
                } else {
                    u64 r2 = Fn_CInputStream_Read(self, (loc3C + 0x0), 0x2, 0x0);
                    u32 v14 = (u32)At<u16>(loc3C, 0x0);
                    u32 v15 = self->mUnk38;
                    m14 = v14;
                    m13 = v15;
                    m11 = r2;
                }
                m17 = m14;
                m16 = m13;
                m15 = m11;
            } else {
                u64 v16 = At<u64>(self, 0x8);
                At<u16>(loc3C, 0x0) = 0x0;
                u64 v17 = At<u64>(self, 0x30);
                At<void*>(self, 0x8) = (u8*)v16 + 0x4;
                u32 v18 = self->mUnk38;
                At<void*>(self, 0x30) = (u8*)v17 + 0x4;
                u64 v19 = self->mUnk20;
                u64 v20 = At<u64>(self, 0x8);
                u64 t4 = (u64)((u8*)v19) + v20;
                u32 v21 = (u32)At<u16>((void*)t4, 0x0);
                At<void*>(self, 0x8) = (u8*)v20 + 0x2;
                u64 v22 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v22 + 0x2;
                m17 = v21;
                m16 = v18;
                m15 = l0;
            }
            u32 t5 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));
            u32 t6 = (u32)((m16 != 0x0u) ? m17 : t5);
            u64 v23 = At<u64>(self, 0x8);
            u64 m22;
            if (t6 == 0) {
                At<u64>(self, 0x8) = v23;
                u64 v24 = At<u64>(self, 0x30);
                u64 t7 = (u64)(v24 + (u64)t6);
                At<u64>(self, 0x30) = t7;
                m22 = m15;
            } else {
                u64 v25 = self->mUnk10;
                u64 m18;
                u64 l2 = (u64)t6;
                u64 l3 = v23;
                for (;;) {
                    u64 t8 = (u64)(v25 - l3);
                    u64 t9 = (u64)((l2 < t8) ? l2 : t8);
                    if (t9 == 0) {
                        u64 v26 = self->mUnk00;
                        u64 v27 = At<u64>((void*)v26, 0x20);
                        At<u64>(loc8, 0x0) = l3;
                        At<u64>(loc8, 0x8) = (u64)t6;
                        u64 r3 = ((u64 (*)(void*, u64))v27)(self, l2);
                        u64 v28 = At<u64>(loc8, 0x0);
                        u64 v29 = At<u64>(loc8, 0x8);
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            At<u64>(self, 0x8) = v28;
                            u64 v30 = At<u64>(self, 0x30);
                            u64 t10 = (u64)(v30 + v29);
                            At<u64>(self, 0x30) = t10;
                            m18 = r3;
                            break;
                        } else {
                            m18 = r3;
                            break;
                        }
                    } else {
                        u64 t11 = (u64)(t9 + l3);
                        u64 t12 = (u64)(l2 - t9);
                        if (l2 != t9) {
                            u64 nl2 = t12;
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            At<u64>(self, 0x8) = t11;
                            u64 v31 = At<u64>(self, 0x30);
                            u64 t13 = (u64)(v31 + (u64)t6);
                            At<u64>(self, 0x30) = t13;
                            m18 = m15;
                            break;
                        }
                    }
                }
                m22 = m18;
            }
            u32 t14 = (u32)((u32)l1 + 0x1u);
            if (t14 != t2) {
                u64 nl0 = m22;
                u64 nl1 = (u64)t14;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    return Pair2{0x8, 0x40};
}
