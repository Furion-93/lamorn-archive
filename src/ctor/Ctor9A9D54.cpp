// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
Floats4f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710063C3CC(void*, u64, u64, void*, f32) __asm__("Fn_710063C3CC");
Floats3f Fn_71009AA054(u64, u64, void*) __asm__("Fn_71009AA054");
Floats2f Fn_71009AA07C(u64, u64, void*) __asm__("Fn_71009AA07C");
u32 Fn_71009AA0F0(u64, u64, u64) __asm__("Fn_71009AA0F0");
void Fn_71009AA158(void*, u64, u64, u64, void*) __asm__("Fn_71009AA158") NOCAPTURE;
Floats3f Fn_71009AA270(u64, u64, u64) __asm__("Fn_71009AA270");
void Fn_71009AA384(void*, u64) __asm__("Fn_71009AA384");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_ParamEntity9AA2A0(u64, u64) __asm__("_Z17ParamEntity9AA2A0PK8ParamSetP11EntityWorld");

struct Obj9A9D54 {
    u8 mPad0[0x54];
    f32 mUnk54;  // 0x54
};

void Fn_71009A9D54(Obj9A9D54* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_71009A9D54");

// 0x71009A9D54
void Fn_71009A9D54(Obj9A9D54* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    Fn_71009AA384(self, a1);
    u32 v0 = At<u32>(a4, 0x0);
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 r1 = Fn_FindKind7AA90231(a1, (u64)v0);
    void* m2;
    if (r1 == 0) {
        m2 = self;
    } else {
        Floats3f r2 = Fn_71009AA054(a1, r1, a4);
        At<f32>(frame, 0x0) = r2.f0;
        At<f32>(frame, 0x4) = r2.f1;
        At<f32>(frame, 0x8) = r2.f2;
        Floats2f r3 = Fn_71009AA07C(a1, r1, a4);
        self->mUnk54 = r3.f1;
        m2 = self;
    }
    Fn_71009AA158((u8*)m2 + 0x58, a1, a2, a3, (frame + 0x0));
    u32 r5 = Fn_71009AA0F0(a2, a1, 0x9);
    f32 m36;
    f32 m34;
    f32 m35;
    if ((u32)(r5 + 0x1u) == 0) {
        m36 = 0.0f;
        m34 = 0.0f;
        m35 = 0.0f;
    } else {
        u32 t0 = (u32)(r5 & 0x1FFFFu);
        u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        f32 m30;
        f32 m28;
        f32 m29;
        if (v1 == 0) {
            m30 = 0.0f;
            m28 = 0.0f;
            m29 = 0.0f;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            f32 m24;
            f32 m22;
            f32 m23;
            if (v2 != r5) {
                m24 = 0.0f;
                m22 = 0.0f;
                m23 = 0.0f;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                f32 m18;
                f32 m16;
                f32 m17;
                if (t3 != 0x2u) {
                    m18 = 0.0f;
                    m16 = 0.0f;
                    m17 = 0.0f;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 r6 = Fn_ParamEntity9AA2A0(v4, a1);
                    f32 m12;
                    f32 m10;
                    f32 m11;
                    if (r6 != 0) {
                        u64 v5 = At<u64>((void*)r6, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u32 r7 = ((u32 (*)(u64))v6)(r6);
                        f32 m5;
                        f32 m3;
                        f32 m4;
                        if (r7 != 0xF0240D23u) {
                            m5 = 0.0f;
                            m3 = 0.0f;
                            m4 = 0.0f;
                        } else {
                            u32 v7 = At<u32>((void*)r6, 0x18);
                            At<u32>((void*)m2, 0x8C) = v7;
                            f32 v8 = At<f32>((void*)r6, 0x168);
                            f32 t4 = v8 * 0.0f;
                            f32 t5 = t4 / 10.0f;
                            Floats4f r8 = Fn_710009BEF8((u8*)r6 + 0xC0, t5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t6 = r8.f0 + 0.0f;
                            f32 t7 = v8 / 10.0f;
                            f32 t8 = r8.f1 + 0.0f;
                            f32 t9 = r8.f2 + 0.0f;
                            Floats4f r9 = Fn_710009BEF8((u8*)r6 + 0xC0, t7, r8.f1, r8.f2, r8.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t10 = t6 + r9.f0;
                            f32 t11 = v8 + v8;
                            f32 t12 = t8 + r9.f1;
                            f32 t13 = t9 + r9.f2;
                            f32 t14 = t11 / 10.0f;
                            Floats4f r10 = Fn_710009BEF8((u8*)r6 + 0xC0, t14, r9.f1, r9.f2, r9.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t15 = t10 + r10.f0;
                            f32 t16 = t12 + r10.f1;
                            f32 t17 = t13 + r10.f2;
                            f32 t18 = v8 * 3.0f;
                            f32 t19 = t18 / 10.0f;
                            Floats4f r11 = Fn_710009BEF8((u8*)r6 + 0xC0, t19, t18, r10.f2, r10.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t20 = t15 + r11.f0;
                            f32 t21 = t16 + r11.f1;
                            f32 t22 = t17 + r11.f2;
                            f32 t23 = v8 * 4.0f;
                            f32 t24 = t23 / 10.0f;
                            Floats4f r12 = Fn_710009BEF8((u8*)r6 + 0xC0, t24, r11.f1, r11.f2, r11.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t25 = t20 + r12.f0;
                            f32 t26 = t21 + r12.f1;
                            f32 t27 = t22 + r12.f2;
                            f32 t28 = v8 * 5.0f;
                            f32 t29 = t28 / 10.0f;
                            Floats4f r13 = Fn_710009BEF8((u8*)r6 + 0xC0, t29, t28, r12.f2, r12.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t30 = t25 + r13.f0;
                            f32 t31 = t26 + r13.f1;
                            f32 t32 = t27 + r13.f2;
                            f32 t33 = v8 * 6.0f;
                            f32 t34 = t33 / 10.0f;
                            Floats4f r14 = Fn_710009BEF8((u8*)r6 + 0xC0, t34, r13.f1, r13.f2, r13.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t35 = t30 + r14.f0;
                            f32 t36 = t31 + r14.f1;
                            f32 t37 = t32 + r14.f2;
                            f32 t38 = v8 * 7.0f;
                            f32 t39 = t38 / 10.0f;
                            Floats4f r15 = Fn_710009BEF8((u8*)r6 + 0xC0, t39, t38, r14.f2, r14.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t40 = t35 + r15.f0;
                            f32 t41 = t36 + r15.f1;
                            f32 t42 = t37 + r15.f2;
                            f32 t43 = v8 * 8.0f;
                            f32 t44 = t43 / 10.0f;
                            Floats4f r16 = Fn_710009BEF8((u8*)r6 + 0xC0, t44, r15.f1, r15.f2, r15.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                            f32 t45 = t40 + r16.f0;
                            f32 t46 = t41 + r16.f1;
                            f32 t47 = t42 + r16.f2;
                            [[gnu::nodebug]] f32 t48 = v8 * 9.0f;
                            f32 t49 = t48 / 10.0f;
                            Floats3f r17 = ((Floats3f (*)(void*, f32))Fn_710009BEF8)((u8*)r6 + 0xC0, t49);
                            f32 t50 = t45 + r17.f0;
                            f32 t51 = t46 + r17.f1;
                            f32 t52 = t47 + r17.f2;
                            f32 v9 = G_71013BEC88;
                            f32 t53 = t50 * v9;
                            f32 t54 = t51 * v9;
                            f32 t55 = t52 * v9;
                            m5 = t53;
                            m3 = t54;
                            m4 = t55;
                        }
                        m12 = m5;
                        m10 = m3;
                        m11 = m4;
                    } else {
                        m12 = 0.0f;
                        m10 = 0.0f;
                        m11 = 0.0f;
                    }
                    m18 = m12;
                    m16 = m10;
                    m17 = m11;
                }
                m24 = m18;
                m22 = m16;
                m23 = m17;
            }
            m30 = m24;
            m28 = m22;
            m29 = m23;
        }
        m36 = m30;
        m34 = m28;
        m35 = m29;
    }
    At<f32>((void*)m2, 0xB8) = m36;
    At<f32>((void*)m2, 0xBC) = m34;
    At<f32>((void*)m2, 0xC0) = m35;
    u64 r18 = Fn_71001CFE90();
    Floats3f r19 = Fn_71009AA270(a1, a2, r18);
    At<f32>((void*)m2, 0x48) = r19.f0;
    At<f32>((void*)m2, 0x4C) = r19.f1;
    At<f32>((void*)m2, 0x50) = r19.f2;
    At<f32>((void*)m2, 0xB4) = r19.f1;
    At<u32>((void*)m2, 0xB0) = 0x3F800000;
    Fn_710063C3CC(m2, a1, a2, a4, 0.0f);
}
