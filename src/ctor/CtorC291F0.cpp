// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 AllocArrayTagged(u64, void*, u64, u64) __asm__("_ZnamPKcPv");

struct ObjC291F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 InitC291F0(ObjC291F0* self, u8* a1, u8* a2, u64 a3);

// 0x7100C291F0
u32 InitC291F0(ObjC291F0* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0;
    u32 m7;
    u64 m6;
    if (v0 == 0) {
        At<u32>(frame, 0x4C) = (u32)a3;
        CInputStream_Read(a1, frame + 0x10, 4, 0);
        u32 v1 = At<u32>(frame, 0x4C);
        m7 = At<u32>(frame, 0x10);
        m6 = (u64)v1;
    } else {
        u8* v3 = At<u8*>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v3) + v4);
        u32 v5 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m7 = v5;
        m6 = a3;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 t2 = m7;
    if (!((v7 != 0)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m7)));  // cold
    if (!(t2 == (u32)m6)) {
        u64 v8 = At<u64>(a2, 0);
        At<u64>(frame, 0x20) = 0;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x10) = v8;
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0) = v8;
        At<void*>(frame, 0x8) = frame;
        u32 m32;
        if ((u64)(frame + 0x10) == (u64)self) {
            m32 = self->mUnk14;
        } else {
            u64 v10 = self->mUnk18;
            self->mUnk10 = 0;
            if (self->mUnk08 == v10) {
                self->mUnk00 = v8;
                self->mUnk08 = 0;
                At<void*>(frame, 0x18) = (frame + 0x10);
            } else {
                if (v10 != 0) {
                    u8* v12 = At<u8*>(G_710182C348, 0x10);
                    u8* t6 = (u8*)((u64)(v12) + (((v10 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
                    u64 v14 = At<u64>(t6, 0);
                    u64 t7 = (v14 == 0) ? G_710182C368 : v14;
                    if (t7 == 0) {
                        self->mUnk00 = v8;
                        self->mUnk08 = 0;
                        At<void*>(frame, 0x18) = (frame + 0x10);
                    } else {
                        ((void (*)(u64, u64, u64, u64))VtableEntry(t7, 0x30))(t7, v10, JUNK_X(2), m6);
                        u64 v19 = At<u64>(frame, 0x18);
                        self->mUnk00 = At<u64>(frame, 0x10);
                        self->mUnk08 = 0;
                        if (v19 == 0) {
                            At<void*>(frame, 0x18) = (frame + 0x10);
                        } else {
                            if (v19 == (u64)(frame + 0x10)) {
                                At<void*>(self, 0x8) = self;
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);
                                self->mUnk08 = v19;
                            }
                        }
                    }
                } else {
                    self->mUnk00 = v8;
                    self->mUnk08 = 0;
                    At<void*>(frame, 0x18) = (frame + 0x10);
                }
            }
            u32 v20 = At<u32>(frame, 0x24);
            self->mUnk14 = v20;
            self->mUnk18 = At<u64>(frame, 0x28);
            m32 = v20;
        }
        u64 t8 = (u64)(s32)m32;
        self->mUnk10 = 0;
        if (!(t8 >= (u64)(u32)t2)) {
            u64 v22 = self->mUnk08;
            u64 m41;
            if (v22 != 0) {
                u64 r2 = AllocArrayTagged((u64)t2, kAllocTag, 0, JUNK_X(3));
                m41 = r2;
            } else {
                u8* v23 = (u8*)self->mUnk00;
                u64 m38;
                if (v23 == 0) {
                    u64 r3 = AllocArrayTagged((u64)t2, kAllocTag, 0, JUNK_X(3));
                    m38 = r3;
                } else {
                    u64 v24 = At<u64>(v23, 0x10);
                    u64 v25 = At<u64>(v23, 0x18);
                    u64 m35;
                    if ((v24 - v25) < (u64)t2) {
                        u64 r4 = AllocArrayTagged((u64)t2, kAllocTag, 0, JUNK_X(3));
                        m35 = r4;
                    } else {
                        u64 v26 = At<u64>(v23, 0x8);
                        At<u64>(v23, 0x18) = v25 + (u64)t2;
                        u64 t11 = v26 + v25;
                        self->mUnk08 = t11;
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
                    u64 t12 = l1 - 1;
                    At<u8>(l2, 0) = (u8)At<u8>(l0, 0);
                    if (l1 == 1) {
                        break;
                    }
                    l0 = (u64)l0 + 0x1;
                    l1 = t12;
                    l2 = (u64)l2 + 0x1;
                }
                m44 = self->mUnk18;
            } else {
                m44 = v27;
            }
            if (self->mUnk08 != m44) {
                if (m44 != 0) {
                    u8* v32 = At<u8*>(G_710182C348, 0x10);
                    u64 t15 = ((m44 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull;
                    u8* t16 = (u8*)((u64)(v32) + t15);
                    u64 v34 = At<u64>(t16, 0);
                    u64 t17 = (v34 == 0) ? G_710182C368 : v34;
                    if (t17 != 0) {
                        u64 v37 = (u64)VtableEntry(t17, 0x30);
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
