// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_7100154054(void*, void*) __asm__("Fn_7100154054");

struct ObjEF5A28 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
};

u64 InitEF5A28(ObjEF5A28* self, u64 a1, u8* a2);

// 0x7100EF5A28
u64 InitEF5A28(ObjEF5A28* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    u8* v0 = At<u8*>(a2, 0);
    u64 m57;
    if (v0 == 0) {
        m57 = (u64)self;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u64 m52;
        if (v1 != 0x9A369B43u) {
            m52 = (u64)self;
        } else {
            u32 v2 = At<u32>(v0, 0x2C);
            u64 v3 = (u64)(s32)self->mUnk08;
            u64 v4 = self->mUnk10;
            u64 t0 = (u64)&((u64*)(v4))[v3];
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
                    u64 t4 = l1 + t3;  // warm
                    u8* t5 = (u8*)((u64)&((u64*)(l0))[t2]);  // warm
                    u32 v5 = At<u32>(t5, 0);  // warm
                    u64 t6 = (v5 < v2) ? t4 : t2;  // warm
                    u64 t7 = (u64)((v5 < v2) ? (u64)((u64)t5 + 0x8) : l0);  // warm
                    again = (s64)t6 > (s64)0;  // warm
                    m1 = t7;  // warm
                    m5 = t3;  // warm
                    l0 = t7;  // warm
                    l1 = t6;  // warm
                } while (again);  // warm
                m7 = m1;
                m8 = m5;
            }
            u64 m47;
            if (m7 == t0) {
                m47 = (u64)self;
            } else {
                u32 v6 = At<u32>(m7, 0);
                u64 m42;
                if (v6 <= v2) {
                    f32 t8 = __builtin_fabsf(At<f32>(m7, 0x4));
                    f32 v8 = At<f32>(kEpsilon, 0);
                    u32 v9 = At<u32>(v0, 0x28);
                    u32 t10 = (u32)((!(((t8 < v8) ? 0.0f : 1.0f) == 0.0f)) ? 1 : 0);
                    u64 m18;
                    if ((s32)(u32)v3 < (s32)1) {
                        m18 = v4;
                    } else {
                        u64 m14;
                        u64 l2 = v3 & 0x1FFFFFFFFFFFFFFFull;
                        u64 l3 = (u64)v6;
                        u64 l4 = v4;
                        for (;;) {
                            u64 t12 = l2 >> 1;
                            u64 t14 = l2 + (0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u8* t15 = (u8*)((u64)&((u64*)(l4))[t12]);
                            u32 v10 = At<u32>(t15, 0);
                            u64 t16 = (v10 < v9) ? t14 : t12;
                            u64 t17 = (u64)((v10 < v9) ? (u64)((u64)t15 + 0x8) : l4);
                            if ((s64)t16 > (s64)0) {
                                l2 = t16;
                                l3 = t12;
                                l4 = t17;
                                continue;
                            }
                            m14 = t17;
                            break;
                        }
                        m18 = m14;
                    }
                    u64 m37;
                    if (m18 == t0) {
                        u32 v11 = self->mUnk28;
                        u64 m22;
                        if (v11 != 0) {
                            m22 = (u64)self;
                        } else {
                            At<u32>(loc8, 0x4) = t10;
                            At<u32>(loc8, 0) = v9;
                            u64 r0 = Fn_7100154054((u8*)self + 0x8, loc8);
                            m22 = r0;
                        }
                        m37 = m22;
                    } else {
                        u32 v12 = At<u32>(m18, 0);
                        u64 m32;
                        if (v12 <= v9) {
                            At<u32>(m18, 0x4) = t10;
                            m32 = (u64)self;
                        } else {
                            u32 v13 = self->mUnk28;
                            u64 m27;
                            if (v13 != 0) {
                                m27 = (u64)self;
                            } else {
                                At<u32>(loc8, 0x4) = t10;
                                At<u32>(loc8, 0) = v9;
                                u64 r1 = Fn_7100154054((u8*)self + 0x8, loc8);
                                m27 = r1;
                            }
                            m32 = m27;
                        }
                        m37 = m32;
                    }
                    m42 = m37;
                } else {
                    m42 = (u64)self;
                }
                m47 = m42;
            }
            m52 = m47;
        }
        m57 = m52;
    }
    return m57;
}
