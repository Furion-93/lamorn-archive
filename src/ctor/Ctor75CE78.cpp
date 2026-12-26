// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 RandomUnit(u64) __asm__("_Z10RandomUnitPj");

struct Obj75CE78 {
    u8 mPad00[0x58];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u8 mPad68[0xE8];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u8 mPad170[0x94];
    f32 mUnk204;  // 0x204
    f32 mUnk208;  // 0x208
    u8 mPad20C[0x25];
    u8 mUnk231;  // 0x231
};

u64 Fn_710075CE78(Obj75CE78* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710075CE78");

// 0x710075CE78
u64 Fn_710075CE78(Obj75CE78* self, u64 a1, u64 a2, f32 f0) {
    f32 v0 = self->mUnk58;
    u32 v1 = self->mUnk231;
    u64 m34;
    f32 m27;
    if ((v0 > 0.0f) ? v1 == 0 : 1) {
        m34 = (u64)self;
        m27 = v0;
        goto tail0;
    } else {
        f32 v2 = self->mUnk60;
        if (!(v2 > 0.0f)) {
            m34 = (u64)self;
            m27 = v2;
            goto tail0;
        } else {
            f32 v3 = self->mUnk204;
            u64 m20;
            u64 m16;
            u32 m19;
            f32 m8;
            f32 m9;
            if (!(v3 == 0.0f)) {
                f32 t0 = v3 - f0;
                f32 t2 = ((0.0f - t0) >= 0.0f) ? 0.0f : t0;
                self->mUnk204 = t2;
                if (!(t2 == 0.0f)) {
                    m34 = (u64)self;
                    m27 = 0.0f;
                    goto tail0;
                } else {
                    f32 v4 = self->mUnk64;
                    self->mUnk208 = v4;
                    u64 v5 = self->mUnk160;
                    u64 v6 = self->mUnk150;
                    u64 v7 = self->mUnk158;
                    u64 m0;
                    if (v6 != 0) {
                        m0 = v5 & 1;
                        goto tail4;
                    } else {
                        u64 t4 = v5 & 1;
                        u32 t6 = (u32)((v5 == 0 || (t4 | v7) == 0) ? 1 : 0);
                        if (v7 != 0) {
                            m0 = t4;
                            goto tail4;
                        } else {
                            if (t6 == 0) {
                                m0 = t4;
                                goto tail4;
                            } else {
                                if (self->mUnk168 != 0) {
                                    m0 = t4;
                                    goto tail4;
                                } else {
                                    m34 = (u64)self;
                                    m27 = 0.0f;
                                    goto tail0;
                                }
                            }
                        }
                    }
                    tail4:;
                    {
                        u64 t7 = (u64)(v6 + (u64)((s64)v5 >> 1));
                        u64 m2;
                        if (m0 == 0) {
                            m2 = v7;
                        } else {
                            u64 t8 = (u64)((u8*)At<u64>(t7, 0)) + v7;
                            m2 = At<u64>(t8, 0);
                        }
                        m20 = m2;
                        m16 = t7;
                        m19 = 0;
                        m8 = v4;
                        m9 = 0.0f;
                        goto tail2;
                    }
                }
            } else {
                f32 t9 = self->mUnk208 - f0;
                f32 t11 = ((0.0f - t9) >= 0.0f) ? 0.0f : t9;
                self->mUnk208 = t11;
                if (t11 == 0.0f) {
                    f32 r0 = RandomUnit(a2);
                    u64 xj0_0 = JUNK_X(0);
                    f32 v12 = self->mUnk60;
                    if (!(r0 <= v12)) {
                        f32 v13 = self->mUnk64;
                        self->mUnk208 = v13;
                        m34 = xj0_0;
                        m27 = v12;
                        goto tail0;
                    } else {
                        f32 v14 = self->mUnk5C;
                        self->mUnk204 = v14;
                        u64 v15 = self->mUnk160;
                        u64 v16 = self->mUnk150;
                        u64 v17 = self->mUnk158;
                        u64 m4;
                        if (v16 != 0) {
                            m4 = v15 & 1;
                            goto tail9;
                        } else {
                            u64 t13 = v15 & 1;
                            u32 t15 = (u32)((v15 == 0 || (t13 | v17) == 0) ? 1 : 0);
                            if (v17 != 0) {
                                m4 = t13;
                                goto tail9;
                            } else {
                                if (t15 == 0) {
                                    m4 = t13;
                                    goto tail9;
                                } else {
                                    if (self->mUnk168 != 0) {
                                        m4 = t13;
                                        goto tail9;
                                    } else {
                                        m34 = xj0_0;
                                        m27 = v12;
                                        goto tail0;
                                    }
                                }
                            }
                        }
                        tail9:;
                        {
                            u64 t16 = (u64)(v16 + (u64)((s64)v15 >> 1));
                            u64 m6;
                            if (m4 == 0) {
                                m6 = v17;
                            } else {
                                u64 t17 = (u64)((u8*)At<u64>(t16, 0)) + v17;
                                m6 = At<u64>(t17, 0);
                            }
                            m20 = m6;
                            m16 = t16;
                            m19 = 1;
                            m8 = v14;
                            m9 = v12;
                            goto tail2;
                        }
                    }
                } else {
                    m34 = (u64)self;
                    m27 = 0.0f;
                    goto tail0;
                }
            }
            tail2:;
            {
                return ((u64 (*)(u64, u64, void*, u64, u64, f32, f32, f32))m20)(m16, a1, self, (u64)m19, m20, m8, m9, JUNK_S(2));
            }
        }
    }
    tail0:;
    {
        return m34;
    }
}
