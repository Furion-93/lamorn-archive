// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj14626C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init14626C(Obj14626C* self, u64 a1);

// 0x710014626C
u64 Init14626C(Obj14626C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m31;
    if (v0 >= (u64)a1) {
        m31 = (u64)self;
    } else {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m8;
        u64 m7;
        if (v1 != 0) {
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            m8 = p0.x;
            m7 = p0.y;
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            u64 m4;
            if (v2 != 0) {
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m2;
                u64 m1;
                if ((v3 - v4) < t0) {
                    Pair2 p1 = AllocArrayTagged(t0, kAllocTag, 0);
                    m2 = p1.x;
                    m1 = p1.y;
                } else {
                    u64 v5 = At<u64>(v2, 0x8);
                    u64 t2 = v5 + v4;
                    u64 t5 = (t2 + 7) & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v2, 0x18) = ((v4 - t2) + t0) + t5;
                    self->mUnk08 = t5;
                    m2 = t5;
                    m1 = a1;
                }
                m5 = m2;
                m4 = m1;
            } else {
                Pair2 p2 = AllocArrayTagged(t0, kAllocTag, 0);
                m5 = p2.x;
                m4 = p2.y;
            }
            m8 = m5;
            m7 = m4;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m26;
        if ((u32)v7 != 0) {
            u8* t8 = (u8*)((u64)(v6 + (v7 << 4)));
            u64 l0 = v6;
            u64 l1 = m8;
            for (;;) {
                At<u8>((void*)l1, 0) = (u8)((u32)At<u8>((void*)l0, 0));
                u64 v9 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v9;
                At<u8>((void*)l0, 0) = 0;
                if ((u8*)((u8*)l0 + 0x10) != t8) {
                    l0 = (u64)(u8*)l0 + 0x10;
                    l1 = (u64)(u8*)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v10 = self->mUnk18;
            u64 v11 = (u64)(s32)self->mUnk10;
            u64 m22;
            if ((u32)v11 == 0) {
                m22 = v10;
            } else {
                u64 l2 = v10;
                u64 l3 = m7;
                u64 l4 = v11 << 4;
                u64 l5 = (u64)(u8*)v10 + 0x8;
                for (;;) {
                    u32 v12 = (u32)At<u8>((void*)l5, -8);
                    u64 m16;
                    u64 m17;
                    u64 m14;
                    u64 m15;
                    if (v12 != 0) {
                        u64 v13 = At<u64>((void*)l5, 0);
                        u64 m12;
                        u64 m13;
                        u64 m10;
                        u64 m11;
                        if (v13 == 0) {
                            m12 = l4;
                            m13 = l5;
                            m10 = v13;
                            m11 = l3;
                        } else {
                            u8* v14 = At<u8*>((void*)v13, 0);
                            At<u64>(frame, 0x28) = l4;
                            At<u64>(frame, 0x8) = l5;
                            Pair2 p3 = ((Pair2 (*)(u64))At<u64>(v14, 0x8))(v13);
                            u64 v16 = At<u64>(frame, 0x8);
                            u64 v17 = At<u64>(frame, 0x28);
                            m12 = v17;
                            m13 = v16;
                            m10 = p3.x;
                            m11 = p3.y;
                        }
                        m16 = m12;
                        m17 = m13;
                        m14 = m10;
                        m15 = m11;
                    } else {
                        m16 = l4;
                        m17 = l5;
                        m14 = l2;
                        m15 = l3;
                    }
                    u64 t10 = m16 - 0x10ull;
                    if (m16 == 0x10ull) {
                        break;
                    }
                    l2 = m14;
                    l3 = m15;
                    l4 = t10;
                    l5 = (u64)(u8*)m17 + 0x10;
                }
                m22 = self->mUnk18;
            }
            m26 = m22;
        } else {
            m26 = v6;
        }
        u8* v19 = (u8*)self->mUnk08;
        u64 m29;
        if (v19 != (u8*)m26) {
            u64 r4 = Free(m26);
            m29 = r4;
        } else {
            At<void*>(self, 0x8) = self;
            m29 = m26;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
        m31 = m29;
    }
    return m31;
}
