// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
u64 Fn_7100544F50(void*, void*, void*) __asm__("Fn_7100544F50");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj544CD0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x450];
    u16 mUnk488;  // 0x488
};

u64 Init544CD0(Obj544CD0* self, u8* a1);

// 0x7100544CD0
u64 Init544CD0(Obj544CD0* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u64 v1 = self->mUnk20;
    u32 v2 = At<u8>(self->mUnk30, 0x98);
    u64 m4;
    if (v2 != 0) {
        u64 v3 = At<u64>(v1, 0x90);
        At<u32>(loc8, 0x10) = 0;
        At<u64>(loc8, 0) = v3;
        At<u64>(loc8, 0x8) = 0;
        u64 r0 = Fn_7100544F50(self, a1, loc8);
        m4 = r0;
    } else {
        m4 = (u64)self;
    }
    u32 v4 = (u32)(s16)self->mUnk488;
    u64 m48;
    if ((u32)(v4 + 1) == 0) {
        m48 = m4;
    } else {
        u64 r1 = FindNamed(self, (u8*)a1 + 0x38, 0xCFABB6AF, 0x7240E1B9);
        u64 m44;
        if ((u32)((u32)r1 + 1) == 0) {
            m44 = r1;
        } else {
            u64 t1 = (u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v5 = At<u64>(t2, 0);
            u64 m41;
            if (v5 == 0) {
                m41 = r1;
            } else {
                u32 v6 = At<u32>(v5, 0x18);
                u64 m38;
                if (v6 != (u32)r1) {
                    m38 = r1;
                } else {
                    u32 t3 = At<u8>(v5, 0x1C) & 6;
                    u64 m35;
                    if (t3 != 2) {
                        m35 = r1;
                    } else {
                        u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x10))(v5);
                        u64 m32;
                        if ((u32)r2 != 0x7240E1B9u) {
                            m32 = r2;
                        } else {
                            u32 v10 = self->mUnk488;
                            u64 t4 = At<u64>(v5, 0x1B8) + (u64)(u32)v10 * (u64)(u32)0x30u;
                            u64 v13 = At<u64>(v1, 0x38);
                            f32 v14 = At<f32>(v13, 0);
                            u64 t5 = (u64)(((s32)At<u32>(v5, 0x190) > (s32)v10) ? t4 : (u64)kIdentity);
                            f32 t6 = __builtin_fabsf(At<f32>(t5, 0) - v14);
                            u64 m26;
                            if (!(t6 < 1.1920928955078125e-07f)) {
                                goto tail0;
                            }
                            {
                                f32 t7 = __builtin_fabsf(At<f32>(t5, 0x4) - At<f32>(v13, 0x4));
                                if (!(t7 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t8 = __builtin_fabsf(At<f32>(t5, 0x8) - At<f32>(v13, 0x8));
                                if (!(t8 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t9 = __builtin_fabsf(At<f32>(t5, 0xC) - At<f32>(v13, 0xC));
                                if (!(t9 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t10 = __builtin_fabsf(At<f32>(t5, 0x10) - At<f32>(v13, 0x10));
                                if (!(t10 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t11 = __builtin_fabsf(At<f32>(t5, 0x14) - At<f32>(v13, 0x14));
                                if (!(t11 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t12 = __builtin_fabsf(At<f32>(t5, 0x18) - At<f32>(v13, 0x18));
                                if (!(t12 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t13 = __builtin_fabsf(At<f32>(t5, 0x1C) - At<f32>(v13, 0x1C));
                                if (!(t13 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t14 = __builtin_fabsf(At<f32>(t5, 0x20) - At<f32>(v13, 0x20));
                                if (!(t14 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t15 = __builtin_fabsf(At<f32>(t5, 0x24) - At<f32>(v13, 0x24));
                                if (!(t15 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t16 = __builtin_fabsf(At<f32>(t5, 0x28) - At<f32>(v13, 0x28));
                                if (!(t16 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                f32 t17 = __builtin_fabsf(At<f32>(t5, 0x2C) - At<f32>(v13, 0x2C));
                                if (!(t17 < 1.1920928955078125e-07f)) {
                                    goto tail0;
                                }
                                m26 = v13;
                                goto tail11;
                            }
                            tail0:;
                            {
                                u64 r3 = RawMemcpy(v13, t5, 0x30);
                                f32 v38 = At<f32>(t5, 0xC);
                                f32 v39 = At<f32>(t5, 0x1C);
                                f32 v40 = At<f32>(t5, 0x2C);
                                u64 v41 = At<u64>(v1, 0x38);
                                At<f32>(v41, 0x3C) = v38;
                                At<f32>(v41, 0x40) = v39;
                                At<f32>(v41, 0x44) = v40;
                                u64 v42 = At<u64>(v1, 0x178);
                                u64 m20;
                                if (v42 != 0) {
                                    u64 m13;
                                    f32 l0 = v38;
                                    u64 l1 = v42;
                                    bool again;
#pragma nounroll
                                    do {  // warm
                                        u64 v43 = At<u64>(l1, 0x18);  // warm
                                        u64 v44 = At<u64>(l1, 0x20);  // warm
                                        u64 v45 = At<u64>(l1, 0x28);  // warm
                                        u64 t18 = (u64)(v43 + (u64)((s64)v45 >> 1));  // warm
                                        u64 m7;  // warm
                                        if ((((u32)v45 >> 0) & 1) == 0) {  // warm
                                            m7 = v44;  // warm
                                        } else {
                                            u64 t19 = (u64)((u8*)At<u64>(t18, 0)) + v44;  // warm
                                            m7 = At<u64>(t19, 0);  // warm
                                        }
                                        u64 v48 = At<u64>(l1, 0x10);  // warm
                                        f32 r4 = ((f32 (*)(u64, u64, f32, f32, f32))m7)(t18, v1, l0, JUNK_S(1), JUNK_S(2));  // warm
                                        u64 xj4_0 = JUNK_X(0);  // warm
                                        again = v48 != 0;  // warm
                                        m13 = xj4_0;  // warm
                                        l0 = r4;  // warm
                                        l1 = v48;  // warm
                                    } while (again);  // warm
                                    m20 = m13;
                                } else {
                                    m20 = r3;
                                }
                                m26 = m20;
                            }
                            tail11:;
                            m32 = m26;
                        }
                        m35 = m32;
                    }
                    m38 = m35;
                }
                m41 = m38;
            }
            m44 = m41;
        }
        m48 = m44;
    }
    return m48;
}
