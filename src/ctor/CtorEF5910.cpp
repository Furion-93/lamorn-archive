// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100154054(void*, void*, u64) __asm__("Fn_7100154054");

struct ObjEF5910 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
};

u64 InitEF5910(ObjEF5910* self, u64 a1, u8* a2);

// 0x7100EF5910
u64 InitEF5910(ObjEF5910* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    u8* v0 = At<u8*>(a2, 0);
    u64 m33;
    if (v0 == 0) {
        m33 = (u64)self;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u64 m31;
        if (v1 != 0x9A369B43u) {
            m31 = (u64)self;
        } else {
            u32 v2 = At<u32>(v0, 0x2C);
            u64 v3 = (u64)(s32)self->mUnk08;
            u64 v4 = self->mUnk10;
            u64 t0 = v4 + (v3 << 3);
            u64 m7;
            u64 m8;
            if ((s32)(u32)v3 < (s32)1) {
                m7 = v4;
                m8 = (u64)a2;
            } else {
                u64 m1;
                u64 m5;
                u64 l0 = v4;
                u64 l1 = v3 & 0x1FFFFFFFFFFFFFFFull;
                bool again;
#pragma nounroll
                do {  // warm
                    u64 t2 = l1 >> 1;  // warm
                    u64 t3 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);  // warm
                    u8* t5 = (u8*)((u64)(l0 + (t2 << 3)));  // warm
                    u32 v5 = At<u32>(t5, 0);  // warm
                    u64 t6 = (v5 < v2) ? (l1 + t3) : t2;  // warm
                    u64 t7 = (v5 < v2) ? (u64)(t5 + 0x8) : l0;  // warm
                    again = (s64)t6 > (s64)0;  // warm
                    m1 = t7;  // warm
                    m5 = t3;  // warm
                    l0 = t7;  // warm
                    l1 = t6;  // warm
                } while (again);  // warm
                m7 = m1;
                m8 = m5;
            }
            u64 m29;
            if (m7 == t0) {
                m29 = (u64)self;
            } else {
                u32 v6 = At<u32>(m7, 0);
                u64 m27;
                if (v6 <= v2) {
                    u32 v7 = At<u32>(v0, 0x28);
                    u64 m18;
                    if ((s32)(u32)v3 < (s32)1) {
                        m18 = v4;
                    } else {
                        u64 m14;
                        u64 l2 = v3 & 0x1FFFFFFFFFFFFFFFull;
                        u64 l3 = (u64)v6;
                        u64 l4 = v4;
                        for (;;) {
                            u64 t9 = l2 >> 1;
                            u8* t12 = (u8*)((u64)(l4 + (t9 << 3)));
                            u32 v8 = At<u32>(t12, 0);
                            u64 t13 = (v8 < v7) ? (l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1))) : t9;
                            u64 t14 = (v8 < v7) ? (u64)(t12 + 0x8) : l4;
                            if ((s64)t13 > (s64)0) {
                                l2 = t13;
                                l3 = t9;
                                l4 = t14;
                                continue;
                            }
                            m14 = t14;
                            break;
                        }
                        m18 = m14;
                    }
                    f32 v9 = At<f32>(m7, 0x4);
                    u64 m25;
                    if (m18 == t0) {
                        u32 v10 = self->mUnk28;
                        u64 m19;
                        if (v10 != 0) {
                            m19 = (u64)self;
                        } else {
                            At<u32>(loc8, 0) = v7;
                            At<f32>(loc8, 0x4) = v9;
                            u64 r0 = Fn_7100154054((u8*)self + 0x8, loc8, m8);
                            m19 = r0;
                        }
                        m25 = m19;
                    } else {
                        u32 v11 = At<u32>(m18, 0);
                        u64 m23;
                        if (v11 <= v7) {
                            At<f32>(m18, 0x4) = v9;
                            m23 = (u64)self;
                        } else {
                            u32 v12 = self->mUnk28;
                            u64 m21;
                            if (v12 != 0) {
                                m21 = (u64)self;
                            } else {
                                At<u32>(loc8, 0) = v7;
                                At<f32>(loc8, 0x4) = v9;
                                u64 r1 = Fn_7100154054((u8*)self + 0x8, loc8, m8);
                                m21 = r1;
                            }
                            m23 = m21;
                        }
                        m25 = m23;
                    }
                    m27 = m25;
                } else {
                    m27 = (u64)self;
                }
                m29 = m27;
            }
            m31 = m29;
        }
        m33 = m31;
    }
    return m33;
}
