// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnamPKcPv(u64, void*, u64, u64) __asm__("_ZnamPKcPv");

struct ObjC291F0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 InitC291F0(ObjC291F0* self, u8* a1, u8* a2, u64 a3);

// 0x7100C291F0
u32 InitC291F0(ObjC291F0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    if (v0 == 0) {
        At<u32>(frame, 0x4C) = (u32)a3;
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x4C);
        u32 v2 = At<u32>(frame, 0x10);
        m7 = v2;
        m6 = (u64)v1;
    } else {
        u64 v3 = At<u64>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
        m7 = v5;
        m6 = a3;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m7);
    if (!((v7 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m7)));  // cold
    if (!(t2 == (u32)m6)) {
        u64 v8 = At<u64>(a2, 0x0);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x10) = v8;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = v8;
        At<void*>(frame, 0x8) = (frame + 0x0);
        u32 m32;
        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
            u32 v9 = self->mUnk14;
            m32 = v9;
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0x0;
            u64 v11 = At<u64>(self, 0x8);
            if (v11 == v10) {
                self->mUnk00 = v8;
                At<u64>(self, 0x8) = 0x0;
                At<void*>(frame, 0x18) = (frame + 0x10);
            } else {
                if (v10 != 0) {
                    u64 v12 = At<u64>(G_710182C348, 0x10);
                    u64 v13 = At<u64>(G_710182C348, 0);
                    u64 t3 = (u64)(v10 - v13);
                    u64 t4 = (u64)(t3 >> 17);
                    u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);
                    u64 t6 = (u64)((u8*)v12) + t5;
                    u64 v14 = At<u64>((void*)t6, 0x0);
                    u64 v15 = G_710182C368;
                    u64 t7 = (u64)((v14 == 0x0ull) ? v15 : v14);
                    if (t7 == 0) {
                        self->mUnk00 = v8;
                        At<u64>(self, 0x8) = 0x0;
                        At<void*>(frame, 0x18) = (frame + 0x10);
                    } else {
                        u64 v16 = At<u64>((void*)t7, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x30);
                        ((void (*)(u64, u64, u64, u64))v17)(t7, v10, JUNK_X(2), m6);
                        u64 v18 = At<u64>(frame, 0x10);
                        u64 v19 = At<u64>(frame, 0x18);
                        self->mUnk00 = v18;
                        At<u64>(self, 0x8) = 0x0;
                        if (v19 == 0) {
                            At<void*>(frame, 0x18) = (frame + 0x10);
                        } else {
                            if (v19 == (u64)(u64)((frame + 0x10))) {
                                At<void*>(self, 0x8) = self;
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);
                                At<u64>(self, 0x8) = v19;
                            }
                        }
                    }
                } else {
                    self->mUnk00 = v8;
                    At<u64>(self, 0x8) = 0x0;
                    At<void*>(frame, 0x18) = (frame + 0x10);
                }
            }
            u32 v20 = At<u32>(frame, 0x24);
            self->mUnk14 = v20;
            u64 v21 = At<u64>(frame, 0x28);
            self->mUnk18 = v21;
            m32 = v20;
        }
        u64 t8 = (u64)(s32)m32;
        self->mUnk10 = 0x0;
        if (!(t8 >= (u64)(u32)t2)) {
            u64 v22 = At<u64>(self, 0x8);
            u64 m41;
            if (v22 != 0) {
                u64 r2 = Fn__ZnamPKcPv((u64)t2, G_71013B3A56, 0x0, JUNK_X(3));
                m41 = r2;
            } else {
                u64 v23 = self->mUnk00;
                u64 m38;
                if (v23 == 0) {
                    u64 r3 = Fn__ZnamPKcPv((u64)t2, G_71013B3A56, 0x0, JUNK_X(3));
                    m38 = r3;
                } else {
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    u64 v25 = At<u64>((void*)v23, 0x18);
                    u64 t9 = (u64)(v24 - v25);
                    u64 m35;
                    if (t9 < (u64)t2) {
                        u64 r4 = Fn__ZnamPKcPv((u64)t2, G_71013B3A56, 0x0, JUNK_X(3));
                        m35 = r4;
                    } else {
                        u64 v26 = At<u64>((void*)v23, 0x8);
                        u64 t10 = (u64)(v25 + (u64)t2);
                        At<u64>((void*)v23, 0x18) = t10;
                        u64 t11 = (u64)(v26 + v25);
                        At<u64>(self, 0x8) = t11;
                        m35 = t11;
                    }
                    m38 = m35;
                }
                m41 = m38;
            }
            u64 v27 = self->mUnk18;
            u64 v28 = (u64)(s32)self->mUnk10;
            u64 m44;
            if ((u32)v28 != 0) {
                u64 l0 = v27;
                u64 l1 = v28;
                u64 l2 = m41;
                for (;;) {
                    u32 v29 = (u32)At<u8>((void*)l0, 0x0);
                    u64 t12 = (u64)(l1 - 0x1ull);
                    At<u8>((void*)l2, 0x0) = (u8)v29;
                    if (l1 != 0x1ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = t12;
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v30 = self->mUnk18;
                m44 = v30;
            } else {
                m44 = v27;
            }
            u64 v31 = At<u64>(self, 0x8);
            if (v31 != m44) {
                if (!(m44 == 0)) {
                    u64 v32 = At<u64>(G_710182C348, 0x10);
                    u64 v33 = At<u64>(G_710182C348, 0);
                    u64 t13 = (u64)(m44 - v33);
                    u64 t14 = (u64)(t13 >> 17);
                    u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
                    u64 t16 = (u64)((u8*)v32) + t15;
                    u64 v34 = At<u64>((void*)t16, 0x0);
                    u64 v35 = G_710182C368;
                    u64 t17 = (u64)((v34 == 0x0ull) ? v35 : v34);
                    if (!(t17 == 0)) {
                        u64 v36 = At<u64>((void*)t17, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x30);
                        ((void (*)(u64, u64, u64, u64))v37)(t17, m44, JUNK_X(2), JUNK_X(3));
                    }
                }
            } else {
                At<void*>(self, 0x8) = self;
            }
            self->mUnk18 = m41;
            self->mUnk14 = t2;
        }
    }
    return t2;
}
