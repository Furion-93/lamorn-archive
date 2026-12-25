// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor10D2F98.py (256, 220 of them count), 98 %
// / 96 % covered; --mutate 24: 21 caught, 2 not executed, 1 not caught: +0x684 (the 1 stored to the flag at +0xAC of
// the motion entity becomes 0): equiv compares the 8 bytes {float +0xA8, flag} as a double as well, and two doubles
// next to zero count as equal.
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100F91970=2:0 tools/equiv.py 0x71010D2F98 --real --no-step-in \
//     --max-insns 20000 --max-calls 200 --native 0x7100F8419C,0x7100F91A58,0x7100FCFE10,0x710122CFE4,0x710073A394,\
//     0x7100490DAC
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
void Fn_710016D764(void*, void*, f32) __asm__("Fn_710016D764");
Result Fn_710016E150(void*, void*) __asm__("Fn_710016E150");
void Fn_7100174428(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100174428");
u64 Fn_7100F91970(u64, void*) __asm__("Fn_7100F91970");
u64 Fn_71010D3EFC(void*, void*) __asm__("Fn_71010D3EFC");
f32 Fn_LevelValue3ADC58(void*, void*) __asm__("_Z16LevelValue3ADC58P16LevelOwner3ADC58P11EntityWorld");
struct Floats3f {
    f32 f0, f1, f2;
};
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj10D2F98 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x30];
    f32 mUnk70;  // 0x70
};

u32 Get10D2F98(Obj10D2F98* self, u8* a1, f32 f0);

