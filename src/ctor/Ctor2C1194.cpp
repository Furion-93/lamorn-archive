// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CF2A0[] __asm__("g_71013CF2A0");
Floats3f Fn_71002C1614(void*, u32) __asm__("Fn_71002C1614");
void Fn_71002C16F0(void*, void*, void*) __asm__("Fn_71002C16F0");
u64 Fn_BigIdObjectList_Find(u64, u64) __asm__("_ZNK15BigIdObjectList4FindEj");
u64 Fn_FramePoints2C14F0_Part(void*, s32) __asm__("_ZNK17FramePoints2C14F04PartEi");
Floats3f Fn_FramePoints2C14F0_WorldPoint(void*, u64) __asm__("_ZNK17FramePoints2C14F010WorldPointEi");
Floats3f Fn_Mtx34MulPoint(u64, u64) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_Segment438B88_Project(void*, void*) __asm__("_ZNK13Segment438B887ProjectERK11Vec3_438B88");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj2C1194 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x504];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x5C];
    u64 mUnk578;  // 0x578
};

f32 Fn_71002C1194(Obj2C1194* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_71002C1194");

// 0x71002C1194
f32 Fn_71002C1194(Obj2C1194* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = self->mUnk10;
    f32 m190;
    u64 m192;
    if (v0 == 0) {
        m190 = f0;
        m192 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk08;
        f32 m152;
        u64 m154;
        if ((u32)(v1 + 0x1u) == 0) {
            m152 = f0;
            m154 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk00;
            u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x0);
            f32 m114;
            u64 m116;
            if ((u32)v3 == 0) {
                m114 = f0;
                m116 = (u64)(u64)self;
            } else {
                u64 v4 = At<u64>((void*)v2, 0x8);
                u64 t0 = (u64)(v3 << 3);
                f32 m77;
                u64 m79;
                u64 l0 = v4;
                u64 l1 = t0;
                for (;;) {
                    u64 v5 = At<u64>((void*)l0, 0x0);
                    u64 t1 = (u64)((u8*)v5) + 0x23624ull;
                    u32 v6 = At<u32>((void*)t1, 0x0);
                    if (v6 == v1) {
                        u32 m63;
                        if ((((u32)a3 >> 31) & 1) != 0) {
                            m63 = 0x0;  // cold
                            goto tail0;  // cold
                        } else {
                            u32 t2 = (u32)(v0 - 0x1u);
                            f32 m44;
                            f32 m45;
                            f32 m51;
                            u64 m55;
                            if ((s32)t2 <= (s32)(u32)a3) {
                                m63 = t2;  // cold
                                goto tail0;  // cold
                            } else {
                                u32 t3 = (u32)((u32)a3 + 0x1u);
                                Floats3f r0 = Fn_FramePoints2C14F0_WorldPoint(self, (u64)(u32)a3);
                                At<f32>(frame, 0x30) = r0.f0;
                                At<f32>(frame, 0x34) = r0.f1;
                                At<f32>(frame, 0x38) = r0.f2;
                                Floats3f r1 = Fn_FramePoints2C14F0_WorldPoint(self, (u64)t3);
                                At<f32>(frame, 0x24) = r1.f0;
                                At<f32>(frame, 0x28) = r1.f1;
                                f32 t4 = __builtin_fabsf(r0.f0 - r1.f0);
                                f32 v7 = G_71013BEE0C;
                                At<f32>(frame, 0x2C) = r1.f2;
                                f32 m11;
                                f32 m6;
                                f32 m4;
                                f32 m7;
                                f32 m5;
                                f32 m8;
                                if (!(t4 < v7)) {
                                    goto tail2;
                                }
                                {
                                    f32 t5 = __builtin_fabsf(r0.f1 - r1.f1);
                                    if (!(t5 < v7)) {
                                        goto tail2;
                                    }
                                    f32 t6 = __builtin_fabsf(r0.f2 - r1.f2);
                                    if (!(t6 < v7)) {
                                        goto tail2;
                                    }
                                    m11 = r1.f0;
                                    m6 = r0.f0;
                                    m4 = r1.f1;
                                    m7 = r0.f1;
                                    m5 = r1.f2;
                                    m8 = r0.f2;
                                    goto tail4;
                                }
                                tail2:;
                                {
                                    Fn_71002C16F0((frame + 0x0), (frame + 0x30), (frame + 0x24));
                                    Floats3f r3 = Fn_Segment438B88_Project((frame + 0x0), a2);
                                    f32 v8 = At<f32>(frame, 0x30);
                                    f32 v9 = At<f32>(frame, 0x34);
                                    f32 v10 = At<f32>(frame, 0x38);
                                    m11 = r3.f0;
                                    m6 = v8;
                                    m4 = r3.f1;
                                    m7 = v9;
                                    m5 = r3.f2;
                                    m8 = v10;
                                }
                                tail4:;
                                f32 t7 = m11 - m6;
                                f32 t8 = m4 - m7;
                                f32 t9 = m5 - m8;
                                At<f32>(frame, 0x0) = t7;
                                At<f32>(frame, 0x4) = t8;
                                At<f32>(frame, 0x8) = t9;
                                f32 r4 = Fn_Vec3Length((frame + 0x0));
                                f32 v11 = At<f32>(a2, 0x0);
                                f32 v12 = At<f32>(a2, 0x4);
                                f32 t10 = r4 + f0;
                                f32 v13 = At<f32>(a2, 0x8);
                                f32 t11 = m11 - v11;
                                f32 t12 = m4 - v12;
                                At<f32>(frame, 0x0) = t11;
                                At<f32>(frame, 0x4) = t12;
                                f32 t13 = m5 - v13;
                                At<f32>(frame, 0x8) = t13;
                                f32 r5 = Fn_Vec3Length((frame + 0x0));
                                u64 xj5_0 = JUNK_X(0);
                                f32 t14 = t10 + r5;
                                u64 v14 = (u64)(s32)self->mUnk518;
                                u64 m21;
                                if ((u32)v14 != 0) {
                                    u64 v15 = self->mUnk578;  // cold
                                    u64 t15 = (u64)(v14 << 3);  // cold
                                    u64 m17;  // cold
                                    u64 l2 = t15;  // cold
                                    u64 l3 = v15;  // cold
                                    for (;;) {  // cold
                                        u32 v16 = At<u32>((void*)l3, 0x0);  // cold
                                        if ((s32)v16 >= (s32)(u32)a3) {  // cold
                                            m17 = l3;  // cold
                                            break;
                                        } else {
                                            u64 t16 = (u64)(l2 - 0x8ull);  // cold
                                            if (l2 == 0x8ull) {  // cold
                                                m17 = (u64)(u64)G_71013CF2A0;  // cold
                                                break;
                                            } else {
                                                u64 nl2 = t16;  // cold
                                                u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
                                                l2 = nl2;  // cold
                                                l3 = nl3;  // cold
                                                continue;
                                            }
                                        }
                                    }
                                    m21 = m17;  // cold
                                } else {
                                    m21 = (u64)(u64)G_71013CF2A0;
                                }
                                if (!(t14 > 0.0f)) {
                                    m77 = t14;
                                    m79 = xj5_0;
                                    break;
                                } else {
                                    u32 v17 = self->mUnk10;
                                    if ((s32)t3 >= (s32)v17) {
                                        m77 = t14;
                                        m79 = xj5_0;
                                        break;
                                    } else {
                                        u32 v18 = At<u32>((void*)m21, 0x4);
                                        u64 t17 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 2);
                                        u64 t18 = (u64)(s32)t3;
                                        u64 t19 = (u64)(t18 + 0x1ull);
                                        u32 t20 = (u32)(v18 - 0x2u);
                                        u64 t21 = (u64)(t17 + (u64)(s32)t3);
                                        u64 t22 = (u64)(t21 << 3);
                                        f32 m33;
                                        u64 m34;
                                        f32 l4 = t14;
                                        u64 l5 = (u64)(u32)a3;
                                        u64 l6 = t22;
                                        u64 l7 = t19;
                                        for (;;) {
                                            u64 r6 = Fn_FramePoints2C14F0_Part(self, (u64)(u32)l5);
                                            if (r6 == 0) {
                                                m33 = l4;
                                                m34 = r6;
                                                break;
                                            } else {
                                                u64 t23 = (u64)((u64)(u64)self + l6);
                                                u64 v19 = At<u64>((void*)t23, 0x18);
                                                u32 v20 = At<u32>((void*)t23, 0x20);
                                                u64 r7 = Fn_BigIdObjectList_Find(v19, (u64)v20);
                                                f32 m24;
                                                f32 m23;
                                                f32 m25;
                                                if (r7 == 0) {
                                                    m24 = 0.0f;
                                                    m23 = 0.0f;
                                                    m25 = 0.0f;
                                                } else {
                                                    u64 t24 = (u64)(r7 + 0x235F0ull);
                                                    u64 t25 = (u64)(t23 + 0x24ull);
                                                    Floats3f r8 = Fn_Mtx34MulPoint(t24, t25);
                                                    m24 = r8.f1;
                                                    m23 = r8.f0;
                                                    m25 = r8.f2;
                                                }
                                                f32 v21 = At<f32>((void*)t23, 0x24);
                                                f32 v22 = At<f32>((void*)t23, 0x28);
                                                f32 v23 = At<f32>((void*)t23, 0x2C);
                                                f32 t26 = (r7 == 0x0ull) ? v22 : m24;
                                                f32 t27 = (r7 == 0x0ull) ? v21 : m23;
                                                f32 v24 = At<f32>(frame, 0x30);
                                                f32 v25 = At<f32>(frame, 0x34);
                                                f32 t28 = (r7 == 0x0ull) ? v23 : m25;
                                                f32 v26 = At<f32>(frame, 0x38);
                                                At<f32>(frame, 0x24) = t27;
                                                At<f32>(frame, 0x28) = t26;
                                                At<f32>(frame, 0x2C) = t28;
                                                f32 t29 = t26 - v25;
                                                f32 t30 = t27 - v24;
                                                At<f32>(frame, 0x0) = t30;
                                                At<f32>(frame, 0x4) = t29;
                                                f32 t31 = t28 - v26;
                                                At<f32>(frame, 0x8) = t31;
                                                f32 r9 = Fn_SafeNormalize73A394((frame + 0x0));
                                                u64 xj9_0 = JUNK_X(0);
                                                if (l4 < r9) {
                                                    f32 v27 = At<f32>(frame, 0x0);
                                                    f32 v28 = At<f32>(frame, 0x4);
                                                    f32 t32 = l4 * v28;
                                                    f32 v29 = At<f32>(frame, 0x8);
                                                    f32 v30 = At<f32>(frame, 0x30);
                                                    f32 v31 = At<f32>(frame, 0x34);
                                                    f32 t33 = l4 * v27;
                                                    f32 t34 = l4 * v29;
                                                    f32 t35 = t32 + v31;
                                                    f32 t36 = t33 + v30;
                                                    f32 v32 = At<f32>(frame, 0x38);
                                                    f32 t37 = t34 + v32;
                                                    m44 = t36;
                                                    m45 = t35;
                                                    m51 = t37;
                                                    m55 = xj9_0;
                                                    goto tail1;
                                                } else {
                                                    f32 t38 = l4 - r9;
                                                    u64 v33 = At<u64>(frame, 0x24);
                                                    u32 v34 = At<u32>(frame, 0x2C);
                                                    At<u64>(a1, 0x0) = v33;
                                                    At<u32>(a1, 0x8) = v34;
                                                    At<u64>(frame, 0x30) = v33;
                                                    At<u32>(frame, 0x38) = v34;
                                                    if ((u32)((u32)a4 & 0xFFu) != 0) {
                                                        goto tail5;
                                                    } else {
                                                        if (t20 == (u32)l5) {
                                                            m33 = t38;
                                                            m34 = xj9_0;
                                                            break;
                                                        } else {
                                                            goto tail5;
                                                        }
                                                    }
                                                    tail5:;
                                                    {
                                                        if (!(t38 > 0.0f)) {
                                                            m33 = t38;
                                                            m34 = xj9_0;
                                                            break;
                                                        } else {
                                                            u64 v35 = (u64)(s32)self->mUnk10;
                                                            u32 t39 = (u32)((u32)l5 + 0x1u);
                                                            if ((s64)l7 < (s64)v35) {
                                                                f32 nl4 = t38;
                                                                u64 nl5 = (u64)t39;
                                                                u64 nl6 = (u64)((u64)l6 + 0x28);
                                                                u64 nl7 = (u64)((u64)l7 + 0x1);
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                m33 = t38;
                                                                m34 = xj9_0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        m77 = m33;
                                        m79 = m34;
                                        break;
                                    }
                                }
                            }
                            tail1:;
                            {
                                At<f32>(a1, 0x0) = m44;
                                At<f32>(a1, 0x4) = m45;
                                At<f32>(a1, 0x8) = m51;
                                m77 = 0.0f;
                                m79 = m55;
                                break;
                            }
                        }
                        tail0:;
                        {
                            Floats3f r10 = Fn_71002C1614(self, (u64)m63);
                            u64 xj10_0 = JUNK_X(0);
                            At<f32>(a1, 0x0) = r10.f0;
                            At<f32>(a1, 0x4) = r10.f1;
                            At<f32>(a1, 0x8) = r10.f2;
                            m77 = f0;
                            m79 = xj10_0;
                            break;
                        }
                    } else {
                        u64 t40 = (u64)(l1 - 0x8ull);
                        if (l1 != 0x8ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t40;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m77 = f0;
                            m79 = (u64)(u64)self;
                            break;
                        }
                    }
                }
                m114 = m77;
                m116 = m79;
            }
            m152 = m114;
            m154 = m116;
        }
        m190 = m152;
        m192 = m154;
    }
    return m190;
}
