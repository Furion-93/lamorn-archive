// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
void Fn_710050C7B0(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710050C7B0");
u64 Fn_7100E9D91C(u64, u64) __asm__("Fn_7100E9D91C");
Floats4f Fn_7100E9D98C(u64, u64, u64, void*, void*, f32, f32) __asm__("Fn_7100E9D98C");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_VecHolderEA49D0_Get(void*) __asm__("_ZNK15VecHolderEA49D03GetEv");

struct ObjE9DB6C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u32 mUnk54;  // 0x54
    u8 mUnk58;  // 0x58
};

void InitE9DB6C(ObjE9DB6C* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x7100E9DB6C
void InitE9DB6C(ObjE9DB6C* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(a4, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    void* m64;
    if (r0 == 0) {
        m64 = self;
    } else {
        self->mUnk18 = 0x0;
        self->mUnk58 = 0x0;
        u64 v1 = At<u64>((void*)r0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x90);
        Floats3f r1 = ((Floats3f (*)(u64, u64, u64))v2)(r0, a1, 0x1);
        u64 v3 = self->mUnk28;
        self->mUnk40 = r1.f0;
        self->mUnk44 = r1.f1;
        self->mUnk48 = r1.f2;
        u64 v4 = self->mUnk10;
        f32 v5 = At<f32>((void*)v4, 0x190);
        u64 v6 = At<u64>((void*)v3, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x60);
        ((void (*)(u64, f32))v7)(v3, v5);
        u64 v8 = self->mUnk20;
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x60);
        ((void (*)(u64, f32))v10)(v8, 0.0f);
        u64 v11 = At<u64>(a2, 0x38);
        At<u32>(loc10, 0x4) = 0x0;
        f32 v12 = At<f32>((void*)v11, 0x8);
        f32 v13 = At<f32>((void*)v11, 0x28);
        u32 t0 = __builtin_bit_cast(u32, v12);
        At<f32>(loc10, 0x0) = v12;
        At<f32>(loc10, 0x8) = v13;
        if ((u32)(0x7F800000u & (u32)~t0) == 0) {
            u64 v14 = At<u64>((void*)r0, 0x0);
            u64 v15 = At<u64>((void*)v14, 0xA8);
            u64 r4 = ((u64 (*)(u64, u64, f32, f32))v15)(r0, a1, v12, v13);
            f32 v16 = At<f32>((void*)r4, 0x8);
            At<u32>(loc10, 0x4) = 0x0;
            At<f32>(loc10, 0x0) = v16;
            f32 v17 = At<f32>((void*)r4, 0x28);
            u32 t1 = __builtin_bit_cast(u32, v16);
            u32 t2 = __builtin_bit_cast(u32, v17);
            At<f32>(loc10, 0x8) = v17;
            u32 t3 = (u32)(0x7F800000u & ~ t1);
            u32 t4 = (u32)(t2 & 0x7F800000u);
            if ((t3 != 0x0u) ? t4 == 0x7F800000u : 1) {
                u64 v18 = At<u64>(G_71013BFD50, 0);
                u32 v19 = At<u32>(G_71013BFD50, 0x8);
                At<u64>(loc10, 0x0) = v18;
                At<u32>(loc10, 0x8) = v19;
            } else {
                f32 t5 = __builtin_elementwise_fma(v16, v16, 0.0f);
                f32 t6 = __builtin_elementwise_fma(v17, v17, t5);
                f32 v20 = At<f32>(G_71013BE960, 0);
                if (t6 >= v20) {
                    Fn_NormalizeInPlace66BAEC((loc10 + 0x0));
                } else {
                    u64 v21 = At<u64>(G_71013BFD50, 0);
                    u32 v22 = At<u32>(G_71013BFD50, 0x8);
                    At<u64>(loc10, 0x0) = v21;
                    At<u32>(loc10, 0x8) = v22;
                }
            }
        } else {
            u32 t7 = __builtin_bit_cast(u32, v13);
            u32 t8 = (u32)(t7 & 0x7F800000u);
            if (t8 == 0x7F800000u) {
                u64 v23 = At<u64>((void*)r0, 0x0);
                u64 v24 = At<u64>((void*)v23, 0xA8);
                u64 r6 = ((u64 (*)(u64, u64, f32, f32))v24)(r0, a1, v12, v13);
                f32 v25 = At<f32>((void*)r6, 0x8);
                At<u32>(loc10, 0x4) = 0x0;
                At<f32>(loc10, 0x0) = v25;
                f32 v26 = At<f32>((void*)r6, 0x28);
                u32 t9 = __builtin_bit_cast(u32, v25);
                u32 t10 = __builtin_bit_cast(u32, v26);
                At<f32>(loc10, 0x8) = v26;
                u32 t11 = (u32)(0x7F800000u & ~ t9);
                u32 t12 = (u32)(t10 & 0x7F800000u);
                if ((t11 != 0x0u) ? t12 == 0x7F800000u : 1) {
                    u64 v27 = At<u64>(G_71013BFD50, 0);
                    u32 v28 = At<u32>(G_71013BFD50, 0x8);
                    At<u64>(loc10, 0x0) = v27;
                    At<u32>(loc10, 0x8) = v28;
                } else {
                    f32 t13 = __builtin_elementwise_fma(v25, v25, 0.0f);
                    f32 t14 = __builtin_elementwise_fma(v26, v26, t13);
                    f32 v29 = At<f32>(G_71013BE960, 0);
                    if (t14 >= v29) {
                        Fn_NormalizeInPlace66BAEC((loc10 + 0x0));
                    } else {
                        u64 v30 = At<u64>(G_71013BFD50, 0);
                        u32 v31 = At<u32>(G_71013BFD50, 0x8);
                        At<u64>(loc10, 0x0) = v30;
                        At<u32>(loc10, 0x8) = v31;
                    }
                }
            } else {
                f32 t15 = __builtin_elementwise_fma(v12, v12, 0.0f);
                f32 t16 = __builtin_elementwise_fma(v13, v13, t15);
                f32 v32 = At<f32>(G_71013BE960, 0);
                if (t16 >= v32) {
                    Fn_NormalizeInPlace66BAEC((loc10 + 0x0));
                } else {
                    u64 v33 = At<u64>((void*)r0, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0xA8);
                    u64 r9 = ((u64 (*)(u64, u64, f32, f32, f32))v34)(r0, a1, t16, v32, 0.0f);
                    f32 v35 = At<f32>((void*)r9, 0x8);
                    At<u32>(loc10, 0x4) = 0x0;
                    At<f32>(loc10, 0x0) = v35;
                    f32 v36 = At<f32>((void*)r9, 0x28);
                    u32 t17 = __builtin_bit_cast(u32, v35);
                    u32 t18 = __builtin_bit_cast(u32, v36);
                    At<f32>(loc10, 0x8) = v36;
                    u32 t19 = (u32)(0x7F800000u & ~ t17);
                    u32 t20 = (u32)(t18 & 0x7F800000u);
                    if ((t19 != 0x0u) ? t20 == 0x7F800000u : 1) {
                        u64 v37 = At<u64>(G_71013BFD50, 0);
                        u32 v38 = At<u32>(G_71013BFD50, 0x8);
                        At<u64>(loc10, 0x0) = v37;
                        At<u32>(loc10, 0x8) = v38;
                    } else {
                        f32 t21 = __builtin_elementwise_fma(v35, v35, 0.0f);
                        f32 t22 = __builtin_elementwise_fma(v36, v36, t21);
                        f32 v39 = At<f32>(G_71013BE960, 0);
                        if (t22 >= v39) {
                            Fn_NormalizeInPlace66BAEC((loc10 + 0x0));
                        } else {
                            u64 v40 = At<u64>(G_71013BFD50, 0);
                            u32 v41 = At<u32>(G_71013BFD50, 0x8);
                            At<u64>(loc10, 0x0) = v40;
                            At<u32>(loc10, 0x8) = v41;
                        }
                    }
                }
            }
        }
        u64 v42 = At<u64>(loc10, 0x0);
        At<u64>(self, 0x4C) = v42;
        u32 v43 = At<u32>(loc10, 0x8);
        self->mUnk54 = v43;
        u32 v44 = (u32)At<u8>(a2, 0x3A0);
        u64 m61;
        u64 m59;
        f32 m54;
        f32 m58;
        if (((v44 >> 2) & 1) != 0) {
            Floats3f r11 = Fn_VecHolderEA49D0_Get((u8*)a2 + 0x31C);
            u64 v45 = At<u64>((void*)r0, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x90);
            Floats3f r12 = ((Floats3f (*)(u64, u64, u64))v46)(r0, a1, 0x1);
            f32 t23 = r12.f1 - r11.f1;
            f32 t24 = r12.f0 - r11.f0;
            u64 v47 = self->mUnk10;
            f32 t25 = r12.f2 - r11.f2;
            f32 v48 = At<f32>(loc10, 0x0);
            f32 v49 = At<f32>(loc10, 0x4);
            u64 v50 = self->mUnk38;
            f32 t26 = v49 * t23;
            f32 v51 = At<f32>(loc10, 0x8);
            f32 t27 = __builtin_elementwise_fma(t24, v48, t26);
            [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(t24, 0.0f, t23);
            f32 v52 = At<f32>((void*)v47, 0x190);
            f32 v53 = At<f32>((void*)v47, 0x19C);
            f32 t29 = __builtin_elementwise_fma(t25, v51, t27);
            f32 t30 = v52 - t29;
            f32 t31 = (t30 >= 0.0f) ? v52 : t29;
            f32 t32 = t31 - v53;
            f32 t33 = (t32 >= 0.0f) ? v53 : t31;
            f32 v54 = At<f32>((void*)v47, 0x188);
            u64 v55 = At<u64>((void*)v50, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x30);
            ((void (*)(u64, f32, f32, f32, f32, f32))v56)(v50, v54, v53, t32, t30, t26);
            u64 v57 = self->mUnk38;
            f32 t34 = __builtin_elementwise_fma(-(t25), 0.0f, -(t28));
            u64 v58 = At<u64>((void*)v57, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x38);
            m61 = v59;
            m59 = v57;
            m54 = t34;
            m58 = t33;
        } else {
            u64 v60 = self->mUnk10;
            u64 v61 = self->mUnk38;
            f32 v62 = At<f32>((void*)v60, 0x190);
            f32 v63 = At<f32>((void*)v60, 0x188);
            u64 v64 = At<u64>((void*)v61, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x60);
            m61 = v65;
            m59 = v61;
            m54 = v63;
            m58 = v62;
        }
        ((void (*)(u64, f32, f32, f32))m61)(m59, m54, JUNK_S(1), JUNK_S(2));
        u64 v66 = self->mUnk28;
        u64 v67 = At<u64>((void*)v66, 0x0);
        u64 v68 = At<u64>((void*)v67, 0x60);
        ((void (*)(u64, f32))v68)(v66, m58);
        u64 v69 = self->mUnk38;
        u64 v70 = At<u64>((void*)v69, 0x0);
        u64 v71 = At<u64>((void*)v70, 0x50);
        f32 r16 = ((f32 (*)(u64))v71)(v69);
        Floats4f r17 = Fn_7100E9D98C(a1, a3, r0, a4, (loc10 + 0x0), m58, r16);
        At<f32>(loc4, 0x0) = r17.f0;
        At<f32>(loc4, 0x4) = r17.f1;
        At<f32>(loc4, 0x8) = r17.f2;
        Fn_710050C7B0((loc4 + 0x0), a4, G_71013BFA88, r17.f0, r17.f1, r17.f2, r17.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6));
        m64 = self;
    }
    u64 r19 = Fn_7100E9D91C(a1, a3);
    u32 t35 = (u32)((u32)r19 & 0x1u);
    At<u8>((void*)m64, 0x58) = (u8)t35;
}