// 0x71010D2F98
u32 Get10D2F98(Obj10D2F98* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk18;
    u64 m31;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;  // warm 1
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;  // warm 2
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;  // warm 3
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x228A335Du) {
            goto tail0;  // warm 4
        }
        m31 = v1;
        goto tail2;
    }
    tail0:;
    {
        m31 = 0x0;
    }
    tail2:;
    u32 v6 = (u32)At<u8>((void*)m31, 0x550);
    if (v6 != 0) {
        goto tail3;
    }
    {
        u32 v7 = (u32)At<u8>((void*)m31, 0x551);
        if (!(v7 == 0)) {
            goto tail3;
        }
        goto tail4;
    }
    tail3:;
    {
        f32 v8 = At<f32>((void*)m31, 0x444);
        At<f32>((void*)m31, 0x448) = v8;
        u32 v9 = (u32)At<u8>((void*)m31, 0x404);
        u64 m675;
        if (v9 == 0) {
            Fn_710016D764(self, a1, f0);
            u32 v10 = self->mUnk18;
            u64 m58;
            if ((u32)(v10 + 0x1u) == 0) {
                goto tail6;  // warm 5
            }
            {
                u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
                u64 t5 = (u64)((u64)a1 + (t4 << 4));
                u64 t6 = (u64)((u8*)t5) + 0x570160ull;
                u64 v11 = At<u64>((void*)t6, 0x0);
                if (v11 == 0) {
                    goto tail6;  // warm 6
                }
                u32 v12 = At<u32>((void*)v11, 0x18);
                if (v12 != v10) {
                    goto tail6;  // warm 7
                }
                u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                u32 t7 = (u32)(v13 & 0x6u);
                if (t7 != 0x2u) {
                    goto tail6;  // warm 8
                }
                u64 v14 = At<u64>((void*)v11, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x10);
                u64 r2 = ((u64 (*)(u64))v15)(v11);
                if ((u32)r2 != 0x228A335Du) {
                    goto tail6;  // warm 9
                }
                m58 = v11;
                goto tail8;
            }
            tail6:;
            {
                m58 = 0x0;
            }
            tail8:;
            u32 v16 = self->mUnk18;
            u64 t8 = (u64)((u64)v16 & 0x1FFFFull);
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
            u64 v17 = At<u64>((void*)t10, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x10);
            ((void (*)(u64))v19)(v17);
            u32 v20 = self->mUnk18;
            u64 t11 = (u64)((u64)v20 & 0x1FFFFull);
            u64 v21 = At<u64>((void*)v17, 0x20);
            u64 v22 = At<u64>((void*)v21, 0x38);
            f32 v23 = At<f32>((void*)v22, 0x8);
            u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
            u64 v24 = At<u64>((void*)t13, 0x0);
            f32 v25 = At<f32>((void*)v22, 0x18);
            f32 v26 = At<f32>((void*)v22, 0x28);
            u64 v27 = At<u64>((void*)v24, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x10);
            ((void (*)(u64))v28)(v24);
            u32 v29 = At<u32>((void*)v24, 0xD8);
            u64 t14 = (u64)((u64)v29 & 0x1FFFFull);
            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
            u64 v30 = At<u64>((void*)t16, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x10);
            ((void (*)(u64))v32)(v30);
            u32 v33 = (u32)At<u8>((void*)v30, 0x115);
            if (v33 == 0) {
                At<u32>(self, 0x2C) = 0x0;  // warm 10
                At<u64>(self, 0x24) = 0x0;  // warm 10
                At<f32>(self, 0x34) = v23;  // warm 10
                At<f32>(self, 0x38) = v25;  // warm 10
                self->mUnk3C = v26;  // warm 10
                At<u32>(self, 0x30) = 0x0;  // warm 10
            } else {
                u64 v34 = self->mUnk08;
                f32 v35 = At<f32>(self, 0x30);
                f32 v36 = At<f32>((void*)v34, 0x5C);
                f32 t17 = __builtin_elementwise_fma(v36, f0, v35);
                At<f32>(self, 0x30) = t17;
                f32 r6 = Fn_LevelValue3ADC58(self, a1);
                f32 t18 = t17 - r6;
                u32 v37 = self->mUnk18;
                f32 t19 = (t18 >= 0.0f) ? r6 : t17;
                At<f32>(self, 0x30) = t19;
                u64 m76;
                if ((u32)(v37 + 0x1u) == 0) {
                    goto tail9;  // warm 11
                }
                {
                    u64 t20 = (u64)((u64)v37 & 0x1FFFFull);
                    u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                    u64 v38 = At<u64>((void*)t22, 0x0);
                    if (v38 == 0) {
                        goto tail9;  // warm 12
                    }
                    u32 v39 = At<u32>((void*)v38, 0x18);
                    if (v39 != v37) {
                        goto tail9;  // warm 13
                    }
                    u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                    u32 t23 = (u32)(v40 & 0x6u);
                    if (t23 != 0x2u) {
                        goto tail9;  // warm 14
                    }
                    u64 v41 = At<u64>((void*)v38, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x10);
                    u64 r7 = ((u64 (*)(u64, f32, f32))v42)(v38, t19, t18);
                    if ((u32)r7 != 0x228A335Du) {
                        goto tail9;  // warm 15
                    }
                    m76 = v38;
                    goto tail11;
                }
                tail9:;
                {
                    m76 = 0x0;
                }
                tail11:;
                u32 v43 = (u32)At<u8>((void*)m76, 0x553);
                u32 m85;
                if (v43 == 0) {
                    m85 = 0x0;
                } else {
                    u64 v44 = (u64)(s32)At<u32>((void*)m76, 0x100);
                    u64 v45 = At<u64>((void*)m76, 0xF8);
                    u64 t25 = (u64)&((Elem10*)((u8*)v45))[v44];
                    u64 v46 = At<u64>((void*)t25, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x78);
                    u64 r8 = ((u64 (*)(u64, f32, f32))v48)(v46, 0.0f, 0.0f);
                    m85 = (u32)r8;
                }
                u32 v49 = self->mUnk18;
                u64 m103;
                if ((u32)(v49 + 0x1u) == 0) {
                    goto tail12;  // warm 16
                }
                {
                    u64 t26 = (u64)((u64)v49 & 0x1FFFFull);
                    u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                    u64 v50 = At<u64>((void*)t28, 0x0);
                    if (v50 == 0) {
                        goto tail12;  // warm 17
                    }
                    u32 v51 = At<u32>((void*)v50, 0x18);
                    if (v51 != v49) {
                        goto tail12;  // warm 18
                    }
                    u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                    u32 t29 = (u32)(v52 & 0x6u);
                    if (t29 != 0x2u) {
                        goto tail12;  // warm 19
                    }
                    u64 v53 = At<u64>((void*)v50, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x10);
                    u64 r9 = ((u64 (*)(u64, f32, f32))v54)(v50, 0.0f, 0.0f);
                    if ((u32)r9 != 0x228A335Du) {
                        goto tail12;  // warm 20
                    }
                    m103 = v50;
                    goto tail14;
                }
                tail12:;
                {
                    m103 = 0x0;
                }
                tail14:;
                At<f32>(frame, 0xC) = v26;
                At<f32>(frame, 0x10) = v25;
                At<f32>(frame, 0x14) = v23;
                void* m110;
                void* m109;
                void* m108;
                v4f m240;
                f32 m228;
                f32 m239;
                if (((m85 >> 0) & 1) != 0) {
                    m110 = (u8*)m103 + 0x210;  // warm 21
                    m109 = (u8*)m103 + 0x20C;  // warm 21
                    m108 = (u8*)m103 + 0x214;  // warm 21
                    goto tail15;  // warm 21
                }
                {
                    u32 v55 = (u32)At<u8>((void*)m103, 0x3BC);
                    if (!(v55 == 0)) {
                        m110 = (u8*)m103 + 0x3B4;
                        m109 = (u8*)m103 + 0x3B0;
                        m108 = (u8*)m103 + 0x3B8;
                        goto tail15;
                    }
                    m240 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m228 = 0.0f;
                    m239 = 0.0f;
                    goto tail16;
                }
                tail15:;
                {
                    f32 v56 = At<f32>((void*)m110, 0x0);
                    u32 v57 = self->mUnk18;
                    u64 t30 = (u64)((u64)v57 & 0x1FFFFull);
                    f32 v58 = At<f32>((void*)m109, 0x0);
                    f32 v59 = At<f32>((void*)m108, 0x0);
                    u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
                    u64 v60 = At<u64>((void*)t32, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x0);
                    u64 v62 = At<u64>((void*)v61, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32, f32))v62)(v60, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 v63 = At<u64>((void*)v60, 0x20);
                    f32 v64 = self->mUnk70;
                    u64 v65 = At<u64>((void*)v63, 0x38);
                    f32 v66 = At<f32>((void*)v65, 0x4);
                    f32 v67 = At<f32>((void*)v65, 0xC);
                    f32 v68 = At<f32>((void*)v65, 0x14);
                    f32 v69 = At<f32>((void*)v65, 0x24);
                    f32 v70 = At<f32>((void*)v65, 0x1C);
                    f32 v71 = At<f32>((void*)v65, 0x2C);
                    f32 t33 = v66 * v64;
                    f32 t34 = v68 * v64;
                    f32 t35 = v69 * v64;
                    f32 t36 = v67 - t33;
                    f32 t37 = v70 - t34;
                    f32 v72 = At<f32>(G_71013BEE0C, 0);
                    f32 t38 = v71 - t35;
                    f32 t39 = __builtin_fabsf(v58 - t36);
                    v4f m217;
                    f32 m208;
                    f32 m216;
                    if (!(t39 < v72)) {
                        goto tail17;
                    }
                    {
                        f32 t40 = __builtin_fabsf(v56 - t37);
                        if (!(t40 < v72)) {
                            goto tail17;
                        }
                        f32 t41 = __builtin_fabsf(v59 - t38);
                        if (t41 < v72) {
                            goto tail19;  // warm 22
                        } else {
                            goto tail17;
                        }
                        tail19:;
                        {
                        }
                        m217 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m208 = 0.0f;
                        m216 = 0.0f;
                        goto tail21;
                    }
                    tail17:;
                    {
                        new ((frame + 0x48)) Result(Fn_710016E150(self, a1));
                        u32 v73 = (u32)At<u8>(frame, 0x58);
                        v4f m197;
                        f32 m188;
                        f32 m196;
                        if (v73 == 0) {
                            goto tail22;  // warm 23
                        }
                        {
                            u32 v74 = self->mUnk18;
                            f32 t42 = v58 - t36;
                            f32 t43 = v56 - t37;
                            f32 t44 = v59 - t38;
                            u64 t45 = (u64)((u64)v74 & 0x1FFFFull);
                            u64 t47 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t45];
                            u64 v75 = At<u64>((void*)t47, 0x0);
                            u64 v76 = At<u64>((void*)v75, 0x0);
                            u64 v77 = At<u64>((void*)v76, 0x10);
                            ((void (*)(u64))v77)(v75);
                            f32 v78 = At<f32>(frame, 0x48);
                            f32 v79 = At<f32>(frame, 0x4C);
                            f32 t48 = t43 * v79;
                            f32 v80 = At<f32>(frame, 0x50);
                            f32 v81 = At<f32>(frame, 0x54);
                            u64 v82 = self->mUnk08;
                            f32 t49 = __builtin_elementwise_fma(t42, v78, t48);
                            f32 t50 = __builtin_elementwise_fma(t44, v80, t49);
                            f32 t51 = v79 * t50;
                            f32 t52 = v80 * t50;
                            f32 t53 = v78 * t50;
                            f32 t54 = t43 - t51;
                            f32 t55 = t44 - t52;
                            f32 t56 = v56 * v79;
                            f32 t57 = __builtin_elementwise_fma(v78, v58, t56);
                            f32 t58 = t42 - t53;
                            f32 t59 = __builtin_elementwise_fma(v80, v59, t57);
                            f32 t60 = __builtin_fabsf(t59 - v81);
                            f32 v83 = At<f32>((void*)v82, 0x160);
                            v4f m161;
                            f32 m154;
                            f32 m160;
                            if (!(!(t60 <= v83))) {
                                goto tail23;
                            }
                            {
                                u64 v84 = At<u64>((void*)v75, 0x20);
                                f32 t61 = t54 * t54;
                                f32 t62 = __builtin_elementwise_fma(t58, t58, t61);
                                u64 v85 = At<u64>((void*)v84, 0x38);
                                f32 t63 = __builtin_elementwise_fma(t55, t55, t62);
                                f32 v86 = At<f32>((void*)v85, 0x8);
                                f32 v87 = At<f32>((void*)v85, 0x18);
                                f32 v88 = At<f32>((void*)v85, 0x28);
                                f32 t64 = t54 * v87;
                                f32 t65 = __builtin_elementwise_fma(v86, t58, t64);
                                f32 t66 = __builtin_elementwise_fma(v88, t55, t65);
                                f32 m113;
                                f32 m116;
                                f32 m115;
                                f32 m112;
                                u32 m118;
                                v4f m129;
                                f32 m125;
                                f32 m128;
                                if ((t66 < 0.0f) ? !(t63 < 0.25f) : 1) {
                                    goto tail23;
                                } else {
                                    f32 t67 = v79 * v87;
                                    f32 t68 = __builtin_elementwise_fma(v86, v78, t67);
                                    f32 t69 = __builtin_elementwise_fma(v88, v80, t68);
                                    f32 t70 = v78 * t69;
                                    f32 t71 = v86 - t70;
                                    u32 t72 = __builtin_bit_cast(u32, t71);
                                    if ((u32)(0x7F800000u & (u32)~t72) == 0) {
                                        goto tail22;
                                    } else {
                                        f32 t73 = v79 * t69;
                                        f32 t74 = v87 - t73;
                                        u32 t75 = __builtin_bit_cast(u32, t74);
                                        if ((u32)(0x7F800000u & (u32)~t75) == 0) {
                                            goto tail22;
                                        } else {
                                            f32 t76 = v80 * t69;
                                            f32 t77 = v88 - t76;
                                            u32 t78 = __builtin_bit_cast(u32, t77);
                                            if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                                                goto tail22;
                                            } else {
                                                f32 t79 = t74 * t74;
                                                f32 t80 = __builtin_elementwise_fma(t71, t71, t79);
                                                f32 t81 = __builtin_elementwise_fma(t77, t77, t80);
                                                f32 v89 = At<f32>(G_71013BE960, 0);
                                                m113 = t81;
                                                m116 = v89;
                                                m115 = t74;
                                                m112 = t71;
                                                m118 = t78;
                                                goto tail24;
                                            }
                                        }
                                    }
                                }
                                tail24:;
                                {
                                    v4f m123;
                                    f32 m120;
                                    f32 m122;
                                    if (!(m113 >= m116)) {
                                        m123 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m120 = 0.0f;
                                        m122 = 0.0f;
                                    } else {
                                        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m115, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m112, vdupq_n_f32(0), 0), 1);
                                        f64 t83 = __builtin_bit_cast(f64, (u64)m118);
                                        v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                                        v4f t85 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t82), 1));
                                        v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t87 = vcombine_f32(vget_low_f32(vaddq_f32(t86, t84)), vdup_n_f32(0));
                                        v4f t88 = vcombine_f32(vpadd_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                                        v4f t89 = vcombine_f32(vrsqrte_f32(vget_low_f32(t88)), vdup_n_f32(0));
                                        v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                                        v4f t91 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                                        v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
                                        v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                                        v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t88), vget_low_f32(t93)), vdup_n_f32(0));
                                        v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                                        v4f t96 = vmulxq_laneq_f32(t85, t95, 0);
                                        f32 t97 = vgetq_lane_f32(t96, 2);
                                        f32 t98 = vgetq_lane_f32(t96, 1);
                                        m123 = t96;
                                        m120 = t98;
                                        m122 = t97;
                                    }
                                    m129 = m123;
                                    m125 = m120;
                                    m128 = m122;
                                }
                                m161 = m129;
                                m154 = m125;
                                m160 = m128;
                                goto tail28;
                            }
                            tail23:;
                            {
                                u32 t99 = __builtin_bit_cast(u32, t58);
                                v4f m150;
                                f32 m147;
                                f32 m149;
                                if ((u32)(0x7F800000u & (u32)~t99) == 0) {
                                    goto tail29;  // warm 24
                                }
                                {
                                    u32 t100 = __builtin_bit_cast(u32, t54);
                                    if ((u32)(0x7F800000u & (u32)~t100) == 0) {
                                        goto tail29;  // warm 25
                                    }
                                    u32 t101 = __builtin_bit_cast(u32, t55);
                                    if ((u32)(0x7F800000u & (u32)~t101) == 0) {
                                        goto tail29;  // warm 26
                                    }
                                    f32 t102 = t54 * t54;
                                    f32 t103 = __builtin_elementwise_fma(t58, t58, t102);
                                    f32 v90 = At<f32>(G_71013BE960, 0);
                                    f32 t104 = __builtin_elementwise_fma(t55, t55, t103);
                                    v4f m143;
                                    f32 m140;
                                    f32 m142;
                                    if (!(t104 >= v90)) {
                                        m143 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m140 = 0.0f;
                                        m142 = 0.0f;
                                    } else {
                                        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 1);
                                        f64 t106 = __builtin_bit_cast(f64, (u64)t101);
                                        v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                                        v4f t108 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t105), 1));
                                        v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t106, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t110 = vcombine_f32(vget_low_f32(vaddq_f32(t109, t107)), vdup_n_f32(0));
                                        v4f t111 = vcombine_f32(vpadd_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                                        v4f t112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t111)), vdup_n_f32(0));
                                        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                                        v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t113)), vdup_n_f32(0));
                                        v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
                                        v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
                                        v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t111), vget_low_f32(t116)), vdup_n_f32(0));
                                        v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
                                        v4f t119 = vmulxq_laneq_f32(t108, t118, 0);
                                        f32 t120 = vgetq_lane_f32(t119, 2);
                                        f32 t121 = vgetq_lane_f32(t119, 1);
                                        m143 = t119;
                                        m140 = t121;
                                        m142 = t120;
                                    }
                                    m150 = m143;
                                    m147 = m140;
                                    m149 = m142;
                                    goto tail31;
                                }
                                tail29:;
                                {
                                    m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m147 = 0.0f;
                                    m149 = 0.0f;
                                }
                                tail31:;
                                m161 = m150;
                                m154 = m147;
                                m160 = m149;
                            }
                            tail28:;
                            m197 = m161;
                            m188 = m154;
                            m196 = m160;
                            goto tail32;
                        }
                        tail22:;
                        {
                            m197 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m188 = 0.0f;
                            m196 = 0.0f;
                        }
                        tail32:;
                        m217 = m197;
                        m208 = m188;
                        m216 = m196;
                    }
                    tail21:;
                    m240 = m217;
                    m228 = m208;
                    m239 = m216;
                }
                tail16:;
                f32 v91 = At<f32>(self, 0x30);
                f32 t122 = vgetq_lane_f32(m240, 0) * v91;
                f32 t123 = m228 * v91;
                f32 t124 = m239 * v91;
                At<f32>(self, 0x24) = t122;
                At<f32>(self, 0x28) = t123;
                At<f32>(self, 0x2C) = t124;
                new ((frame + 0x48)) Result(Fn_710016E150(self, a1));
                u32 v92 = (u32)At<u8>(frame, 0x58);
                if (!(v92 == 0)) {
                    u32 v93 = self->mUnk18;
                    u64 t125 = (u64)((u64)v93 & 0x1FFFFull);
                    u64 t127 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t125];
                    u64 v94 = At<u64>((void*)t127, 0x0);
                    u64 v95 = At<u64>((void*)v94, 0x0);
                    u64 v96 = At<u64>((void*)v95, 0x10);
                    ((void (*)(u64))v96)(v94);
                    u64 v97 = At<u64>((void*)v94, 0x20);
                    f32 v98 = self->mUnk70;
                    u64 v99 = At<u64>((void*)v97, 0x38);
                    f32 v100 = At<f32>((void*)v99, 0xC);
                    f32 v101 = At<f32>((void*)v99, 0x1C);
                    f32 v102 = At<f32>((void*)v99, 0x2C);
                    f32 v103 = At<f32>((void*)v99, 0x4);
                    f32 v104 = At<f32>((void*)v99, 0x14);
                    f32 v105 = At<f32>((void*)v99, 0x24);
                    u32 v106 = (u32)At<u8>((void*)m58, 0x553);
                    if (v106 == 0) {
                        goto tail33;
                    }
                    {
                        u64 v107 = (u64)(s32)At<u32>((void*)m58, 0x100);
                        u64 v108 = At<u64>((void*)m58, 0xF8);
                        u64 t129 = (u64)&((Elem10*)((u8*)v108))[v107];
                        u64 v109 = At<u64>((void*)t129, 0x0);
                        u64 v110 = At<u64>((void*)v109, 0x0);
                        u64 v111 = At<u64>((void*)v110, 0x78);
                        u64 r15 = ((u64 (*)(u64))v111)(v109);
                        if ((((u32)r15 >> 0) & 1) != 0) {
                            goto tail34;  // warm 27
                        } else {
                            goto tail33;
                        }
                        tail34:;
                        {
                            f32 v112 = At<f32>((void*)m58, 0x20C);
                            f32 t130 = v104 * v98;
                            f32 t131 = v105 * v98;
                            f32 v113 = At<f32>((void*)m58, 0x210);
                            f32 v114 = At<f32>(frame, 0x48);
                            f32 v115 = At<f32>(frame, 0x4C);
                            f32 t132 = v113 * v115;
                            f32 v116 = At<f32>((void*)m58, 0x214);
                            f32 t133 = __builtin_elementwise_fma(v114, v112, t132);
                            f32 v117 = At<f32>(frame, 0x50);
                            f32 v118 = At<f32>(frame, 0x54);
                            u32 v119 = At<u32>((void*)m58, 0x398);
                            f32 t134 = __builtin_elementwise_fma(v117, v116, t133);
                            f32 t135 = t134 - v118;
                            f32 t136 = v103 * v98;
                            f32 t137 = v114 * t135;
                            f32 t138 = v115 * t135;
                            f32 t139 = v117 * t135;
                            f32 t140 = v100 - t136;
                            f32 t141 = v101 - t130;
                            f32 t142 = v102 - t131;
                            f32 t143 = v112 - t137;
                            f32 t144 = v113 - t138;
                            f32 t145 = v116 - t139;
                            f32 v120 = At<f32>(self, 0x30);
                            f32 t146 = t143 - t140;
                            f32 t147 = t144 - t141;
                            f32 t148 = t145 - t142;
                            f32 t149 = v120 * f0;
                            At<f32>(frame, 0x18) = t146;
                            At<f32>(frame, 0x1C) = t147;
                            At<f32>(frame, 0x20) = t148;
                            f32 m265;
                            if (v119 == 0x1u) {
                                f32 r16 = Fn_SafeNormalize73A394((frame + 0x18));  // warm 28
                                f32 v121 = At<f32>(self, 0x30);  // warm 28
                                f32 v122 = At<f32>(frame, 0x20);  // warm 28
                                f32 v123 = At<f32>(frame, 0x18);  // warm 28
                                f32 v124 = At<f32>(frame, 0x1C);  // warm 28
                                f32 t150 = v121 * v123;  // warm 28
                                f32 t151 = v121 * v124;  // warm 28
                                f32 t152 = v121 * v122;  // warm 28
                                At<f32>(self, 0x24) = t150;  // warm 28
                                At<f32>(self, 0x28) = t151;  // warm 28
                                At<f32>(self, 0x2C) = t152;  // warm 28
                                if (!(!(r16 < t149))) {  // warm 28
                                    m265 = r16;  // warm 28
                                    goto tail36;  // warm 28
                                }
                            } else {
                                f32 t153 = t147 * t147;
                                f32 t154 = __builtin_elementwise_fma(t146, t146, t153);
                                f32 t155 = t149 * t149;
                                f32 t156 = __builtin_elementwise_fma(t148, t148, t154);
                                if (t156 < t155) {
                                    v4f t157 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 29
                                    v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), t157, 0);  // warm 29
                                    v4f t159 = vcombine_f32(vrsqrte_f32(vget_low_f32(t158)), vdup_n_f32(0));  // warm 29
                                    v4f t160 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t158, vdupq_n_f32(0)))), vdup_n_f32(0));  // warm 29
                                    v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));  // warm 29
                                    v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t161)), vdup_n_f32(0));  // warm 29
                                    v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t162)), vdup_n_f32(0));  // warm 29
                                    v4f t164 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t163), vreinterpretq_u32_f32(t160)))), vdup_n_f32(0));  // warm 29
                                    f32 t165 = t156 * vgetq_lane_f32(t164, 0);  // warm 29
                                    m265 = t165;  // warm 29
                                    goto tail36;  // warm 29
                                }
                            }
                            goto tail37;
                            tail36:;
                            {
                                f32 t166 = m265 / f0;
                                At<f32>(self, 0x30) = t166;
                                u64 r17 = Fn_71010D3EFC(self, a1);
                                u64 v125 = At<u64>((void*)r17, 0x0);
                                u32 v126 = At<u32>(self, 0x24);
                                f32 v127 = At<f32>((void*)v125, 0x534);
                                f32 t167 = t166 - v127;
                                f32 t168 = (t167 >= 0.0f) ? t166 : v127;
                                At<f32>(self, 0x30) = t168;
                                v4f m288;
                                f32 m287;
                                f32 m289;
                                if ((u32)(0x7F800000u & (u32)~v126) == 0) {
                                    goto tail38;
                                }
                                {
                                    u32 v128 = At<u32>(self, 0x28);
                                    if ((u32)(0x7F800000u & (u32)~v128) == 0) {
                                        goto tail38;
                                    }
                                    u32 v129 = At<u32>(self, 0x2C);
                                    if ((u32)(0x7F800000u & (u32)~v129) == 0) {
                                        goto tail38;
                                    }
                                    f32 t169 = __builtin_bit_cast(f32, v126);
                                    f32 t170 = __builtin_bit_cast(f32, v128);
                                    f32 t171 = t170 * t170;
                                    f32 t172 = __builtin_bit_cast(f32, v129);
                                    f32 t173 = __builtin_elementwise_fma(t169, t169, t171);
                                    f32 v130 = At<f32>(G_71013BE960, 0);
                                    f32 t174 = __builtin_elementwise_fma(t172, t172, t173);
                                    v4f m281;
                                    f32 m280;
                                    f32 m282;
                                    if (!(t174 >= v130)) {
                                        m281 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m280 = 0.0f;
                                        m282 = 0.0f;
                                    } else {
                                        f64 v131 = At<f64>(self, 0x24);
                                        v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t176 = __builtin_bit_cast(f64, (u64)v129);
                                        v4f t177 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0))), 1));
                                        v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t176, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t179 = vcombine_f32(vget_low_f32(vaddq_f32(t178, t175)), vdup_n_f32(0));
                                        v4f t180 = vcombine_f32(vpadd_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
                                        v4f t181 = vcombine_f32(vrsqrte_f32(vget_low_f32(t180)), vdup_n_f32(0));
                                        v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
                                        v4f t183 = vcombine_f32(vrsqrts_f32(vget_low_f32(t180), vget_low_f32(t182)), vdup_n_f32(0));
                                        v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t183)), vdup_n_f32(0));
                                        v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
                                        v4f t186 = vcombine_f32(vrsqrts_f32(vget_low_f32(t180), vget_low_f32(t185)), vdup_n_f32(0));
                                        v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t186)), vdup_n_f32(0));
                                        v4f t188 = vmulxq_laneq_f32(t177, t187, 0);
                                        f32 t189 = vgetq_lane_f32(t188, 2);
                                        f32 t190 = vgetq_lane_f32(t188, 1);
                                        m281 = t188;
                                        m280 = t190;
                                        m282 = t189;
                                    }
                                    m288 = m281;
                                    m287 = m280;
                                    m289 = m282;
                                    goto tail40;
                                }
                                tail38:;
                                {
                                    m288 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m287 = 0.0f;
                                    m289 = 0.0f;
                                }
                                tail40:;
                                f32 t191 = t168 * vgetq_lane_f32(m288, 0);
                                f32 t192 = t168 * m287;
                                At<f32>(self, 0x24) = t191;
                                At<f32>(self, 0x28) = t192;
                                f32 t193 = t168 * m289;
                                At<f32>(self, 0x2C) = t193;
                            }
                            tail37:;
                        }
                        goto tail41;
                    }
                    tail33:;
                    {
                        u32 v132 = (u32)At<u8>((void*)m58, 0x3BC);
                        if (!(v132 == 0)) {
                            f32 v133 = At<f32>((void*)m58, 0x3B0);
                            f32 t194 = v104 * v98;
                            f32 t195 = v105 * v98;
                            f32 v134 = At<f32>((void*)m58, 0x3B4);
                            f32 v135 = At<f32>(frame, 0x48);
                            f32 v136 = At<f32>(frame, 0x4C);
                            f32 t196 = v134 * v136;
                            f32 v137 = At<f32>((void*)m58, 0x3B8);
                            f32 t197 = __builtin_elementwise_fma(v135, v133, t196);
                            f32 v138 = At<f32>(frame, 0x50);
                            f32 v139 = At<f32>(frame, 0x54);
                            u32 v140 = At<u32>((void*)m58, 0x398);
                            f32 t198 = __builtin_elementwise_fma(v138, v137, t197);
                            f32 t199 = t198 - v139;
                            f32 t200 = v103 * v98;
                            f32 t201 = v135 * t199;
                            f32 t202 = v136 * t199;
                            f32 t203 = v138 * t199;
                            f32 t204 = v100 - t200;
                            f32 t205 = v101 - t194;
                            f32 t206 = v102 - t195;
                            f32 t207 = v133 - t201;
                            f32 t208 = v134 - t202;
                            f32 t209 = v137 - t203;
                            f32 v141 = At<f32>(self, 0x30);
                            f32 t210 = t207 - t204;
                            f32 t211 = t208 - t205;
                            f32 t212 = t209 - t206;
                            f32 t213 = v141 * f0;
                            At<f32>(frame, 0x18) = t210;
                            At<f32>(frame, 0x1C) = t211;
                            At<f32>(frame, 0x20) = t212;
                            f32 m351;
                            if (v140 == 0x1u) {
                                f32 r18 = Fn_SafeNormalize73A394((frame + 0x18));  // warm 30
                                f32 v142 = At<f32>(self, 0x30);  // warm 30
                                f32 v143 = At<f32>(frame, 0x20);  // warm 30
                                f32 v144 = At<f32>(frame, 0x18);  // warm 30
                                f32 v145 = At<f32>(frame, 0x1C);  // warm 30
                                f32 t214 = v142 * v144;  // warm 30
                                f32 t215 = v142 * v145;  // warm 30
                                f32 t216 = v142 * v143;  // warm 30
                                At<f32>(self, 0x24) = t214;  // warm 30
                                At<f32>(self, 0x28) = t215;  // warm 30
                                At<f32>(self, 0x2C) = t216;  // warm 30
                                if (!(!(r18 < t213))) {  // warm 30
                                    m351 = r18;  // warm 30
                                    goto tail42;  // warm 30
                                }
                            } else {
                                f32 t217 = t211 * t211;
                                f32 t218 = __builtin_elementwise_fma(t210, t210, t217);
                                f32 t219 = t213 * t213;
                                f32 t220 = __builtin_elementwise_fma(t212, t212, t218);
                                if (t220 < t219) {
                                    v4f t221 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 31
                                    v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), t221, 0);  // warm 31
                                    v4f t223 = vcombine_f32(vrsqrte_f32(vget_low_f32(t222)), vdup_n_f32(0));  // warm 31
                                    v4f t224 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t222, vdupq_n_f32(0)))), vdup_n_f32(0));  // warm 31
                                    v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t223)), vdup_n_f32(0));  // warm 31
                                    v4f t226 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t225)), vdup_n_f32(0));  // warm 31
                                    v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t226)), vdup_n_f32(0));  // warm 31
                                    v4f t228 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t227), vreinterpretq_u32_f32(t224)))), vdup_n_f32(0));  // warm 31
                                    f32 t229 = t220 * vgetq_lane_f32(t228, 0);  // warm 31
                                    m351 = t229;  // warm 31
                                    goto tail42;  // warm 31
                                }
                            }
                            goto tail43;
                            tail42:;
                            {
                                f32 t230 = m351 / f0;
                                At<f32>(self, 0x30) = t230;
                                u64 r19 = Fn_71010D3EFC(self, a1);
                                u64 v146 = At<u64>((void*)r19, 0x0);
                                u32 v147 = At<u32>(self, 0x24);
                                f32 v148 = At<f32>((void*)v146, 0x534);
                                f32 t231 = t230 - v148;
                                f32 t232 = (t231 >= 0.0f) ? t230 : v148;
                                At<f32>(self, 0x30) = t232;
                                v4f m374;
                                f32 m373;
                                f32 m375;
                                if ((u32)(0x7F800000u & (u32)~v147) == 0) {
                                    goto tail44;
                                }
                                {
                                    u32 v149 = At<u32>(self, 0x28);
                                    if ((u32)(0x7F800000u & (u32)~v149) == 0) {
                                        goto tail44;
                                    }
                                    u32 v150 = At<u32>(self, 0x2C);
                                    if ((u32)(0x7F800000u & (u32)~v150) == 0) {
                                        goto tail44;
                                    }
                                    f32 t233 = __builtin_bit_cast(f32, v147);
                                    f32 t234 = __builtin_bit_cast(f32, v149);
                                    f32 t235 = t234 * t234;
                                    f32 t236 = __builtin_bit_cast(f32, v150);
                                    f32 t237 = __builtin_elementwise_fma(t233, t233, t235);
                                    f32 v151 = At<f32>(G_71013BE960, 0);
                                    f32 t238 = __builtin_elementwise_fma(t236, t236, t237);
                                    v4f m367;
                                    f32 m366;
                                    f32 m368;
                                    if (!(t238 >= v151)) {
                                        m367 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m366 = 0.0f;
                                        m368 = 0.0f;
                                    } else {
                                        f64 v152 = At<f64>(self, 0x24);
                                        v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v152, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v152, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t240 = __builtin_bit_cast(f64, (u64)v150);
                                        v4f t241 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t240, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v152, vdupq_n_f64(0), 0))), 1));
                                        v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t240, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t240, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t243 = vcombine_f32(vget_low_f32(vaddq_f32(t242, t239)), vdup_n_f32(0));
                                        v4f t244 = vcombine_f32(vpadd_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
                                        v4f t245 = vcombine_f32(vrsqrte_f32(vget_low_f32(t244)), vdup_n_f32(0));
                                        v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
                                        v4f t247 = vcombine_f32(vrsqrts_f32(vget_low_f32(t244), vget_low_f32(t246)), vdup_n_f32(0));
                                        v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t247)), vdup_n_f32(0));
                                        v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
                                        v4f t250 = vcombine_f32(vrsqrts_f32(vget_low_f32(t244), vget_low_f32(t249)), vdup_n_f32(0));
                                        v4f t251 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t250)), vdup_n_f32(0));
                                        v4f t252 = vmulxq_laneq_f32(t241, t251, 0);
                                        f32 t253 = vgetq_lane_f32(t252, 2);
                                        f32 t254 = vgetq_lane_f32(t252, 1);
                                        m367 = t252;
                                        m366 = t254;
                                        m368 = t253;
                                    }
                                    m374 = m367;
                                    m373 = m366;
                                    m375 = m368;
                                    goto tail46;
                                }
                                tail44:;
                                {
                                    m374 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m373 = 0.0f;
                                    m375 = 0.0f;
                                }
                                tail46:;
                                f32 t255 = t232 * vgetq_lane_f32(m374, 0);
                                f32 t256 = t232 * m373;
                                At<f32>(self, 0x24) = t255;
                                At<f32>(self, 0x28) = t256;
                                f32 t257 = t232 * m375;
                                At<f32>(self, 0x2C) = t257;
                            }
                            tail43:;
                        }
                    }
                    tail41:;
                }
                f32 v153 = At<f32>(self, 0x24);
                f32 m487;
                f32 m488;
                f32 m491;
                if (!(v153 == 0.0f)) {
                    goto tail47;
                }
                {
                    f32 v154 = At<f32>(self, 0x28);
                    if (!(v154 == 0.0f)) {
                        goto tail47;
                    }
                    f32 v155 = At<f32>(self, 0x2C);
                    if (!(v155 == 0.0f)) {
                        goto tail47;
                    }
                    f32 v156 = At<f32>(frame, 0x10);
                    f32 v157 = At<f32>(frame, 0x14);
                    f32 v158 = At<f32>(frame, 0xC);
                    m487 = v157;
                    m488 = v156;
                    m491 = v158;
                    goto tail49;
                }
                tail47:;
                {
                    u64 v159 = self->mUnk08;
                    f32 v160 = At<f32>(frame, 0x10);
                    f32 v161 = At<f32>(frame, 0x14);
                    f32 v162 = At<f32>(frame, 0xC);
                    u32 v163 = (u32)At<u8>((void*)v159, 0x168);
                    f32 m471;
                    f32 m472;
                    f32 m475;
                    if (!(v163 == 0)) {
                        goto tail50;
                    }
                    {
                        u32 v164 = At<u32>((void*)m58, 0x398);
                        if (v164 == 0) {
                            goto tail50;
                        }
                        m471 = v161;
                        m472 = v160;
                        m475 = v162;
                        goto tail51;
                    }
                    tail50:;
                    {
                        f32 v165 = At<f32>(self, 0x30);
                        if (v165 > 0.0f) {
                            Floats3f dir = Fn_Normalized((u8*)self + 0x24);  // warm 32
                            m471 = dir.f0;  // warm 32
                            m472 = dir.f1;  // warm 32
                            m475 = dir.f2;  // warm 32
                        } else {
                            m471 = 0.0f;
                            m472 = 0.0f;
                            m475 = 0.0f;
                        }
                    }
                    tail51:;
                    m487 = m471;
                    m488 = m472;
                    m491 = m475;
                }
                tail49:;
                At<f32>(self, 0x34) = m487;
                At<f32>(self, 0x38) = m488;
                self->mUnk3C = m491;
            }
            new ((frame + 0x48)) Result(Fn_710016E150(self, a1));
            u32 v166 = (u32)At<u8>(frame, 0x58);
            if (!(v166 == 0)) {
                u32 v167 = self->mUnk18;
                u64 t258 = (u64)((u64)v167 & 0x1FFFFull);
                u64 t260 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t258];
                u64 v168 = At<u64>((void*)t260, 0x0);
                u64 v169 = At<u64>((void*)v168, 0x0);
                u64 v170 = At<u64>((void*)v169, 0x10);
                ((void (*)(u64))v170)(v168);
                u32 v171 = At<u32>((void*)v168, 0xD8);
                u64 t261 = (u64)((u64)v171 & 0x1FFFFull);
                u64 t263 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t261];
                u64 v172 = At<u64>((void*)t263, 0x0);
                u64 v173 = At<u64>((void*)v172, 0x0);
                u64 v174 = At<u64>((void*)v173, 0x10);
                ((void (*)(u64))v174)(v172);
                u64 v175 = At<u64>(frame, 0x48);
                At<u64>((void*)v172, 0xA0) = v175;
                f32 v176 = At<f32>(frame, 0x50);
                u32 v177 = (u32)At<u8>((void*)v172, 0xAC);
                At<f32>((void*)v172, 0xA8) = v176;
                if (!(v177 != 0)) {
                    m675 = v172;
                    goto tail5;
                }
            }
        } else {
            Fn_memcpy((u64)(u64)(frame + 0x48), (u8*)m31 + 0x3D4, 0x30);
            u64 v178 = At<u64>((void*)m31, 0x5D0);
            u64 v179 = At<u64>((void*)m31, 0x5D8);
            u64 v180 = At<u64>((void*)m31, 0x5E0);
            u64 m536;
            if (v178 != 0) {
                u64 t264 = (u64)(v180 & 0x1ull);
                m536 = t264;
                goto tail52;
            }
            {
                u64 t265 = (u64)(v180 & 0x1ull);
                u64 t266 = (u64)(t265 | v179);
                u32 t267 = (u32)(((v180 != 0x0ull) ? t266 == 0x0ull : 1) ? 1 : 0);
                if (v179 != 0) {
                    m536 = t265;
                    goto tail52;
                }
                if (t267 == 0) {
                    m536 = t265;
                    goto tail52;
                }
                u64 v181 = At<u64>((void*)m31, 0x5E8);
                if (v181 != 0) {
                    m536 = t265;
                    goto tail52;
                }
                Fn_memcpy((u64)(u64)(frame + 0x18), (u8*)m31 + 0x3D4, 0x30);
                goto tail55;
            }
            tail52:;
            {
                u64 t268 = (u64)(v178 + (u64)((s64)v180 >> 1));
                u64 m539;
                if (m536 == 0) {
                    m539 = v179;
                } else {
                    u64 v182 = At<u64>((void*)t268, 0x0);
                    u64 t269 = (u64)((u8*)v182) + v179;
                    u64 v183 = At<u64>((void*)t269, 0x0);
                    m539 = v183;
                }
                new ((frame + 0x18)) Result(((Result (*)(u64, void*, void*))m539)(t268, a1, (frame + 0x48)));
            }
            tail55:;
            u64 v184 = At<u64>((void*)m31, 0x20);
            f32 v185 = At<f32>(frame, 0x18);
            u64 v186 = At<u64>((void*)v184, 0x38);
            f32 v187 = At<f32>((void*)v186, 0x0);
            f32 t270 = __builtin_fabsf(v185 - v187);
            if (!(t270 < 1.1920928955078125e-07f)) {
                goto tail56;
            }
            {
                f32 v188 = At<f32>(frame, 0x1C);
                f32 v189 = At<f32>((void*)v186, 0x4);
                f32 t271 = __builtin_fabsf(v188 - v189);
                if (!(t271 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v190 = At<f32>(frame, 0x20);
                f32 v191 = At<f32>((void*)v186, 0x8);
                f32 t272 = __builtin_fabsf(v190 - v191);
                if (!(t272 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v192 = At<f32>(frame, 0x24);
                f32 v193 = At<f32>((void*)v186, 0xC);
                f32 t273 = __builtin_fabsf(v192 - v193);
                if (!(t273 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v194 = At<f32>(frame, 0x28);
                f32 v195 = At<f32>((void*)v186, 0x10);
                f32 t274 = __builtin_fabsf(v194 - v195);
                if (!(t274 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v196 = At<f32>(frame, 0x2C);
                f32 v197 = At<f32>((void*)v186, 0x14);
                f32 t275 = __builtin_fabsf(v196 - v197);
                if (!(t275 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v198 = At<f32>(frame, 0x30);
                f32 v199 = At<f32>((void*)v186, 0x18);
                f32 t276 = __builtin_fabsf(v198 - v199);
                if (!(t276 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v200 = At<f32>(frame, 0x34);
                f32 v201 = At<f32>((void*)v186, 0x1C);
                f32 t277 = __builtin_fabsf(v200 - v201);
                if (!(t277 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v202 = At<f32>(frame, 0x38);
                f32 v203 = At<f32>((void*)v186, 0x20);
                f32 t278 = __builtin_fabsf(v202 - v203);
                if (!(t278 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v204 = At<f32>(frame, 0x3C);
                f32 v205 = At<f32>((void*)v186, 0x24);
                f32 t279 = __builtin_fabsf(v204 - v205);
                if (!(t279 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v206 = At<f32>(frame, 0x40);
                f32 v207 = At<f32>((void*)v186, 0x28);
                f32 t280 = __builtin_fabsf(v206 - v207);
                if (!(t280 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                f32 v208 = At<f32>(frame, 0x44);
                f32 v209 = At<f32>((void*)v186, 0x2C);
                f32 t281 = __builtin_fabsf(v208 - v209);
                if (!(t281 < 1.1920928955078125e-07f)) {
                    goto tail56;
                }
                goto tail67;
            }
            tail56:;
            {
                Floats4f r27 = Fn_memcpy(v186, (frame + 0x18), 0x30);
                f32 v210 = At<f32>(frame, 0x24);
                f32 v211 = At<f32>(frame, 0x34);
                f32 v212 = At<f32>(frame, 0x44);
                u64 v213 = At<u64>((void*)v184, 0x38);
                At<f32>((void*)v213, 0x3C) = v210;
                At<f32>((void*)v213, 0x40) = v211;
                At<f32>((void*)v213, 0x44) = v212;
                u64 v214 = At<u64>((void*)v184, 0x178);
                if (!(v214 == 0)) {
                    f32 l0 = v210;
                    f32 l1 = v211;
                    f32 l2 = v212;
                    f32 l3 = r27.f3;
                    u64 l4 = v214;
                    for (;;) {
                        u64 v215 = At<u64>((void*)l4, 0x18);
                        u64 v216 = At<u64>((void*)l4, 0x20);
                        u64 v217 = At<u64>((void*)l4, 0x28);
                        u64 t282 = (u64)(v215 + (u64)((s64)v217 >> 1));
                        u64 m547;
                        if ((((u32)v217 >> 0) & 1) == 0) {
                            m547 = v216;
                        } else {
                            u64 v218 = At<u64>((void*)t282, 0x0);
                            u64 t283 = (u64)((u8*)v218) + v216;
                            u64 v219 = At<u64>((void*)t283, 0x0);
                            m547 = v219;
                        }
                        u64 v220 = At<u64>((void*)l4, 0x10);
                        Floats4f r28 = ((Floats4f (*)(u64, u64, f32, f32, f32))m547)(t282, v184, l0, l1, l2);
                        if (v220 != 0) {
                            f32 nl0 = r28.f0;
                            f32 nl1 = r28.f1;
                            f32 nl2 = r28.f2;
                            f32 nl3 = r28.f3;
                            u64 nl4 = v220;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            tail67:;
            u32 v221 = self->mUnk18;
            u64 t284 = (u64)((u64)v221 & 0x1FFFFull);
            u64 t286 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t284];
            u64 v222 = At<u64>((void*)t286, 0x0);
            u64 v223 = At<u64>((void*)v222, 0x0);
            u64 v224 = At<u64>((void*)v223, 0x10);
            ((void (*)(u64, f32, f32, f32))v224)(v222, 0.0f, 0.0f, 0.0f);
            u32 v225 = At<u32>((void*)v222, 0xE0);
            u64 m586;
            if ((u32)(v225 + 0x1u) == 0) {
                goto tail68;  // warm 33
            }
            {
                u64 t287 = (u64)((u64)v225 & 0x1FFFFull);
                u64 t289 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t287];
                u64 v226 = At<u64>((void*)t289, 0x0);
                if (v226 == 0) {
                    goto tail68;  // warm 34
                }
                u32 v227 = At<u32>((void*)v226, 0x18);
                if (v227 != v225) {
                    goto tail68;  // warm 35
                }
                u32 v228 = (u32)At<u8>((void*)v226, 0x1C);
                u32 t290 = (u32)(v228 & 0x6u);
                if (t290 != 0x2u) {
                    goto tail68;  // warm 36
                }
                u64 v229 = At<u64>((void*)v226, 0x0);
                u64 v230 = At<u64>((void*)v229, 0x10);
                u64 r30 = ((u64 (*)(u64))v230)(v226);
                if ((u32)r30 != 0x21C57D2Bu) {
                    goto tail68;  // warm 37
                }
                m586 = v226;
                goto tail70;
            }
            tail68:;
            {
                m586 = 0x0;
            }
            tail70:;
            u64 t291 = (u64)(a1) + 0x6F02B8ull;
            u64 v231 = At<u64>((void*)t291, 0x0);
            if (!(v231 == 0)) {
                u32 v232 = At<u32>((void*)m586, 0x140);
                if (!((u32)(v232 + 0x1u) == 0)) {
                    u64 t292 = (u64)((u64)v232 & 0x7FFull);
                    u64 t293 = (u64)&((u64*)(v231))[t292];
                    u64 v233 = At<u64>((void*)t293, 0x10);
                    if (!(v233 == 0)) {
                        u32 v234 = At<u32>((void*)v233, 0x0);
                        if (!(v234 != v232)) {
                            Fn_7100092874(v233, (frame + 0x18), 0x1);
                        }
                    }
                }
            }
            f32 v235 = At<f32>(frame, 0x20);
            f32 v236 = At<f32>(frame, 0x30);
            At<f32>(self, 0x34) = v235;
            At<f32>(self, 0x38) = v236;
            f32 v237 = At<f32>(frame, 0x40);
            self->mUnk3C = v237;
            u32 v238 = At<u32>((void*)m31, 0x398);
            f32 m634;
            if (v238 != 0) {
                f32 m625;
                if (v238 != 0x1u) {
                    m625 = 0.0f;  // warm 38
                } else {
                    u64 v239 = (u64)(s32)At<u32>((void*)m31, 0x100);
                    u64 v240 = At<u64>((void*)m31, 0xF8);
                    u64 t295 = (u64)&((Elem10*)((u8*)v240))[v239];
                    u64 v241 = At<u64>((void*)t295, 0x0);
                    u64 v242 = At<u64>((void*)v241, 0x0);
                    u64 v243 = At<u64>((void*)v242, 0x188);
                    u64 r32 = ((u64 (*)(u64, f32, f32, f32))v243)(v241, v235, v236, v237);
                    f32 v244 = At<f32>((void*)r32, 0x58);
                    m625 = v244;
                }
                m634 = m625;
            } else {
                u64 v245 = (u64)(s32)At<u32>((void*)m31, 0x100);
                u64 v246 = At<u64>((void*)m31, 0xF8);
                u64 t297 = (u64)&((Elem10*)((u8*)v246))[v245];
                u64 v247 = At<u64>((void*)t297, 0x0);
                u64 v248 = At<u64>((void*)v247, 0x0);
                u64 v249 = At<u64>((void*)v248, 0x188);
                u64 r33 = ((u64 (*)(u64, f32, f32, f32))v249)(v247, v235, v236, v237);
                f32 v250 = At<f32>((void*)r33, 0x54);
                m634 = v250;
            }
            f32 v251 = At<f32>(self, 0x30);
            f32 t298 = __builtin_elementwise_fma(m634, f0, v251);
            At<f32>(self, 0x30) = t298;
            f32 r34 = Fn_LevelValue3ADC58(self, a1);
            f32 t299 = t298 - r34;
            f32 v252 = At<f32>(frame, 0x60);
            f32 v253 = At<f32>(frame, 0x50);
            f32 v254 = At<f32>(frame, 0x70);
            u32 v255 = self->mUnk18;
            u64 t300 = (u64)((u64)v255 & 0x1FFFFull);
            u64 t301 = (u64)(t300 << 4);
            f32 t302 = (t299 >= 0.0f) ? r34 : t298;
            f32 t303 = v253 * t302;
            f32 t304 = v252 * t302;
            f32 t305 = t302 * v254;
            At<f32>(self, 0x24) = t303;
            At<f32>(self, 0x28) = t304;
            At<f32>(self, 0x2C) = t305;
            At<f32>(self, 0x30) = t302;
            u64 t306 = (u64)((u8*)a1 + 0x570160) + t301;
            u64 v256 = At<u64>((void*)t306, 0x0);
            u64 v257 = At<u64>((void*)v256, 0x0);
            u64 v258 = At<u64>((void*)v257, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v258)(v256, t302, t303, t304, t305);
            u32 v259 = At<u32>((void*)v256, 0xD8);
            u64 t307 = (u64)((u64)v259 & 0x1FFFFull);
            u64 t309 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t307];
            u64 v260 = At<u64>((void*)t309, 0x0);
            u64 v261 = At<u64>((void*)v260, 0x0);
            u64 v262 = At<u64>((void*)v261, 0x10);
            ((void (*)(u64))v262)(v260);
            f32 v263 = At<f32>(frame, 0x1C);
            f32 v264 = At<f32>(frame, 0x2C);
            At<f32>((void*)v260, 0xA0) = v263;
            At<f32>((void*)v260, 0xA4) = v264;
            f32 v265 = At<f32>(frame, 0x3C);
            u32 v266 = (u32)At<u8>((void*)v260, 0xAC);
            At<f32>((void*)v260, 0xA8) = v265;
            if (v266 == 0) {
                m675 = v260;
                goto tail5;
            }
        }
        goto tail71;
        tail5:;
        {
            At<u8>((void*)m675, 0xAC) = 0x1;
        }
        tail71:;
        f32 v267 = At<f32>(self, 0x2C);
        u64 v268 = At<u64>(self, 0x24);
        At<u64>((void*)m31, 0x420) = v268;
        At<f32>((void*)m31, 0x428) = v267;
        f32 v269 = At<f32>(self, 0x30);
        At<f32>((void*)m31, 0x444) = v269;
        f32 v270 = self->mUnk3C;
        u64 v271 = At<u64>(self, 0x34);
        At<u64>((void*)m31, 0x42C) = v271;
        At<f32>((void*)m31, 0x434) = v270;
        u32 v272 = self->mUnk18;
        u64 t310 = (u64)((u64)v272 & 0x1FFFFull);
        u64 t312 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t310];
        u64 v273 = At<u64>((void*)t312, 0x0);
        u64 v274 = At<u64>((void*)v273, 0x0);
        u64 v275 = At<u64>((void*)v274, 0x10);
        ((void (*)(u64, f32, f32, f32))v275)(v273, v270, 0.0f, 0.0f);
        u32 v276 = At<u32>((void*)v273, 0xE4);
        if ((u32)(v276 + 0x1u) == 0) {
            goto tail72;  // warm 39
        }
        {
            u64 t313 = (u64)((u64)v276 & 0x1FFFFull);
            u64 t315 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t313];
            u64 v277 = At<u64>((void*)t315, 0x0);
            if (v277 == 0) {
                goto tail72;  // warm 40
            }
            u32 v278 = At<u32>((void*)v277, 0x18);
            if (v278 != v276) {
                goto tail72;  // warm 41
            }
            {
                u32 v279 = (u32)At<u8>((void*)v277, 0x1C);
                u32 t316 = (u32)(v279 & 0x6u);
                if (t316 != 0x2u) {
                    goto tail72;  // warm 42
                }
                u64 v280 = At<u64>((void*)v277, 0x0);
                u64 v281 = At<u64>((void*)v280, 0x10);
                u64 r38 = ((u64 (*)(u64))v281)(v277);
                if ((u32)r38 != 0x8BB84EB1u) {
                    goto tail72;  // warm 43
                }
                u64 r39 = Fn_7100F91970(v277, a1);
                if (!(v9 != 0)) {
                    if (!((((u32)r39 >> 0) & 1) == 0)) {
                        goto tail74;
                    }
                }
                goto tail77;
            }
            tail74:;
            {
                f32 v282 = At<f32>(self, 0x34);
                f32 m702;
                if (!(v282 == 0.0f)) {
                    m702 = v282;
                    goto tail78;
                }
                {
                    f32 v283 = At<f32>(self, 0x38);
                    if (!(v283 == 0.0f)) {
                        m702 = v283;
                        goto tail78;
                    }
                    f32 v284 = self->mUnk3C;
                    if (!(v284 == 0.0f)) {
                        m702 = v284;
                        goto tail78;
                    }
                    goto tail80;
                }
                tail78:;
                {
                    u32 v285 = self->mUnk18;
                    u64 t317 = (u64)((u64)v285 & 0x1FFFFull);
                    u64 t319 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t317];
                    u64 v286 = At<u64>((void*)t319, 0x0);
                    u64 v287 = At<u64>((void*)v286, 0x0);
                    u64 v288 = At<u64>((void*)v287, 0x10);
                    ((void (*)(u64, f32))v288)(v286, m702);
                    u64 v289 = At<u64>((void*)v286, 0x20);
                    f32 v290 = At<f32>(self, 0x34);
                    f32 v291 = At<f32>(self, 0x38);
                    f32 v292 = self->mUnk3C;
                    u64 v293 = At<u64>((void*)v289, 0x38);
                    f32 v294 = At<f32>((void*)v293, 0x8);
                    f32 v295 = At<f32>((void*)v293, 0x18);
                    f32 v296 = At<f32>((void*)v293, 0x28);
                    u64 v297 = self->mUnk08;
                    f32 v298 = At<f32>((void*)v297, 0x148);
                    Fn_7100174428(self, a1, v294, v295, v296, v290, v291, v292, v298, f0);
                }
                tail80:;
            }
            tail77:;
            goto tail81;
        }
        tail72:;
        {
            if (!(v9 != 0)) {
                f32 v299 = At<f32>(self, 0x34);
                f32 m726;
                if (!(v299 == 0.0f)) {
                    m726 = v299;
                    goto tail82;
                }
                {
                    f32 v300 = At<f32>(self, 0x38);
                    if (!(v300 == 0.0f)) {
                        m726 = v300;
                        goto tail82;
                    }
                    f32 v301 = self->mUnk3C;
                    if (!(v301 == 0.0f)) {
                        m726 = v301;
                        goto tail82;
                    }
                    goto tail84;
                }
                tail82:;
                {
                    u32 v302 = self->mUnk18;
                    u64 t320 = (u64)((u64)v302 & 0x1FFFFull);
                    u64 t322 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t320];
                    u64 v303 = At<u64>((void*)t322, 0x0);
                    u64 v304 = At<u64>((void*)v303, 0x0);
                    u64 v305 = At<u64>((void*)v304, 0x10);
                    ((void (*)(u64, f32))v305)(v303, m726);
                    u64 v306 = At<u64>((void*)v303, 0x20);
                    f32 v307 = At<f32>(self, 0x34);
                    f32 v308 = At<f32>(self, 0x38);
                    f32 v309 = self->mUnk3C;
                    u64 v310 = At<u64>((void*)v306, 0x38);
                    f32 v311 = At<f32>((void*)v310, 0x8);
                    f32 v312 = At<f32>((void*)v310, 0x18);
                    f32 v313 = At<f32>((void*)v310, 0x28);
                    u64 v314 = self->mUnk08;
                    f32 v315 = At<f32>((void*)v314, 0x148);
                    Fn_7100174428(self, a1, v311, v312, v313, v307, v308, v309, v315, f0);
                }
                tail84:;
            }
        }
        tail81:;
        u64 v316 = At<u64>((void*)m31, 0x570);
        if (!(v316 != 0)) {
            u64 v317 = At<u64>((void*)m31, 0x580);
            u64 v318 = At<u64>((void*)m31, 0x578);
            u64 t323 = (u64)(v317 & 0x1ull);
            u64 t324 = (u64)(t323 | v318);
            u32 t325 = (u32)(((v317 != 0x0ull) ? t324 == 0x0ull : 1) ? 1 : 0);
            if (!(v318 != 0)) {
                if (!(t325 == 0)) {
                    u64 v319 = At<u64>((void*)m31, 0x588);
                    if (!(v319 != 0)) {
                        u32 v320 = self->mUnk18;
                        u64 t326 = (u64)((u64)v320 & 0x1FFFFull);
                        u64 t328 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t326];
                        u64 v321 = At<u64>((void*)t328, 0x0);
                        u64 v322 = At<u64>((void*)v321, 0x0);
                        u64 v323 = At<u64>((void*)v322, 0x10);
                        ((void (*)(u64, f32))v323)(v321, 0.0f);
                        u32 v324 = At<u32>((void*)v321, 0xD8);
                        u64 t329 = (u64)((u64)v324 & 0x1FFFFull);
                        u64 t331 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t329];
                        u64 v325 = At<u64>((void*)t331, 0x0);
                        u64 v326 = At<u64>((void*)v325, 0x0);
                        u64 v327 = At<u64>((void*)v326, 0x10);
                        ((void (*)(u64))v327)(v325);
                        f32 v328 = At<f32>((void*)v325, 0x10C);
                        f32 v329 = At<f32>((void*)m31, 0x420);
                        f32 t332 = v328 + 1.0f;
                        f32 v330 = At<f32>((void*)m31, 0x424);
                        f32 v331 = At<f32>((void*)v325, 0xB0);
                        f32 v332 = At<f32>((void*)v325, 0xB4);
                        f32 v333 = At<f32>((void*)m31, 0x428);
                        f32 v334 = At<f32>((void*)m31, 0x42C);
                        f32 t333 = v330 + v332;
                        f32 v335 = At<f32>((void*)m31, 0x430);
                        f32 v336 = At<f32>((void*)v325, 0xB8);
                        f32 t334 = v329 + v331;
                        f32 v337 = At<f32>((void*)m31, 0x434);
                        At<f32>((void*)v325, 0x10C) = t332;
                        At<u8>((void*)v325, 0x114) = 0x1;
                        f32 t335 = v333 + v336;
                        At<f32>((void*)v325, 0xB0) = t334;
                        At<f32>((void*)v325, 0xB4) = t333;
                        f32 v338 = At<f32>((void*)v325, 0xC8);
                        f32 v339 = At<f32>((void*)v325, 0xCC);
                        f32 t336 = v335 + v339;
                        At<f32>((void*)v325, 0xB8) = t335;
                        f32 t337 = v334 + v338;
                        At<f32>((void*)v325, 0xC8) = t337;
                        At<f32>((void*)v325, 0xCC) = t336;
                        f32 v340 = At<f32>((void*)v325, 0xD0);
                        f32 t338 = v337 + v340;
                        At<f32>((void*)v325, 0xD0) = t338;
                    }
                }
            }
        }
    }
    tail4:;
    return 0x1;
}
