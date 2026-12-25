// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: generic equiv (bigger budget) INCONCLUSIVE, weak float-leftover notes on virtual calls only,
// 75 % / 70 % covered; a changed store comes out DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_71001AAD50(void*, u64, u64) __asm__("Fn_71001AAD50") NOCAPTURE;
Result Fn_7100359FEC(u64, u64, void*, f32) __asm__("Fn_7100359FEC") NOCAPTURE;
void Fn_71004831A4(u64, void*, f32) __asm__("Fn_71004831A4");
u32 Fn_71004833B4(void*, void*, void*) __asm__("Fn_71004833B4") NOCAPTURE;
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Init2A11D0(void*, void*) __asm__("_Z10Init2A11D0P9Obj2A11D0Ph") NOCAPTURE;
u32 Fn_Init482C58(void*, void*) __asm__("_Z10Init482C58P9Obj482C58Ph");
void Fn_Init482E6C(void*, void*, void*, void*, f32) __asm__("_Z10Init482E6CP9Obj482E6CmPhS1_f");
void Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
u32 Fn_SnapToGround2DB3E0(u64, void*) __asm__("_Z18SnapToGround2DB3E0P12Ground2DB3E0P9AudioVec3") NOCAPTURE;
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3") NOCAPTURE;
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj481564 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x18];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    f32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    u8 mPadA4[0x8];
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
};

u32 Init481564(Obj481564* self, u8* a1, f32 f0);

// 0x7100481564
u32 Init481564(Obj481564* self, u8* a1, f32 f0) {
    // frame: entry sp - 0x190
    alignas(16) u8 frame[0xF0];
    u32 r0 = Fn_Init482C58(self, a1);
    if (((r0 >> 0) & 1) != 0) {
        f32 v0 = At<f32>(self, 0x24);  // cold
        f32 v1 = At<f32>(self, 0x28);  // cold
        f32 v2 = At<f32>(G_71013BE564, 0);  // cold
        f32 t0 = v0 * v2;  // cold
        f32 t1 = v1 * v2;  // cold
        At<f32>(self, 0x24) = t0;  // cold
        At<f32>(self, 0x28) = t1;  // cold
        f32 v3 = At<f32>(self, 0x2C);  // cold
        f32 t2 = v3 * v2;  // cold
        At<f32>(self, 0x2C) = t2;  // cold
    } else {
        u32 v4 = self->mUnk48;
        u64 m17;
        if ((u32)(v4 + 0x1u) == 0) {
            goto tail0;  // cold
        }
        {
            u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t4 = (u64)((u64)a1 + (t3 << 4));
            u64 t5 = (u64)((u8*)t4) + 0x570160ull;
            u64 v5 = At<u64>((void*)t5, 0x0);
            if (v5 == 0) {
                goto tail0;  // cold
            }
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                goto tail0;  // cold
            }
            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
            u32 t6 = (u32)(v7 & 0x6u);
            if (t6 != 0x2u) {
                goto tail0;  // cold
            }
            u64 v8 = At<u64>((void*)v5, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u32 r1 = ((u32 (*)(u64))v9)(v5);
            if (r1 != 0xC35E891Du) {
                goto tail0;  // cold
            }
            m17 = v5;
            goto tail2;
        }
        tail0:;
        {
            m17 = 0x0;
        }
        tail2:;
        u32 v10 = self->mUnk34;
        u64 m38;
        if ((u32)(v10 + 0x1u) == 0) {
            goto tail3;  // cold
        }
        {
            u64 t7 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t8 = (u64)((u64)a1 + (t7 << 4));
            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
            u64 v11 = At<u64>((void*)t9, 0x0);
            if (v11 == 0) {
                goto tail3;  // cold
            }
            u32 v12 = At<u32>((void*)v11, 0x18);
            if (v12 != v10) {
                goto tail3;  // cold
            }
            u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
            u32 t10 = (u32)(v13 & 0x6u);
            if (t10 != 0x2u) {
                goto tail3;  // cold
            }
            u64 v14 = At<u64>((void*)v11, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x10);
            u32 r2 = ((u32 (*)(u64))v15)(v11);
            if (r2 != 0x228A335Du) {
                goto tail3;  // cold
            }
            m38 = v11;
            goto tail5;
        }
        tail3:;
        {
            m38 = 0x0;
        }
        tail5:;
        u32 v16 = self->mUnk34;
        u64 v17 = At<u64>((void*)m38, 0x20);
        u64 t11 = (u64)((u64)v16 & 0x1FFFFull);
        u64 v18 = At<u64>((void*)v17, 0x38);
        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
        u64 v19 = At<u64>((void*)t13, 0x0);
        f32 v20 = At<f32>((void*)v18, 0x0);
        f32 v21 = At<f32>((void*)v18, 0x8);
        f32 v22 = At<f32>((void*)v18, 0x10);
        f32 v23 = At<f32>((void*)v18, 0x18);
        f32 v24 = At<f32>((void*)v18, 0x20);
        f32 v25 = At<f32>((void*)v18, 0x28);
        u64 v26 = At<u64>((void*)v19, 0x0);
        At<f32>(frame, 0xAC) = v23;
        u64 v27 = At<u64>((void*)v26, 0x10);
        ((void (*)(u64, f32))v27)(v19, v23);
        u32 v28 = At<u32>((void*)v19, 0xC8);
        u64 t14 = (u64)((u64)v28 & 0x1FFFFull);
        u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
        u64 v29 = At<u64>((void*)t16, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x10);
        ((void (*)(u64))v31)(v29);
        u64 v32 = At<u64>((void*)v29, 0x2E8);
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x8);
        u64 v35 = At<u64>(self, 0x24);
        At<u64>(self, 0x18) = v35;
        u32 v36 = At<u32>(self, 0x2C);
        self->mUnk20 = v36;
        u32 v37 = (u32)At<u8>((void*)m17, 0x19E);
        if (v37 != 0) {
            u32 v38 = self->mUnk4C;  // cold
            u64 t17 = (u64)((u64)v38 & 0x1FFFFull);  // cold
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];  // cold
            u64 v39 = At<u64>((void*)t19, 0x0);  // cold
            u64 v40 = At<u64>((void*)v39, 0x0);  // cold
            u64 v41 = At<u64>((void*)v40, 0x10);  // cold
            ((void (*)(u64))v41)(v39);  // cold
            Fn_71004831A4(v39, a1, f0);  // cold
        } else {
            f32 v42 = At<f32>((void*)m17, 0x110);
            At<f32>(frame, 0xA4) = v20;
            At<f32>(frame, 0xA8) = v25;
            At<f32>(frame, 0xA0) = v21;
            At<void*>(frame, 0x40) = (u8*)self + 0x24;
            f32 m569;
            f32 m570;
            u64 m578;
            f32 m566;
            f32 m564;
            f32 m565;
            u64 m580;
            if (!(v42 == 0.0f)) {
                goto tail6;
            }
            {
                f32 v43 = At<f32>((void*)m17, 0x114);
                if (!(v43 == 0.0f)) {
                    goto tail6;
                }
                f32 v44 = At<f32>((void*)m17, 0x118);
                if (!(v44 == 0.0f)) {
                    goto tail6;
                }
                u32 v45 = self->mUnk48;
                At<f32>(frame, 0x90) = f0;
                At<void*>(frame, 0x80) = a1;
                u64 t20 = (u64)((u64)v45 & 0x1FFFFull);
                u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                u64 v46 = At<u64>((void*)t22, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x0);
                u64 v48 = At<u64>((void*)v47, 0x10);
                ((void (*)(u64, f32))v48)(v46, v44);
                u32 v49 = self->mUnk34;
                u64 t23 = (u64)((u64)v49 & 0x1FFFFull);
                u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
                u64 v50 = At<u64>((void*)t25, 0x0);
                u32 v51 = At<u32>((void*)v46, 0x18C);
                At<u32>(frame, 0x7C) = v51;
                u64 v52 = At<u64>((void*)v50, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x10);
                ((void (*)(u64))v53)(v50);
                u32 v54 = self->mUnk48;
                u64 t26 = (u64)((u64)v54 & 0x1FFFFull);
                f32 v55 = At<f32>((void*)v50, 0x444);
                At<f32>(frame, 0x3C) = v55;
                u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
                u64 v56 = At<u64>((void*)t28, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x10);
                ((void (*)(u64, f32))v58)(v56, v55);
                u32 v59 = At<u32>((void*)v56, 0x18C);
                u64 v60 = self->mUnk08;
                u64 t29 = (u64)((v59 == 0x1u) ? 0x11Cull : 0xE8ull);
                u64 t30 = (u64)((u8*)v60) + t29;
                f32 v61 = At<f32>((void*)t30, 0x0);
                u32 v62 = self->mUnk48;
                At<f32>(frame, 0x38) = v61;
                u64 m59;
                if ((u32)(v62 + 0x1u) == 0) {
                    goto tail8;  // cold
                }
                {
                    u64 t31 = (u64)((u64)v62 & 0x1FFFFull);
                    u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
                    u64 v63 = At<u64>((void*)t33, 0x0);
                    if (v63 == 0) {
                        goto tail8;  // cold
                    }
                    u32 v64 = At<u32>((void*)v63, 0x18);
                    if (v64 != v62) {
                        goto tail8;  // cold
                    }
                    u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
                    u32 t34 = (u32)(v65 & 0x6u);
                    if (t34 != 0x2u) {
                        goto tail8;  // cold
                    }
                    u64 v66 = At<u64>((void*)v63, 0x0);
                    u64 v67 = At<u64>((void*)v66, 0x10);
                    u32 r10 = ((u32 (*)(u64, f32))v67)(v63, v61);
                    if (r10 != 0xC35E891Du) {
                        goto tail8;  // cold
                    }
                    m59 = v63;
                    goto tail10;
                }
                tail8:;
                {
                    m59 = 0x0;
                }
                tail10:;
                u64 v68 = At<u64>((void*)v50, 0x20);
                At<void*>(frame, 0x30) = (u8*)self + 0x18;
                u64 v69 = At<u64>((void*)v68, 0x38);
                f32 v70 = At<f32>((void*)v69, 0x3C);
                f32 v71 = At<f32>((void*)v69, 0x40);
                f32 v72 = At<f32>((void*)v69, 0x44);
                u32 v73 = (u32)At<u8>((void*)v50, 0x3BC);
                At<f32>(frame, 0x60) = v70;
                At<f32>(frame, 0x50) = v72;
                f32 m62;
                f32 m64;
                f32 m63;
                if (v73 == 0) {
                    m62 = v70;
                    m64 = v71;
                    m63 = v72;
                } else {
                    f32 v74 = At<f32>((void*)v50, 0x3B0);
                    f32 v75 = At<f32>((void*)v50, 0x3B4);
                    f32 v76 = At<f32>((void*)v50, 0x3B8);
                    m62 = v74;
                    m64 = v75;
                    m63 = v76;
                }
                u64 v77 = self->mUnk08;
                At<f32>(frame, 0x48) = v24;
                At<f32>(frame, 0x4C) = v22;
                u32 v78 = At<u32>(frame, 0x7C);
                At<u64>(frame, 0x18) = v77;
                u64 v79 = At<u64>(frame, 0x80);
                f32 m96;
                f32 m95;
                f32 m97;
                if (v78 == 0x1u) {
                    m96 = 0.0f;  // cold
                    m95 = 0.0f;  // cold
                    m97 = 0.0f;  // cold
                } else {
                    u64 v80 = At<u64>((void*)m59, 0xF0);
                    u32 v81 = At<u32>((void*)v80, 0x0);
                    f32 m81;
                    f32 m80;
                    f32 m82;
                    if (v81 == 0) {
                        m81 = 0.0f;
                        m80 = 0.0f;
                        m82 = 0.0f;
                    } else {
                        u64 v82 = At<u64>((void*)v80, 0x170);
                        At<u64>(frame, 0xD8) = v80;
                        At<u64>(frame, 0xE0) = 0x0;
                        At<u64>(frame, 0xC0) = v80;
                        At<u64>(frame, 0xC8) = v82;
                        u64 r11 = Fn_Init2A11D0((frame + 0xD8), (frame + 0xC0));
                        f32 v83 = At<f32>((void*)v82, 0x8);
                        u64 t35 = (u64)((u64)((u64)v80 + 0x16C) - v82);
                        f32 v84 = At<f32>((void*)v82, 0x0);
                        f32 v85 = At<f32>((void*)v82, 0x4);
                        u64 t36 = (u64)(((s64)t35 > (s64)0xCull) ? 0xCull : 0xFFFFFFFFFFFFFEA4ull);
                        u64 t37 = (u64)(v82 + t36);
                        u64 v86 = At<u64>((void*)v80, 0x178);
                        f32 m73;
                        f32 m72;
                        f32 m71;
                        if (t37 == v86) {
                            m73 = v84;
                            m72 = v85;
                            m71 = v83;
                        } else {
                            f32 m67;
                            f32 m66;
                            f32 m65;
                            f32 l0 = v83;
                            f32 l1 = v85;
                            f32 l2 = v84;
                            u64 l3 = t37;
                            for (;;) {
                                f32 v87 = At<f32>((void*)l3, 0x0);
                                f32 v88 = At<f32>((void*)l3, 0x4);
                                f32 t38 = l1 + v88;
                                f32 t39 = l2 + v87;
                                f32 v89 = At<f32>((void*)l3, 0x8);
                                u64 t40 = (u64)(((u64)((u64)l3 + 0xC) == (u64)((u64)v80 + 0x16C)) ? (u64)((u64)v80 + 0x4) : (u64)((u64)l3 + 0xC));
                                f32 t41 = l0 + v89;
                                if (t40 != v86) {
                                    f32 nl0 = t41;
                                    f32 nl1 = t38;
                                    f32 nl2 = t39;
                                    u64 nl3 = t40;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m67 = t39;
                                    m66 = t38;
                                    m65 = t41;
                                    break;
                                }
                            }
                            m73 = m67;
                            m72 = m66;
                            m71 = m65;
                        }
                        f32 t42 = (f32)(s64)r11;
                        f32 t43 = 1.0f / t42;
                        f32 t44 = t43 * m73;
                        f32 t45 = t43 * m72;
                        f32 t46 = t43 * m71;
                        m81 = t45;
                        m80 = t44;
                        m82 = t46;
                    }
                    m96 = m81;
                    m95 = m80;
                    m97 = m82;
                }
                f32 v90 = self->mUnkC0;
                f32 v91 = self->mUnkC4;
                f32 t47 = v90 * v91;
                f32 v92 = self->mUnkBC;
                f32 v93 = At<f32>(frame, 0x90);
                f32 t48 = __builtin_elementwise_fma(t47, v93, v92);
                self->mUnkBC = t48;
                f32 m110;
                if ((!(t48 > 1.25f)) ? t48 < 0.25f : 1) {
                    f32 t49 = -(v90);  // cold
                    self->mUnkC0 = t49;  // cold
                    f32 t50 = 0.25f - t48;  // cold
                    f32 t51 = (t50 >= 0.0f) ? 0.25f : t48;  // cold
                    f32 t52 = t51 + -1.25f;  // cold
                    f32 t53 = (t52 >= 0.0f) ? 1.25f : t51;  // cold
                    self->mUnkBC = t53;  // cold
                    m110 = t53;  // cold
                } else {
                    m110 = t48;
                }
                u64 v94 = At<u64>((void*)v79, 0x6F02B0);
                At<f32>(frame, 0xC0) = m62;
                At<f32>(frame, 0xC4) = m64;
                At<f32>(frame, 0xC8) = m63;
                u32 r12 = Fn_SnapToGround2DB3E0(v94, (frame + 0xC0));
                f32 m114;
                if (((r12 >> 0) & 1) == 0) {
                    m114 = m64;
                } else {
                    f32 v95 = At<f32>(frame, 0xC4);
                    f32 t54 = v95 + 5.0f;
                    f32 t55 = m64 - t54;
                    f32 t56 = (t55 >= 0.0f) ? m64 : t54;
                    m114 = t56;
                }
                f32 v96 = At<f32>(frame, 0x60);
                f32 t57 = m96 * m110;
                u64 v97 = At<u64>((void*)v50, 0x20);
                f32 t58 = m114 - v71;
                f32 t59 = m62 - v96;
                f32 v98 = At<f32>(frame, 0x50);
                u64 v99 = At<u64>(frame, 0x80);
                u64 v100 = At<u64>(frame, 0x30);
                f32 t60 = m63 - v98;
                Fn_71001AAD50((frame + 0xC0), v99, v97);
                u64 v101 = At<u64>((void*)v79, 0x6F0298);
                u32 v102 = At<u32>((void*)v101, 0x18);
                u64 m150;
                f32 m135;
                if (v102 == 0) {
                    f32 v103 = At<f32>(frame, 0x90);  // cold
                    m150 = 0x1;  // cold
                    m135 = v103;  // cold
                } else {
                    f32 v104 = At<f32>(frame, 0xC0);
                    f32 v105 = At<f32>(frame, 0xC4);
                    f32 v106 = At<f32>(frame, 0xC8);
                    f32 v107 = At<f32>(frame, 0xCC);
                    f32 v108 = At<f32>(frame, 0xD0);
                    f32 v109 = At<f32>(frame, 0xD4);
                    f32 v110 = At<f32>(frame, 0x90);
                    u32 v111 = (u32)At<u8>((void*)v101, 0xE0);
                    u64 m132;
                    u64 l4 = 0x0;
                    u64 l5 = (u64)((u64)v101 + 0x28);
                    u64 l6 = (u64)v111;
                    u64 l7 = 0x0;
                    for (;;) {
                        if ((((u32)l6 >> 0) & 1) == 0) {
                            goto tail11;
                        } else {
                            f32 v112 = At<f32>((void*)l5, -0xC);
                            f32 v113 = At<f32>((void*)l5, -0x8);
                            f32 v114 = At<f32>((void*)l5, -0x4);
                            f32 t61 = (v112 >= 0.0f) ? v104 : v107;
                            f32 t62 = (v113 >= 0.0f) ? v105 : v108;
                            f32 t63 = v113 * t62;
                            f32 t64 = __builtin_elementwise_fma(v112, t61, t63);
                            f32 t65 = (v114 >= 0.0f) ? v106 : v109;
                            f32 v115 = At<f32>((void*)l5, 0x0);
                            f32 t66 = __builtin_elementwise_fma(v114, t65, t64);
                            if (t66 >= v115) {
                                m132 = l7;
                                break;
                            } else {
                                goto tail11;
                            }
                        }
                        tail11:;
                        {
                            u32 t67 = (u32)((u32)l6 >> 1);
                            u32 t68 = (u32)(((u64)((u64)l4 + 0x1) >= (u64)v102) ? 1 : 0);
                            if ((u64)v102 != (u64)((u64)l4 + 0x1)) {
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                u64 nl5 = (u64)((u64)l5 + 0x10);
                                u64 nl6 = (u64)t67;
                                u64 nl7 = (u64)t68;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m132 = (u64)t68;
                                break;
                            }
                        }
                    }
                    m150 = m132;
                    m135 = v110;
                }
                u64 v116 = At<u64>((void*)v79, 0x6F02B0);
                f32 t69 = t59 + m95;
                f32 t70 = t60 + m97;
                u32 t71 = (u32)((!(t58 > 0.0f)) ? 1 : 0);
                f32 t72 = t57 + 0.0f;
                u64 t73 = (u64)(((u32)(t71 & (u32)m150) != 0) ? 0xA4ull : 0xA8ull);
                u64 t74 = (u64)(self) + t73;
                f32 v117 = At<f32>((void*)t74, 0x0);
                f32 t75 = t58 * v117;
                f32 t76 = t72 + t75;
                At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t69);
                At<u64>(frame, 0x8) = 0x0;
                f32 t77 = t57 + t76;
                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t78), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t78), 1);
                f32 v118 = At<f32>(frame, 0x60);
                f32 t79 = v118 + t69;
                f32 v119 = At<f32>(frame, 0x50);
                At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, t77);
                At<u64>(frame, 0x68) = 0x0;
                f32 t80 = v71 + t77;
                f32 t81 = v119 + t70;
                At<f32>(frame, 0xC0) = t79;
                At<f32>(frame, 0xC4) = t80;
                At<f32>(frame, 0xC8) = t81;
                u32 r14 = Fn_SnapToGround2DB3E0(v116, (frame + 0xC0));
                u32 v120 = At<u32>(frame, 0x7C);
                f32 m160;
                v4f m161;
                f32 m158;
                f32 m156;
                f32 m157;
                if (((r14 >> 0) & 1) == 0) {
                    f32 v121 = At<f32>(frame, 0x48);  // cold
                    f32 v122 = At<f32>(frame, 0x4C);  // cold
                    f32 v123 = At<f32>(frame, 0xA8);  // cold
                    u64 v124 = At<u64>(frame, 0x20);  // cold
                    u64 v125 = At<u64>(frame, 0x28);  // cold
                    u64 v126 = At<u64>(frame, 0x60);  // cold
                    u64 v127 = At<u64>(frame, 0x68);  // cold
                    m160 = __builtin_bit_cast(f32, (u32)v126);  // cold
                    m161 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125)));  // cold
                    m158 = v123;  // cold
                    m156 = v122;  // cold
                    m157 = v121;  // cold
                } else {
                    f32 v128 = self->mUnkAC;
                    f32 v129 = self->mUnkB0;
                    f32 v130 = At<f32>(frame, 0x48);
                    f32 v131 = At<f32>(frame, 0x4C);
                    f32 t82 = __builtin_elementwise_fma(v129, m135, v128);
                    f32 v132 = At<f32>(frame, 0xA8);
                    self->mUnkAC = t82;
                    if (t82 > 7.5f) {
                        goto tail13;  // cold
                    }
                    {
                        if (t82 < 5.0f) {
                            goto tail13;  // cold
                        }
                        goto tail14;
                    }
                    tail13:;
                    {
                        f32 t83 = -(v129);
                        self->mUnkB0 = t83;
                    }
                    tail14:;
                    f32 v133 = At<f32>(frame, 0xC4);
                    f32 t84 = v133 - v71;
                    u64 v134 = At<u64>(frame, 0x60);
                    u64 v135 = At<u64>(frame, 0x68);
                    u64 v136 = At<u64>(frame, 0x20);
                    u64 v137 = At<u64>(frame, 0x28);
                    f32 t85 = t82 + t84;
                    f32 t86 = t85 - __builtin_bit_cast(f32, (u32)v134);
                    f32 t87 = (t86 >= 0.0f) ? t85 : __builtin_bit_cast(f32, (u32)v134);
                    v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v136), vcreate_u64(v137))), 1);
                    m160 = t87;
                    m161 = t88;
                    m158 = v132;
                    m156 = v131;
                    m157 = v130;
                }
                f32 v138 = At<f32>(frame, 0x3C);
                f32 m235;
                v4f m233;
                f32 m238;
                v4f m239;
                f32 m240;
                if (v120 == 0) {
                    f32 v139 = self->mUnkB4;  // cold
                    f32 v140 = self->mUnkB8;  // cold
                    f32 t89 = __builtin_elementwise_fma(v139, m135, v140);  // cold
                    self->mUnkB8 = t89;  // cold
                    if (t89 > 10.0f) {  // cold
                        goto tail15;  // cold
                    }
                    {
                        if (t89 < -10.0f) {  // cold
                            goto tail15;  // cold
                        }
                        goto tail16;  // cold
                    }
                    tail15:;
                    {
                        f32 t90 = -(v139);  // cold
                        self->mUnkB4 = t90;  // cold
                    }
                    tail16:;
                    u32 v141 = (u32)At<u8>((void*)m59, 0xC8);  // cold
                    u64 v142 = At<u64>(frame, 0x0);  // cold
                    u64 v143 = At<u64>(frame, 0x8);  // cold
                    u64 t91 = (u64)((v141 == 0x0u) ? (u64)(u64)G_71013C0168 : (u64)((u64)m59 + 0x98));  // cold
                    f32 v144 = At<f32>((void*)t91, 0x0);  // cold
                    f32 t92 = t89 * v144;  // cold
                    f32 t93 = __builtin_bit_cast(f32, (u32)v142) + t92;  // cold
                    u32 t94 = __builtin_bit_cast(u32, t93);  // cold
                    v4f m186;  // cold
                    f32 m190;  // cold
                    v4f m191;  // cold
                    f32 m192;  // cold
                    if ((u32)(0x7F800000u & (u32)~t94) == 0) {  // cold
                        f32 v145 = At<f32>(frame, 0x38);  // cold
                        m186 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        m190 = v145;  // cold
                        m191 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        m192 = 0.0f;  // cold
                    } else {
                        f32 v146 = At<f32>((void*)t91, 0x10);  // cold
                        f32 t95 = t89 * v146;  // cold
                        f32 t96 = m160 + t95;  // cold
                        u32 t97 = __builtin_bit_cast(u32, t96);  // cold
                        v4f m178;  // cold
                        f32 m182;  // cold
                        v4f m183;  // cold
                        f32 m184;  // cold
                        if ((u32)(0x7F800000u & (u32)~t97) == 0) {  // cold
                            goto tail17;  // cold
                        }
                        {
                            f32 v147 = At<f32>((void*)t91, 0x20);  // cold
                            f32 t98 = t89 * v147;  // cold
                            f32 t99 = t70 + t98;  // cold
                            u32 t100 = __builtin_bit_cast(u32, t99);  // cold
                            v4f m168;  // cold
                            f32 m167;  // cold
                            f32 m172;  // cold
                            v4f m173;  // cold
                            f32 m174;  // cold
                            if ((u32)(0x7F800000u & (u32)~t100) == 0) {  // cold
                                goto tail17;  // cold
                            }
                            {
                                f32 t101 = t96 * t96;  // cold
                                f32 t102 = __builtin_elementwise_fma(t93, t93, t101);  // cold
                                f32 v148 = At<f32>(frame, 0x38);  // cold
                                f32 t103 = __builtin_elementwise_fma(t99, t99, t102);  // cold
                                f32 v149 = At<f32>(G_71013BE960, 0);  // cold
                                if (!(t103 >= v149)) {  // cold
                                    m167 = v148;  // cold
                                    goto tail18;  // cold
                                }
                                v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 1);  // cold
                                f64 t105 = __builtin_bit_cast(f64, (u64)t100);  // cold
                                v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t104, t104)), vdup_n_f32(0));  // cold
                                v4f t107 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t104), 1));  // cold
                                v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                                v4f t109 = vcombine_f32(vget_low_f32(vaddq_f32(t108, t106)), vdup_n_f32(0));  // cold
                                v4f t110 = vcombine_f32(vpadd_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));  // cold
                                v4f t111 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t110)), vdup_n_f32(0));  // cold
                                v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t111, t111)), vdup_n_f32(0));  // cold
                                v4f t113 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t110, t112)), vdup_n_f32(0));  // cold
                                v4f t114 = vcombine_f32(vget_low_f32(vmulq_f32(t111, t113)), vdup_n_f32(0));  // cold
                                v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t114)), vdup_n_f32(0));  // cold
                                v4f t116 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t110, t115)), vdup_n_f32(0));  // cold
                                v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t116)), vdup_n_f32(0));  // cold
                                v4f t118 = vmulxq_laneq_f32(t107, t117, 0);  // cold
                                v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(t110, t117)), vdup_n_f32(0));  // cold
                                f32 t120 = vgetq_lane_f32(t118, 2);  // cold
                                m168 = t119;  // cold
                                m172 = v148;  // cold
                                m173 = t118;  // cold
                                m174 = t120;  // cold
                                goto tail19;  // cold
                            }
                            tail18:;
                            {
                                m168 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m172 = m167;  // cold
                                m173 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m174 = 0.0f;  // cold
                            }
                            tail19:;
                            m178 = m168;  // cold
                            m182 = m172;  // cold
                            m183 = m173;  // cold
                            m184 = m174;  // cold
                            goto tail20;  // cold
                        }
                        tail17:;
                        {
                            f32 v150 = At<f32>(frame, 0x38);  // cold
                            m178 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m182 = v150;  // cold
                            m183 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m184 = 0.0f;  // cold
                        }
                        tail20:;
                        m186 = m178;  // cold
                        m190 = m182;  // cold
                        m191 = m183;  // cold
                        m192 = m184;  // cold
                    }
                    m235 = 0.0f;  // cold
                    m233 = m186;  // cold
                    m238 = m190;  // cold
                    m239 = m191;  // cold
                    m240 = m192;  // cold
                } else {
                    u32 t121 = __builtin_bit_cast(u32, vgetq_lane_f32(m161, 0));
                    v4f m210;
                    f32 m209;
                    f32 m211;
                    if ((u32)(0x7F800000u & (u32)~t121) == 0) {
                        m210 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m209 = 0.0f;
                        m211 = 0.0f;
                    } else {
                        f32 t122 = vgetq_lane_f32(m161, 1);
                        u32 t123 = __builtin_bit_cast(u32, t122);
                        v4f m204;
                        f32 m203;
                        f32 m205;
                        if ((u32)(0x7F800000u & (u32)~t123) == 0) {
                            m204 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m203 = 0.0f;
                            m205 = 0.0f;
                        } else {
                            u32 t124 = __builtin_bit_cast(u32, t70);
                            v4f m200;
                            f32 m199;
                            f32 m201;
                            if ((u32)(0x7F800000u & (u32)~t124) == 0) {
                                m200 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m199 = 0.0f;
                                m201 = 0.0f;
                            } else {
                                f32 t125 = t122 * t122;
                                f32 t126 = __builtin_elementwise_fma(vgetq_lane_f32(m161, 0), vgetq_lane_f32(m161, 0), t125);
                                f32 v151 = At<f32>(G_71013BE960, 0);
                                f32 t127 = __builtin_elementwise_fma(t70, t70, t126);
                                v4f m196;
                                f32 m195;
                                f32 m197;
                                if (!(t127 >= v151)) {
                                    m196 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m195 = 0.0f;
                                    m197 = 0.0f;
                                } else {
                                    f64 t128 = __builtin_bit_cast(f64, (u64)t124);
                                    v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(m161, m161)), vdup_n_f32(0));
                                    v4f t130 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t128, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m161), 1));
                                    v4f t131 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t128, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t128, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t132 = vcombine_f32(vget_low_f32(vaddq_f32(t131, t129)), vdup_n_f32(0));
                                    v4f t133 = vcombine_f32(vpadd_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
                                    v4f t134 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t133)), vdup_n_f32(0));
                                    v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t134)), vdup_n_f32(0));
                                    v4f t136 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t133, t135)), vdup_n_f32(0));
                                    v4f t137 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t136)), vdup_n_f32(0));
                                    v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t137, t137)), vdup_n_f32(0));
                                    v4f t139 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t133, t138)), vdup_n_f32(0));
                                    v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(t137, t139)), vdup_n_f32(0));
                                    v4f t141 = vmulxq_laneq_f32(t130, t140, 0);
                                    f32 t142 = vgetq_lane_f32(t141, 2);
                                    f32 t143 = vgetq_lane_f32(t141, 1);
                                    m196 = t141;
                                    m195 = t143;
                                    m197 = t142;
                                }
                                m200 = m196;
                                m199 = m195;
                                m201 = m197;
                            }
                            m204 = m200;
                            m203 = m199;
                            m205 = m201;
                        }
                        m210 = m204;
                        m209 = m203;
                        m211 = m205;
                    }
                    f32 v152 = At<f32>(frame, 0x38);
                    f32 t144 = v152 * vgetq_lane_f32(m210, 0);
                    u32 t145 = __builtin_bit_cast(u32, t144);
                    v4f m225;
                    v4f m229;
                    f32 m230;
                    if ((u32)(0x7F800000u & (u32)~t145) == 0) {
                        goto tail21;  // cold
                    }
                    {
                        f32 t146 = v152 * m209;
                        u32 t147 = __builtin_bit_cast(u32, t146);
                        if ((u32)(0x7F800000u & (u32)~t147) == 0) {
                            goto tail21;  // cold
                        }
                        f32 t148 = v152 * m211;
                        u32 t149 = __builtin_bit_cast(u32, t148);
                        if ((u32)(0x7F800000u & (u32)~t149) == 0) {
                            goto tail21;  // cold
                        }
                        f32 t150 = t146 * t146;
                        f32 t151 = __builtin_elementwise_fma(t144, t144, t150);
                        f32 t152 = __builtin_elementwise_fma(t148, t148, t151);
                        f32 v153 = At<f32>(G_71013BE960, 0);
                        v4f m215;
                        v4f m219;
                        f32 m220;
                        if (!(t152 >= v153)) {
                            m215 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m219 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m220 = 0.0f;
                        } else {
                            v4f t153 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t144, vdupq_n_f32(0), 0), 1);
                            f64 t154 = __builtin_bit_cast(f64, (u64)t149);
                            v4f t155 = vcombine_f32(vget_low_f32(vmulq_f32(t153, t153)), vdup_n_f32(0));
                            v4f t156 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t154, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t153), 1));
                            v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t154, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t154, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t158 = vcombine_f32(vget_low_f32(vaddq_f32(t157, t155)), vdup_n_f32(0));
                            v4f t159 = vcombine_f32(vpadd_f32(vget_low_f32(t158), vget_low_f32(t158)), vdup_n_f32(0));
                            v4f t160 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t159)), vdup_n_f32(0));
                            v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t160)), vdup_n_f32(0));
                            v4f t162 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t159, t161)), vdup_n_f32(0));
                            v4f t163 = vcombine_f32(vget_low_f32(vmulq_f32(t160, t162)), vdup_n_f32(0));
                            v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t163)), vdup_n_f32(0));
                            v4f t165 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t159, t164)), vdup_n_f32(0));
                            v4f t166 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t165)), vdup_n_f32(0));
                            v4f t167 = vmulxq_laneq_f32(t156, t166, 0);
                            v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t166)), vdup_n_f32(0));
                            f32 t169 = vgetq_lane_f32(t167, 2);
                            m215 = t168;
                            m219 = t167;
                            m220 = t169;
                        }
                        m225 = m215;
                        m229 = m219;
                        m230 = m220;
                        goto tail23;
                    }
                    tail21:;
                    {
                        m225 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m229 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m230 = 0.0f;
                    }
                    tail23:;
                    u64 v154 = self->mUnk08;
                    f32 v155 = At<f32>((void*)v154, 0x118);
                    m235 = v155;
                    m233 = m225;
                    m238 = v152;
                    m239 = m229;
                    m240 = m230;
                }
                f32 t170 = m235 - vgetq_lane_f32(m233, 0);
                f32 v156 = At<f32>(G_71013BEE0C, 0);
                f32 t171 = (t170 >= 0.0f) ? m235 : vgetq_lane_f32(m233, 0);
                f32 t172 = t171 - m238;
                f32 t173 = (t172 >= 0.0f) ? m238 : t171;
                f32 t174 = __builtin_fabsf(vgetq_lane_f32(m239, 0));
                v4f m265;
                f32 m266;
                f32 m543;
                f32 m545;
                u64 m552;
                f32 m540;
                f32 m538;
                f32 m539;
                u64 m554;
                if (!(t174 < v156)) {
                    m265 = m239;
                    m266 = m240;
                    goto tail24;
                }
                {
                    f32 t175 = vgetq_lane_f32(m239, 1);
                    f32 t176 = __builtin_fabsf(t175);
                    if (!(t176 < v156)) {
                        m265 = m239;
                        m266 = m240;
                        goto tail24;
                    }
                    f32 t177 = __builtin_fabsf(m240);
                    if (!(t177 < v156)) {
                        m265 = m239;
                        m266 = m240;
                        goto tail24;
                    }
                    u32 v157 = At<u32>((void*)v100, 0x0);
                    v4f m253;
                    f32 m252;
                    f32 m257;
                    if ((u32)(0x7F800000u & (u32)~v157) == 0) {
                        goto tail27;
                    }
                    {
                        u32 v158 = At<u32>(self, 0x1C);
                        if ((u32)(0x7F800000u & (u32)~v158) == 0) {
                            goto tail27;
                        }
                        u32 v159 = self->mUnk20;
                        if ((u32)(0x7F800000u & (u32)~v159) == 0) {
                            goto tail27;
                        }
                        f32 t178 = __builtin_bit_cast(f32, v157);
                        f32 t179 = __builtin_bit_cast(f32, v158);
                        f32 t180 = t179 * t179;
                        f32 t181 = __builtin_bit_cast(f32, v159);
                        f32 t182 = __builtin_elementwise_fma(t178, t178, t180);
                        f32 v160 = At<f32>(G_71013BE960, 0);
                        f32 t183 = __builtin_elementwise_fma(t181, t181, t182);
                        v4f m245;
                        f32 m244;
                        f32 m248;
                        if (!(t183 >= v160)) {
                            m245 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m244 = 0.0f;
                            m248 = 0.0f;
                        } else {
                            f64 v161 = At<f64>((void*)v100, 0x0);
                            v4f t184 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v161, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v161, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t185 = __builtin_bit_cast(f64, (u64)v159);
                            v4f t186 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t185, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v161, vdupq_n_f64(0), 0))), 1));
                            v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t185, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t185, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t188 = vcombine_f32(vget_low_f32(vaddq_f32(t187, t184)), vdup_n_f32(0));
                            v4f t189 = vcombine_f32(vpadd_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
                            v4f t190 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t189)), vdup_n_f32(0));
                            v4f t191 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t190)), vdup_n_f32(0));
                            v4f t192 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t189, t191)), vdup_n_f32(0));
                            v4f t193 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t192)), vdup_n_f32(0));
                            v4f t194 = vcombine_f32(vget_low_f32(vmulq_f32(t193, t193)), vdup_n_f32(0));
                            v4f t195 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t189, t194)), vdup_n_f32(0));
                            v4f t196 = vcombine_f32(vget_low_f32(vmulq_f32(t193, t195)), vdup_n_f32(0));
                            v4f t197 = vmulxq_laneq_f32(t186, t196, 0);
                            f32 t198 = vgetq_lane_f32(t197, 2);
                            f32 t199 = vgetq_lane_f32(t197, 1);
                            m245 = t197;
                            m244 = t199;
                            m248 = t198;
                        }
                        m253 = m245;
                        m252 = m244;
                        m257 = m248;
                        goto tail29;
                    }
                    tail27:;
                    {
                        m253 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m252 = 0.0f;
                        m257 = 0.0f;
                    }
                    tail29:;
                    f32 t200 = __builtin_fabsf(vgetq_lane_f32(m253, 0));
                    v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m252, vdupq_n_f32(0), 0), 0), m253, 1);
                    if (!(t200 < v156)) {
                        m265 = t201;
                        m266 = m257;
                        goto tail24;
                    }
                    f32 t202 = __builtin_fabsf(m252);
                    if (!(t202 < v156)) {
                        m265 = t201;
                        m266 = m257;
                        goto tail24;
                    }
                    f32 t203 = __builtin_fabsf(m257);
                    if (!(t203 < v156)) {
                        m265 = t201;
                        m266 = m257;
                        goto tail24;
                    }
                    m543 = m238;
                    m545 = 0.0f;
                    m552 = v99;
                    m540 = m158;
                    m538 = m156;
                    m539 = m157;
                    m554 = v34;
                    goto tail32;
                }
                tail24:;
                {
                    f32 t204 = __builtin_fabsf(t173 - v138);
                    f32 v162 = At<f32>(G_71013BEEAC, 0);
                    u32 m385;
                    u64 m387;
                    v4f m378;
                    f32 m371;
                    f32 m377;
                    u64 m384;
                    f32 m374;
                    f32 m372;
                    f32 m373;
                    u64 m386;
                    if (!(t204 < v162)) {
                        At<u64>(frame, 0x60) = v34;  // cold
                        At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(m265), 0);  // cold
                        At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(m265), 1);  // cold
                        f32 m353;  // cold
                        u32 m365;  // cold
                        u64 m367;  // cold
                        v4f m360;  // cold
                        f32 m359;  // cold
                        u64 m364;  // cold
                        f32 m356;  // cold
                        f32 m354;  // cold
                        f32 m355;  // cold
                        u64 m366;  // cold
                        if (!(t173 > v138)) {  // cold
                            f32 v163 = At<f32>(self, 0x94);  // cold
                            At<u32>(self, 0x98) = 0x0;  // cold
                            f32 v164 = At<f32>(frame, 0x90);  // cold
                            f32 t205 = v163 + v164;  // cold
                            u64 v165 = At<u64>(frame, 0x18);  // cold
                            f32 v166 = At<f32>((void*)v165, 0xF8);  // cold
                            f32 t206 = t205 - v166;  // cold
                            f32 t207 = (t206 >= 0.0f) ? v166 : t205;  // cold
                            At<f32>(self, 0x94) = t207;  // cold
                            f32 v167 = At<f32>((void*)v165, 0xF8);  // cold
                            f32 t208 = t207 / v167;  // cold
                            f32 r15 = Fn_EvaluateCurveRaw((u8*)v165 + 0xB8, 0x0, t208, v167, t206);  // cold
                            u32 v168 = (u32)(s8)At<u8>((void*)v165, 0xE2);  // cold
                            f32 m291;  // cold
                            f32 m296;  // cold
                            f32 m305;  // cold
                            u32 m307;  // cold
                            u64 m309;  // cold
                            v4f m304;  // cold
                            f32 m303;  // cold
                            u64 m306;  // cold
                            f32 m300;  // cold
                            f32 m298;  // cold
                            f32 m299;  // cold
                            u64 m308;  // cold
                            if (v168 == 0x1u) {  // cold
                                u64 v169 = At<u64>(frame, 0x18);  // cold
                                f32 v170 = At<f32>((void*)v169, 0xD8);  // cold
                                f32 v171 = At<f32>((void*)v169, 0xDC);  // cold
                                f32 t209 = v170 - r15;  // cold
                                f32 t210 = (t209 >= 0.0f) ? v170 : r15;  // cold
                                f32 t211 = t210 - v171;  // cold
                                f32 t212 = (t211 >= 0.0f) ? v171 : t210;  // cold
                                m291 = t212;  // cold
                                goto tail33;  // cold
                            }
                            {
                                if (!(v168 == 0x2u)) {  // cold
                                    m291 = r15;  // cold
                                    goto tail33;  // cold
                                }
                                u64 v172 = At<u64>(frame, 0x18);  // cold
                                u64 v173 = At<u64>(frame, 0x60);  // cold
                                f32 v174 = At<f32>((void*)v172, 0xD8);  // cold
                                f32 v175 = At<f32>((void*)v172, 0xDC);  // cold
                                f32 t213 = v175 - v174;  // cold
                                f32 m274;  // cold
                                f32 m278;  // cold
                                f32 m286;  // cold
                                u32 m288;  // cold
                                u64 m289;  // cold
                                v4f m285;  // cold
                                f32 m276;  // cold
                                f32 m284;  // cold
                                u64 m287;  // cold
                                f32 m281;  // cold
                                f32 m279;  // cold
                                f32 m280;  // cold
                                if (!(t213 > 0.0f)) {  // cold
                                    m274 = v174;  // cold
                                    m276 = 0.0f;  // cold
                                    goto tail34;  // cold
                                }
                                {
                                    f32 t214 = v175 + 1.1920928955078125e-07f;  // cold
                                    if (r15 > t214) {  // cold
                                        f32 t215 = r15 - v175;  // cold
                                        f32 t216 = t215 / t213;  // cold
                                        u32 t217 = (u32)(t216 != t216 ? 0 : t216 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t216 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t216);  // cold
                                        u32 t218 = (u32)(t217 + 0x1u);  // cold
                                        f32 t219 = (f32)(s32)t218;  // cold
                                        f32 t220 = __builtin_elementwise_fma(-(t213), t219, r15);  // cold
                                        m274 = t220;  // cold
                                        m276 = t214;  // cold
                                        goto tail34;  // cold
                                    }
                                    f32 v176 = At<f32>(frame, 0x48);  // cold
                                    f32 v177 = At<f32>(frame, 0x4C);  // cold
                                    f32 v178 = At<f32>(frame, 0xA8);  // cold
                                    f32 t221 = v174 + -1.1920928955078125e-07f;  // cold
                                    f32 v179 = At<f32>(frame, 0x3C);  // cold
                                    u64 v180 = At<u64>(frame, 0x50);  // cold
                                    u64 v181 = At<u64>(frame, 0x58);  // cold
                                    u64 v182 = At<u64>(frame, 0x80);  // cold
                                    u32 v183 = At<u32>(frame, 0x7C);  // cold
                                    u64 v184 = At<u64>(frame, 0x30);  // cold
                                    f32 m271;  // cold
                                    if (!(r15 < t221)) {  // cold
                                        m271 = r15;  // cold
                                    } else {
                                        f32 t222 = r15 - v174;  // cold
                                        f32 t223 = t222 / t213;  // cold
                                        u32 t224 = (u32)(t223 != t223 ? 0 : t223 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t223 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t223);  // cold
                                        u32 t225 = (u32)(((s32)(t224 - 0x0u) < 0) ? -t224 : t224);  // cold
                                        u32 t226 = (u32)(t225 + 0x1u);  // cold
                                        f32 t227 = (f32)(s32)t226;  // cold
                                        f32 t228 = __builtin_elementwise_fma(t213, t227, r15);  // cold
                                        m271 = t228;  // cold
                                    }
                                    m278 = m271;  // cold
                                    m286 = v179;  // cold
                                    m288 = v183;  // cold
                                    m289 = v184;  // cold
                                    m285 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181)));  // cold
                                    m284 = t214;  // cold
                                    m287 = v182;  // cold
                                    m281 = v178;  // cold
                                    m279 = v177;  // cold
                                    m280 = v176;  // cold
                                    goto tail35;  // cold
                                }
                                tail34:;
                                {
                                    f32 v185 = At<f32>(frame, 0x48);  // cold
                                    f32 v186 = At<f32>(frame, 0x4C);  // cold
                                    f32 v187 = At<f32>(frame, 0xA8);  // cold
                                    f32 v188 = At<f32>(frame, 0x3C);  // cold
                                    u64 v189 = At<u64>(frame, 0x50);  // cold
                                    u64 v190 = At<u64>(frame, 0x58);  // cold
                                    u64 v191 = At<u64>(frame, 0x80);  // cold
                                    u32 v192 = At<u32>(frame, 0x7C);  // cold
                                    u64 v193 = At<u64>(frame, 0x30);  // cold
                                    m278 = m274;  // cold
                                    m286 = v188;  // cold
                                    m288 = v192;  // cold
                                    m289 = v193;  // cold
                                    m285 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v189), vcreate_u64(v190)));  // cold
                                    m284 = m276;  // cold
                                    m287 = v191;  // cold
                                    m281 = v187;  // cold
                                    m279 = v186;  // cold
                                    m280 = v185;  // cold
                                }
                                tail35:;
                                m296 = m278;  // cold
                                m305 = m286;  // cold
                                m307 = m288;  // cold
                                m309 = m289;  // cold
                                m304 = m285;  // cold
                                m303 = m284;  // cold
                                m306 = m287;  // cold
                                m300 = m281;  // cold
                                m298 = m279;  // cold
                                m299 = m280;  // cold
                                m308 = v173;  // cold
                                goto tail36;  // cold
                            }
                            tail33:;
                            {
                                u64 v194 = At<u64>(frame, 0x50);  // cold
                                u64 v195 = At<u64>(frame, 0x58);  // cold
                                u64 v196 = At<u64>(frame, 0x60);  // cold
                                m296 = m291;  // cold
                                m305 = v138;  // cold
                                m307 = v120;  // cold
                                m309 = v100;  // cold
                                m304 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195)));  // cold
                                m303 = 0.0f;  // cold
                                m306 = v99;  // cold
                                m300 = m158;  // cold
                                m298 = m156;  // cold
                                m299 = m157;  // cold
                                m308 = v196;  // cold
                            }
                            tail36:;
                            u64 v197 = At<u64>(frame, 0x18);  // cold
                            f32 v198 = self->mUnkA0;  // cold
                            f32 v199 = At<f32>((void*)v197, 0xF4);  // cold
                            f32 t229 = -(m296 * v199);  // cold
                            f32 v200 = At<f32>(frame, 0x90);  // cold
                            f32 t230 = t229 * v198;  // cold
                            f32 t231 = __builtin_elementwise_fma(t230, v200, m305);  // cold
                            f32 t232 = m235 - t231;  // cold
                            f32 t233 = (t232 >= 0.0f) ? m235 : t231;  // cold
                            f32 t234 = t233 - t173;  // cold
                            f32 t235 = (t234 >= 0.0f) ? t173 : t233;  // cold
                            m353 = t235;  // cold
                            m365 = m307;  // cold
                            m367 = m309;  // cold
                            m360 = m304;  // cold
                            m359 = m303;  // cold
                            m364 = m306;  // cold
                            m356 = m300;  // cold
                            m354 = m298;  // cold
                            m355 = m299;  // cold
                            m366 = m308;  // cold
                        } else {
                            f32 v201 = At<f32>(self, 0x98);  // cold
                            At<u32>(self, 0x94) = 0x0;  // cold
                            f32 v202 = At<f32>(frame, 0x90);  // cold
                            f32 t236 = v201 + v202;  // cold
                            u64 v203 = At<u64>(frame, 0x18);  // cold
                            f32 v204 = At<f32>((void*)v203, 0xF0);  // cold
                            f32 t237 = t236 - v204;  // cold
                            f32 t238 = (t237 >= 0.0f) ? v204 : t236;  // cold
                            At<f32>(self, 0x98) = t238;  // cold
                            f32 v205 = At<f32>((void*)v203, 0xF0);  // cold
                            f32 t239 = t238 / v205;  // cold
                            f32 r16 = Fn_EvaluateCurveRaw((u8*)v203 + 0x88, 0x0, t239, v205, t237);  // cold
                            u32 v206 = (u32)(s8)At<u8>((void*)v203, 0xB2);  // cold
                            f32 m331;  // cold
                            f32 m336;  // cold
                            f32 m345;  // cold
                            u32 m347;  // cold
                            u64 m349;  // cold
                            v4f m344;  // cold
                            f32 m343;  // cold
                            u64 m346;  // cold
                            f32 m340;  // cold
                            f32 m338;  // cold
                            f32 m339;  // cold
                            u64 m348;  // cold
                            if (v206 == 0x1u) {  // cold
                                u64 v207 = At<u64>(frame, 0x18);  // cold
                                f32 v208 = At<f32>((void*)v207, 0xA8);  // cold
                                f32 v209 = At<f32>((void*)v207, 0xAC);  // cold
                                f32 t240 = v208 - r16;  // cold
                                f32 t241 = (t240 >= 0.0f) ? v208 : r16;  // cold
                                f32 t242 = t241 - v209;  // cold
                                f32 t243 = (t242 >= 0.0f) ? v209 : t241;  // cold
                                m331 = t243;  // cold
                                goto tail37;  // cold
                            }
                            {
                                if (!(v206 == 0x2u)) {  // cold
                                    m331 = r16;  // cold
                                    goto tail37;  // cold
                                }
                                u64 v210 = At<u64>(frame, 0x18);  // cold
                                u64 v211 = At<u64>(frame, 0x60);  // cold
                                f32 v212 = At<f32>((void*)v210, 0xA8);  // cold
                                f32 v213 = At<f32>((void*)v210, 0xAC);  // cold
                                f32 t244 = v213 - v212;  // cold
                                f32 m314;  // cold
                                f32 m318;  // cold
                                f32 m326;  // cold
                                u32 m328;  // cold
                                u64 m329;  // cold
                                v4f m325;  // cold
                                f32 m316;  // cold
                                f32 m324;  // cold
                                u64 m327;  // cold
                                f32 m321;  // cold
                                f32 m319;  // cold
                                f32 m320;  // cold
                                if (!(t244 > 0.0f)) {  // cold
                                    m314 = v212;  // cold
                                    m316 = 0.0f;  // cold
                                    goto tail38;  // cold
                                }
                                {
                                    f32 t245 = v213 + 1.1920928955078125e-07f;  // cold
                                    if (r16 > t245) {  // cold
                                        f32 t246 = r16 - v213;  // cold
                                        f32 t247 = t246 / t244;  // cold
                                        u32 t248 = (u32)(t247 != t247 ? 0 : t247 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t247 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t247);  // cold
                                        u32 t249 = (u32)(t248 + 0x1u);  // cold
                                        f32 t250 = (f32)(s32)t249;  // cold
                                        f32 t251 = __builtin_elementwise_fma(-(t244), t250, r16);  // cold
                                        m314 = t251;  // cold
                                        m316 = t245;  // cold
                                        goto tail38;  // cold
                                    }
                                    f32 v214 = At<f32>(frame, 0x48);  // cold
                                    f32 v215 = At<f32>(frame, 0x4C);  // cold
                                    f32 v216 = At<f32>(frame, 0xA8);  // cold
                                    f32 t252 = v212 + -1.1920928955078125e-07f;  // cold
                                    f32 v217 = At<f32>(frame, 0x90);  // cold
                                    u64 v218 = At<u64>(frame, 0x50);  // cold
                                    u64 v219 = At<u64>(frame, 0x58);  // cold
                                    u64 v220 = At<u64>(frame, 0x80);  // cold
                                    u32 v221 = At<u32>(frame, 0x7C);  // cold
                                    u64 v222 = At<u64>(frame, 0x30);  // cold
                                    f32 m311;  // cold
                                    if (!(r16 < t252)) {  // cold
                                        m311 = r16;  // cold
                                    } else {
                                        f32 t253 = r16 - v212;  // cold
                                        f32 t254 = t253 / t244;  // cold
                                        u32 t255 = (u32)(t254 != t254 ? 0 : t254 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t254 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t254);  // cold
                                        u32 t256 = (u32)(((s32)(t255 - 0x0u) < 0) ? -t255 : t255);  // cold
                                        u32 t257 = (u32)(t256 + 0x1u);  // cold
                                        f32 t258 = (f32)(s32)t257;  // cold
                                        f32 t259 = __builtin_elementwise_fma(t244, t258, r16);  // cold
                                        m311 = t259;  // cold
                                    }
                                    m318 = m311;  // cold
                                    m326 = v217;  // cold
                                    m328 = v221;  // cold
                                    m329 = v222;  // cold
                                    m325 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219)));  // cold
                                    m324 = t245;  // cold
                                    m327 = v220;  // cold
                                    m321 = v216;  // cold
                                    m319 = v215;  // cold
                                    m320 = v214;  // cold
                                    goto tail39;  // cold
                                }
                                tail38:;
                                {
                                    f32 v223 = At<f32>(frame, 0x48);  // cold
                                    f32 v224 = At<f32>(frame, 0x4C);  // cold
                                    f32 v225 = At<f32>(frame, 0xA8);  // cold
                                    f32 v226 = At<f32>(frame, 0x90);  // cold
                                    u64 v227 = At<u64>(frame, 0x50);  // cold
                                    u64 v228 = At<u64>(frame, 0x58);  // cold
                                    u64 v229 = At<u64>(frame, 0x80);  // cold
                                    u32 v230 = At<u32>(frame, 0x7C);  // cold
                                    u64 v231 = At<u64>(frame, 0x30);  // cold
                                    m318 = m314;  // cold
                                    m326 = v226;  // cold
                                    m328 = v230;  // cold
                                    m329 = v231;  // cold
                                    m325 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v227), vcreate_u64(v228)));  // cold
                                    m324 = m316;  // cold
                                    m327 = v229;  // cold
                                    m321 = v225;  // cold
                                    m319 = v224;  // cold
                                    m320 = v223;  // cold
                                }
                                tail39:;
                                m336 = m318;  // cold
                                m345 = m326;  // cold
                                m347 = m328;  // cold
                                m349 = m329;  // cold
                                m344 = m325;  // cold
                                m343 = m324;  // cold
                                m346 = m327;  // cold
                                m340 = m321;  // cold
                                m338 = m319;  // cold
                                m339 = m320;  // cold
                                m348 = v211;  // cold
                                goto tail40;  // cold
                            }
                            tail37:;
                            {
                                u64 v232 = At<u64>(frame, 0x50);  // cold
                                u64 v233 = At<u64>(frame, 0x58);  // cold
                                u64 v234 = At<u64>(frame, 0x60);  // cold
                                m336 = m331;  // cold
                                m345 = v202;  // cold
                                m347 = v120;  // cold
                                m349 = v100;  // cold
                                m344 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v232), vcreate_u64(v233)));  // cold
                                m343 = 0.0f;  // cold
                                m346 = v99;  // cold
                                m340 = m158;  // cold
                                m338 = m156;  // cold
                                m339 = m157;  // cold
                                m348 = v234;  // cold
                            }
                            tail40:;
                            u64 v235 = At<u64>(frame, 0x18);  // cold
                            f32 v236 = At<f32>((void*)v235, 0xEC);  // cold
                            f32 t260 = m336 * v236;  // cold
                            f32 v237 = self->mUnkA0;  // cold
                            f32 t261 = t260 * v237;  // cold
                            f32 v238 = At<f32>(frame, 0x38);  // cold
                            f32 v239 = At<f32>(frame, 0x3C);  // cold
                            f32 t262 = __builtin_elementwise_fma(t261, m345, v239);  // cold
                            f32 t263 = m235 - t262;  // cold
                            f32 t264 = (t263 >= 0.0f) ? m235 : t262;  // cold
                            f32 t265 = t264 - v238;  // cold
                            f32 t266 = (t265 >= 0.0f) ? v238 : t264;  // cold
                            m353 = t266;  // cold
                            m365 = m347;  // cold
                            m367 = m349;  // cold
                            m360 = m344;  // cold
                            m359 = m343;  // cold
                            m364 = m346;  // cold
                            m356 = m340;  // cold
                            m354 = m338;  // cold
                            m355 = m339;  // cold
                            m366 = m348;  // cold
                        }
                        self->mUnk90 = m353;  // cold
                        m385 = m365;  // cold
                        m387 = m367;  // cold
                        m378 = m360;  // cold
                        m371 = m353;  // cold
                        m377 = m359;  // cold
                        m384 = m364;  // cold
                        m374 = m356;  // cold
                        m372 = m354;  // cold
                        m373 = m355;  // cold
                        m386 = m366;  // cold
                    } else {
                        self->mUnk90 = t173;
                        At<u64>(self, 0x94) = 0x0;
                        m385 = v120;
                        m387 = v100;
                        m378 = m265;
                        m371 = t173;
                        m377 = m238;
                        m384 = v99;
                        m374 = m158;
                        m372 = m156;
                        m373 = m157;
                        m386 = v34;
                    }
                    f32 m516;
                    v4f m523;
                    f32 m526;
                    f32 m522;
                    f32 m524;
                    f32 m518;
                    f32 m519;
                    if (m385 == 0) {
                        m516 = m371;
                        m523 = m378;
                        m526 = m266;
                        m522 = m377;
                        m524 = 0.0f;
                        m518 = m372;
                        m519 = m373;
                    } else {
                        u32 v240 = At<u32>((void*)m387, 0x0);
                        v4f m407;
                        f32 m406;
                        f32 m402;
                        f32 m405;
                        if ((u32)(0x7F800000u & (u32)~v240) == 0) {
                            goto tail41;  // cold
                        }
                        {
                            u32 v241 = At<u32>(self, 0x1C);
                            if ((u32)(0x7F800000u & (u32)~v241) == 0) {
                                goto tail41;  // cold
                            }
                            u32 v242 = self->mUnk20;
                            if ((u32)(0x7F800000u & (u32)~v242) == 0) {
                                goto tail41;  // cold
                            }
                            f32 t267 = __builtin_bit_cast(f32, v240);
                            f32 t268 = __builtin_bit_cast(f32, v241);
                            f32 t269 = t268 * t268;
                            f32 t270 = __builtin_bit_cast(f32, v242);
                            f32 t271 = __builtin_elementwise_fma(t267, t267, t269);
                            f32 v243 = At<f32>(G_71013BE960, 0);
                            f32 t272 = __builtin_elementwise_fma(t270, t270, t271);
                            v4f m396;
                            f32 m395;
                            f32 m392;
                            if (!(t272 >= v243)) {
                                m396 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m395 = 0.0f;
                                m392 = 0.0f;
                            } else {
                                f64 v244 = At<f64>((void*)m387, 0x0);
                                v4f t273 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v244, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v244, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f64 t274 = __builtin_bit_cast(f64, (u64)v242);
                                v4f t275 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t274, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v244, vdupq_n_f64(0), 0))), 1));
                                v4f t276 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t274, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t274, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t277 = vcombine_f32(vget_low_f32(vaddq_f32(t276, t273)), vdup_n_f32(0));
                                v4f t278 = vcombine_f32(vpadd_f32(vget_low_f32(t277), vget_low_f32(t277)), vdup_n_f32(0));
                                v4f t279 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t278)), vdup_n_f32(0));
                                v4f t280 = vcombine_f32(vget_low_f32(vmulq_f32(t279, t279)), vdup_n_f32(0));
                                v4f t281 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t278, t280)), vdup_n_f32(0));
                                v4f t282 = vcombine_f32(vget_low_f32(vmulq_f32(t279, t281)), vdup_n_f32(0));
                                v4f t283 = vcombine_f32(vget_low_f32(vmulq_f32(t282, t282)), vdup_n_f32(0));
                                v4f t284 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t278, t283)), vdup_n_f32(0));
                                v4f t285 = vcombine_f32(vget_low_f32(vmulq_f32(t282, t284)), vdup_n_f32(0));
                                v4f t286 = vmulxq_laneq_f32(t275, t285, 0);
                                f32 t287 = vgetq_lane_f32(t286, 2);
                                f32 t288 = vgetq_lane_f32(t286, 1);
                                m396 = t286;
                                m395 = t288;
                                m392 = t287;
                            }
                            m407 = m396;
                            m406 = m395;
                            m402 = m392;
                            m405 = t269;
                            goto tail43;
                        }
                        tail41:;
                        {
                            m407 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m406 = 0.0f;
                            m402 = 0.0f;
                            m405 = m377;
                        }
                        tail43:;
                        f32 t289 = __builtin_fabsf(vgetq_lane_f32(m407, 0));
                        f32 m495;
                        v4f m502;
                        f32 m506;
                        f32 m501;
                        f32 m503;
                        f32 m497;
                        f32 m498;
                        if (!(t289 < v156)) {
                            goto tail44;
                        }
                        {
                            f32 t290 = __builtin_fabsf(m406);
                            if (!(t290 < v156)) {
                                goto tail44;
                            }
                            f32 t291 = __builtin_fabsf(m402);
                            if (!(t291 < v156)) {
                                goto tail44;
                            }
                            m495 = m371;
                            m502 = m378;
                            m506 = m266;
                            m501 = m405;
                            m503 = m406;
                            m497 = m372;
                            m498 = m373;
                            goto tail46;
                        }
                        tail44:;
                        {
                            f32 t292 = vgetq_lane_f32(m378, 1);
                            f32 t293 = -(t292 * m402);
                            f32 t294 = __builtin_elementwise_fma(m406, m266, t293);
                            u32 t295 = __builtin_bit_cast(u32, t294);
                            f32 m482;
                            v4f m483;
                            f32 m476;
                            f32 m475;
                            f32 m481;
                            f32 m477;
                            f32 m478;
                            if ((u32)(0x7F800000u & (u32)~t295) == 0) {
                                m482 = m406;
                                m483 = m407;
                                m476 = m402;
                                m475 = m371;
                                m481 = m405;
                                m477 = m372;
                                m478 = m373;
                            } else {
                                f32 t296 = -(m266 * vgetq_lane_f32(m407, 0));
                                f32 t297 = __builtin_elementwise_fma(m402, vgetq_lane_f32(m378, 0), t296);
                                u32 t298 = __builtin_bit_cast(u32, t297);
                                f32 m462;
                                v4f m463;
                                f32 m456;
                                f32 m455;
                                f32 m461;
                                f32 m457;
                                f32 m458;
                                if ((u32)(0x7F800000u & (u32)~t298) == 0) {
                                    m462 = m406;
                                    m463 = m407;
                                    m456 = m402;
                                    m455 = m371;
                                    m461 = m405;
                                    m457 = m372;
                                    m458 = m373;
                                } else {
                                    f32 t299 = -(vgetq_lane_f32(m378, 0) * m406);
                                    f32 t300 = __builtin_elementwise_fma(vgetq_lane_f32(m407, 0), vgetq_lane_f32(m378, 1), t299);
                                    u32 t301 = __builtin_bit_cast(u32, t300);
                                    f32 m442;
                                    v4f m443;
                                    f32 m436;
                                    f32 m435;
                                    f32 m441;
                                    f32 m437;
                                    f32 m438;
                                    if ((u32)(0x7F800000u & (u32)~t301) == 0) {
                                        m442 = m406;
                                        m443 = m407;
                                        m436 = m402;
                                        m435 = m371;
                                        m441 = m405;
                                        m437 = m372;
                                        m438 = m373;
                                    } else {
                                        f32 t302 = t297 * t297;
                                        f32 t303 = __builtin_elementwise_fma(t294, t294, t302);
                                        f32 v245 = At<f32>(G_71013BE960, 0);
                                        f32 t304 = __builtin_elementwise_fma(t300, t300, t303);
                                        f32 m422;
                                        v4f m423;
                                        f32 m416;
                                        f32 m415;
                                        f32 m421;
                                        f32 m417;
                                        f32 m418;
                                        if (!(t304 >= v245)) {
                                            m422 = m406;
                                            m423 = m407;
                                            m416 = m402;
                                            m415 = m371;
                                            m421 = v245;
                                            m417 = m372;
                                            m418 = m373;
                                        } else {
                                            v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t297, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t294, vdupq_n_f32(0), 0), 1);
                                            f32 v246 = At<f32>(frame, 0x90);
                                            f32 t306 = v246 * 540.0f;
                                            f32 v247 = At<f32>(G_71013BEF24, 0);
                                            v4f t307 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t300, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                            v4f t308 = vcombine_f32(vget_low_f32(vmulq_f32(t305, t305)), vdup_n_f32(0));
                                            v4f t309 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t307), 0), vreinterpretq_u64_f32(t305), 1));
                                            v4f t310 = vcombine_f32(vget_low_f32(vmulq_f32(t307, t307)), vdup_n_f32(0));
                                            f32 t311 = t306 * v247;
                                            v4f t312 = vcombine_f32(vget_low_f32(vaddq_f32(t310, t308)), vdup_n_f32(0));
                                            At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m407), 0);
                                            At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m407), 1);
                                            At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, m406);
                                            At<u64>(frame, 0x98) = 0x0;
                                            v4f t313 = vcombine_f32(vpadd_f32(vget_low_f32(t312), vget_low_f32(t312)), vdup_n_f32(0));
                                            v4f t314 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t313)), vdup_n_f32(0));
                                            v4f t315 = vcombine_f32(vget_low_f32(vmulq_f32(t314, t314)), vdup_n_f32(0));
                                            v4f t316 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t313, t315)), vdup_n_f32(0));
                                            v4f t317 = vcombine_f32(vget_low_f32(vmulq_f32(t314, t316)), vdup_n_f32(0));
                                            v4f t318 = vcombine_f32(vget_low_f32(vmulq_f32(t317, t317)), vdup_n_f32(0));
                                            v4f t319 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t313, t318)), vdup_n_f32(0));
                                            v4f t320 = vcombine_f32(vget_low_f32(vmulq_f32(t317, t319)), vdup_n_f32(0));
                                            f32 t321 = -(m406);
                                            v4f t322 = vmulxq_laneq_f32(t309, t320, 0);
                                            f32 t323 = t321 * vgetq_lane_f32(t322, 2);
                                            f32 t324 = -(m402);
                                            f32 t325 = __builtin_elementwise_fma(m402, vgetq_lane_f32(t322, 1), t323);
                                            f32 t326 = t324 * vgetq_lane_f32(t322, 0);
                                            f32 t327 = -(vgetq_lane_f32(m407, 0));
                                            f32 t328 = t327 * vgetq_lane_f32(t322, 1);
                                            f32 t329 = __builtin_elementwise_fma(m406, vgetq_lane_f32(t322, 0), t328);
                                            f32 t330 = __builtin_elementwise_fma(vgetq_lane_f32(m407, 0), vgetq_lane_f32(t322, 2), t326);
                                            f32 r17 = Fn_cosf(t311);
                                            u64 v248 = At<u64>(frame, 0x80);
                                            u64 v249 = At<u64>(frame, 0x88);
                                            f32 t331 = m402 * r17;
                                            f32 t332 = __builtin_bit_cast(f32, (u32)v248) * r17;
                                            u64 v250 = At<u64>(frame, 0x90);
                                            u64 v251 = At<u64>(frame, 0x98);
                                            f32 t333 = __builtin_bit_cast(f32, (u32)v250) * r17;
                                            f32 r18 = Fn_sinf(t311);
                                            f32 t334 = r18 * t325;
                                            f32 t335 = r18 * t330;
                                            f32 t336 = r18 * t329;
                                            f32 v252 = self->mUnk90;
                                            f32 t337 = t332 + t334;
                                            f32 t338 = t333 + t335;
                                            f32 v253 = At<f32>(frame, 0x48);
                                            f32 v254 = At<f32>(frame, 0x4C);
                                            f32 t339 = t331 + t336;
                                            m422 = t338;
                                            m423 = vsetq_lane_f32(t337, vdupq_n_f32(0), 0);
                                            m416 = t339;
                                            m415 = v252;
                                            m421 = 0.0f;
                                            m417 = v254;
                                            m418 = v253;
                                        }
                                        m442 = m422;
                                        m443 = m423;
                                        m436 = m416;
                                        m435 = m415;
                                        m441 = m421;
                                        m437 = m417;
                                        m438 = m418;
                                    }
                                    m462 = m442;
                                    m463 = m443;
                                    m456 = m436;
                                    m455 = m435;
                                    m461 = m441;
                                    m457 = m437;
                                    m458 = m438;
                                }
                                m482 = m462;
                                m483 = m463;
                                m476 = m456;
                                m475 = m455;
                                m481 = m461;
                                m477 = m457;
                                m478 = m458;
                            }
                            v4f t340 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m482, vdupq_n_f32(0), 0), 0), m483, 1);
                            m495 = m475;
                            m502 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t340), 0), vdupq_n_f64(0), 0));
                            m506 = m476;
                            m501 = m481;
                            m503 = m482;
                            m497 = m477;
                            m498 = m478;
                        }
                        tail46:;
                        m516 = m495;
                        m523 = m502;
                        m526 = m506;
                        m522 = m501;
                        m524 = m503;
                        m518 = m497;
                        m519 = m498;
                    }
                    f32 t341 = m516 * vgetq_lane_f32(m523, 0);
                    f32 t342 = m516 * vgetq_lane_f32(m523, 1);
                    At<f32>(self, 0x24) = t341;
                    At<f32>(self, 0x28) = t342;
                    f32 t343 = m526 * m516;
                    At<f32>(self, 0x2C) = t343;
                    m543 = m522;
                    m545 = m524;
                    m552 = m384;
                    m540 = m374;
                    m538 = m518;
                    m539 = m519;
                    m554 = m386;
                }
                tail32:;
                m569 = m543;
                m570 = m545;
                m578 = m552;
                m566 = m540;
                m564 = m538;
                m565 = m539;
                m580 = m554;
                goto tail47;
            }
            tail6:;
            {
                Fn_Init482E6C(self, a1, (u8*)self + 0x24, (u8*)self + 0x90, f0);
                m569 = 0.0f;
                m570 = 0.0f;
                m578 = (u64)(u64)a1;
                m566 = v25;
                m564 = v22;
                m565 = v24;
                m580 = v34;
            }
            tail47:;
            u32 v255 = (u32)At<u8>((void*)m17, 0x19B);
            if (!(v255 == 0)) {
                u32 v256 = self->mUnk38;
                if (!((u32)(v256 + 0x1u) == 0)) {
                    u64 t344 = (u64)((u64)v256 & 0x1FFFFull);
                    u64 t346 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t344];
                    u64 v257 = At<u64>((void*)t346, 0x0);
                    if (!(v257 == 0)) {
                        u32 v258 = At<u32>((void*)v257, 0x18);
                        if (!(v258 != v256)) {
                            u32 v259 = (u32)At<u8>((void*)v257, 0x1C);
                            u32 t347 = (u32)(v259 & 0x6u);
                            if (!(t347 != 0x2u)) {
                                u64 v260 = At<u64>((void*)v257, 0x0);
                                u64 v261 = At<u64>((void*)v260, 0x10);
                                u32 r20 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v261)(v257, 0.0f, 0.0f, 0.0f, 0.0f, m569, 0.0f, m570, 0.0f);
                                if (!(r20 != 0x444959ADu)) {
                                    u32 v262 = self->mUnk48;
                                    u64 t348 = (u64)((u64)v262 & 0x1FFFFull);
                                    u64 t350 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t348];
                                    u64 v263 = At<u64>((void*)t350, 0x0);
                                    u64 v264 = At<u64>((void*)v263, 0x0);
                                    u64 v265 = At<u64>((void*)v264, 0x10);
                                    ((void (*)(u64))v265)(v263);
                                    u32 v266 = At<u32>((void*)v263, 0x18C);
                                    u64 v267 = self->mUnk08;
                                    f32 v268 = At<f32>(self, 0x24);
                                    f32 v269 = At<f32>(self, 0x2C);
                                    u64 t351 = (u64)((v266 == 0x1u) ? 0x11Cull : 0xE8ull);
                                    u64 t352 = (u64)((u8*)v267) + t351;
                                    f32 v270 = At<f32>((void*)t352, 0x0);
                                    At<f32>(frame, 0xB0) = v268;
                                    At<f32>(frame, 0xB4) = v269;
                                    new ((frame + 0xD8)) Result(Fn_7100359FEC(v257, m578, (frame + 0xB0), v270));
                                    u32 v271 = (u32)At<u8>(frame, 0xE0);
                                    if (v271 != 0) {
                                        f32 v272 = At<f32>(frame, 0xB0);  // cold
                                        f32 v273 = At<f32>(frame, 0xD8);  // cold
                                        f32 t353 = __builtin_fabsf(v272 - v273);  // cold
                                        f32 v274 = At<f32>(G_71013BEE0C, 0);  // cold
                                        f32 m584;  // cold
                                        if (!(t353 < v274)) {  // cold
                                            f32 v275 = At<f32>(frame, 0xDC);  // cold
                                            m584 = v275;  // cold
                                            goto tail48;  // cold
                                        }
                                        {
                                            f32 v276 = At<f32>(frame, 0xB4);  // cold
                                            f32 v277 = At<f32>(frame, 0xDC);  // cold
                                            f32 t354 = __builtin_fabsf(v276 - v277);  // cold
                                            if (!(t354 < v274)) {  // cold
                                                m584 = v277;  // cold
                                                goto tail48;  // cold
                                            }
                                            goto tail49;  // cold
                                        }
                                        tail48:;
                                        {
                                            f32 v278 = At<f32>(self, 0x28);  // cold
                                            At<f32>(frame, 0xC8) = m584;  // cold
                                            At<u8>(frame, 0xCC) = 0x1;  // cold
                                            At<f32>(frame, 0xC0) = v273;  // cold
                                            At<f32>(frame, 0xC4) = v278;  // cold
                                            f32 t355 = __builtin_fabsf(v273);  // cold
                                            if (!(t355 < v274)) {  // cold
                                                goto tail50;  // cold
                                            }
                                            {
                                                f32 v279 = At<f32>(frame, 0xC4);  // cold
                                                f32 t356 = __builtin_fabsf(v279);  // cold
                                                if (!(t356 < v274)) {  // cold
                                                    goto tail50;  // cold
                                                }
                                                f32 v280 = At<f32>(frame, 0xC8);  // cold
                                                f32 t357 = __builtin_fabsf(v280);  // cold
                                                if (!(t357 < v274)) {  // cold
                                                    goto tail50;  // cold
                                                }
                                                goto tail52;  // cold
                                            }
                                            tail50:;
                                            {
                                                u64 v281 = At<u64>(frame, 0xC0);  // cold
                                                u64 v282 = At<u64>(frame, 0x40);  // cold
                                                At<u64>((void*)v282, 0x0) = v281;  // cold
                                                u32 v283 = At<u32>(frame, 0xC8);  // cold
                                                At<u32>((void*)v282, 0x8) = v283;  // cold
                                                f32 r23 = Fn_Vec3Length((frame + 0xC0));  // cold
                                                self->mUnk90 = r23;  // cold
                                            }
                                            tail52:;
                                        }
                                        tail49:;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            f32 v284 = At<f32>(self, 0x2C);
            u64 v285 = At<u64>(self, 0x24);
            At<u64>((void*)m38, 0x420) = v285;
            At<f32>((void*)m38, 0x428) = v284;
            f32 v286 = self->mUnk90;
            At<f32>((void*)m38, 0x444) = v286;
            f32 v287 = At<f32>(self, 0x24);
            u32 t358 = __builtin_bit_cast(u32, v287);
            v4f m700;
            f32 m697;
            f32 m698;
            f32 m699;
            f32 m703;
            if ((u32)(0x7F800000u & (u32)~t358) == 0) {
                f32 v288 = At<f32>(frame, 0xA0);  // cold
                f32 v289 = At<f32>(frame, 0xAC);  // cold
                m700 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m697 = 0.0f;  // cold
                m698 = 0.0f;  // cold
                m699 = v288;  // cold
                m703 = v289;  // cold
            } else {
                f32 v290 = At<f32>(self, 0x2C);
                f32 v291 = At<f32>(frame, 0xA0);
                f32 v292 = At<f32>(frame, 0xAC);
                u32 t359 = __builtin_bit_cast(u32, v290);
                v4f m695;
                f32 m693;
                f32 m694;
                if ((u32)(0x7F800000u & (u32)~t359) == 0) {
                    m695 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m693 = 0.0f;
                    m694 = 0.0f;
                } else {
                    f32 t360 = __builtin_elementwise_fma(v287, v287, 0.0f);
                    f32 v293 = At<f32>(G_71013BE960, 0);
                    f32 t361 = __builtin_elementwise_fma(v290, v290, t360);
                    v4f m691;
                    f32 m689;
                    f32 m690;
                    if (!(t361 >= v293)) {
                        m691 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m689 = 0.0f;
                        m690 = 0.0f;
                    } else {
                        f64 t362 = __builtin_bit_cast(f64, (u64)t359);
                        v4f t363 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v287, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t364 = vcombine_f32(vget_low_f32(vmulq_f32(t363, t363)), vdup_n_f32(0));
                        v4f t365 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t362, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t363), 1));
                        v4f t366 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t362, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t362, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t367 = vcombine_f32(vget_low_f32(vaddq_f32(t366, t364)), vdup_n_f32(0));
                        v4f t368 = vcombine_f32(vpadd_f32(vget_low_f32(t367), vget_low_f32(t367)), vdup_n_f32(0));
                        v4f t369 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t368)), vdup_n_f32(0));
                        v4f t370 = vcombine_f32(vget_low_f32(vmulq_f32(t369, t369)), vdup_n_f32(0));
                        v4f t371 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t368, t370)), vdup_n_f32(0));
                        v4f t372 = vcombine_f32(vget_low_f32(vmulq_f32(t369, t371)), vdup_n_f32(0));
                        v4f t373 = vcombine_f32(vget_low_f32(vmulq_f32(t372, t372)), vdup_n_f32(0));
                        v4f t374 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t368, t373)), vdup_n_f32(0));
                        v4f t375 = vcombine_f32(vget_low_f32(vmulq_f32(t372, t374)), vdup_n_f32(0));
                        v4f t376 = vmulxq_laneq_f32(t365, t375, 0);
                        f32 t377 = vgetq_lane_f32(t376, 2);
                        f32 t378 = vgetq_lane_f32(t376, 1);
                        m691 = t376;
                        m689 = t378;
                        m690 = t377;
                    }
                    m695 = m691;
                    m693 = m689;
                    m694 = m690;
                }
                m700 = m695;
                m697 = m693;
                m698 = m694;
                m699 = v291;
                m703 = v292;
            }
            u32 v294 = At<u32>((void*)m17, 0x18C);
            f32 m755;
            f32 m751;
            f32 m760;
            f32 m761;
            f32 m762;
            f32 m763;
            f32 m756;
            f32 m764;
            f32 m757;
            f32 m765;
            f32 m750;
            f32 m758;
            f32 m759;
            f32 m743;
            f32 m744;
            f32 m745;
            f32 m746;
            f32 m747;
            f32 m748;
            f32 m741;
            f32 m742;
            if (v294 == 0) {
                f32 m728;  // cold
                f32 m729;  // cold
                f32 m730;  // cold
                f32 m722;  // cold
                f32 m731;  // cold
                f32 m732;  // cold
                f32 m733;  // cold
                f32 m726;  // cold
                f32 m718;  // cold
                f32 m727;  // cold
                if (!(vgetq_lane_f32(m700, 0) == 0.0f)) {  // cold
                    m722 = m703;  // cold
                    m718 = m566;  // cold
                    goto tail54;  // cold
                }
                {
                    if (!(m697 == 0.0f)) {  // cold
                        m722 = m703;  // cold
                        m718 = m566;  // cold
                        goto tail54;  // cold
                    }
                    if (!(m698 == 0.0f)) {  // cold
                        m722 = m703;  // cold
                        m718 = m566;  // cold
                        goto tail54;  // cold
                    }
                    f32 v295 = self->mUnk90;  // cold
                    f32 v296 = At<f32>(G_71013BEEAC, 0);  // cold
                    f32 t379 = __builtin_fabsf(v295);  // cold
                    f32 m711;  // cold
                    f32 m712;  // cold
                    f32 m713;  // cold
                    f32 m714;  // cold
                    f32 m715;  // cold
                    f32 m716;  // cold
                    f32 m709;  // cold
                    f32 m710;  // cold
                    if (t379 < v296) {  // cold
                        m711 = m699;  // cold
                        m712 = m703;  // cold
                        m713 = m566;  // cold
                        m714 = m703;  // cold
                        m715 = m699;  // cold
                        m716 = m703;  // cold
                        m709 = m566;  // cold
                        m710 = m566;  // cold
                    } else {
                        f32 v297 = At<f32>(G_71013BEE0C, 0);  // cold
                        f32 t380 = __builtin_fabsf(vgetq_lane_f32(m700, 0));  // cold
                        f32 m708;  // cold
                        f32 m707;  // cold
                        if (!(t380 < v297)) {  // cold
                            goto tail57;  // cold
                        }
                        {
                            f32 t381 = __builtin_fabsf(m697);  // cold
                            if (!(t381 < v297)) {  // cold
                                goto tail57;  // cold
                            }
                            f32 t382 = __builtin_fabsf(m698);  // cold
                            f32 v298 = At<f32>(frame, 0xA8);  // cold
                            f32 v299 = At<f32>(frame, 0xAC);  // cold
                            if (!(!(t382 < v297))) {  // cold
                                m755 = v299;  // cold
                                m751 = v298;  // cold
                                m756 = m699;  // cold
                                m757 = v299;  // cold
                                m750 = v298;  // cold
                                goto tail53;  // cold
                            }
                            m708 = v299;  // cold
                            m707 = v298;  // cold
                            goto tail58;  // cold
                        }
                        tail57:;
                        {
                            f32 v300 = At<f32>(frame, 0xA8);  // cold
                            f32 v301 = At<f32>(frame, 0xAC);  // cold
                            m722 = v301;  // cold
                            m718 = v300;  // cold
                            goto tail54;  // cold
                        }
                        tail58:;
                        m711 = vgetq_lane_f32(m700, 0);  // cold
                        m712 = m697;  // cold
                        m713 = m698;  // cold
                        m714 = m708;  // cold
                        m715 = vgetq_lane_f32(m700, 0);  // cold
                        m716 = m697;  // cold
                        m709 = m698;  // cold
                        m710 = m707;  // cold
                    }
                    m728 = m711;  // cold
                    m729 = m712;  // cold
                    m730 = m713;  // cold
                    m731 = m714;  // cold
                    m732 = m715;  // cold
                    m733 = m716;  // cold
                    m726 = m709;  // cold
                    m727 = m710;  // cold
                    goto tail59;  // cold
                }
                tail54:;
                {
                    m728 = vgetq_lane_f32(m700, 0);  // cold
                    m729 = m697;  // cold
                    m730 = m698;  // cold
                    m731 = m722;  // cold
                    m732 = vgetq_lane_f32(m700, 0);  // cold
                    m733 = m697;  // cold
                    m726 = m698;  // cold
                    m727 = m718;  // cold
                }
                tail59:;
                m743 = m728;  // cold
                m744 = m729;  // cold
                m745 = m730;  // cold
                m746 = m731;  // cold
                m747 = m732;  // cold
                m748 = m733;  // cold
                m741 = m726;  // cold
                m742 = m727;  // cold
            } else {
                if (v294 == 0x3u) {
                    goto tail60;
                } else {
                    f32 v302 = self->mUnk90;
                    f32 t383 = __builtin_fabsf(v302);
                    f32 v303 = At<f32>(G_71013BEEAC, 0);
                    if (t383 < v303) {
                        goto tail61;  // cold
                    } else {
                        f32 v304 = At<f32>(G_71013BEE0C, 0);
                        f32 t384 = __builtin_fabsf(vgetq_lane_f32(m700, 0));
                        if (!(t384 < v304)) {
                            goto tail60;
                        } else {
                            f32 t385 = __builtin_fabsf(m697);
                            if (!(t385 < v304)) {
                                goto tail60;
                            } else {
                                f32 t386 = __builtin_fabsf(m698);
                                if (t386 < v304) {
                                    goto tail61;  // cold
                                } else {
                                    goto tail60;
                                }
                            }
                        }
                    }
                    tail61:;
                    {
                        m755 = m703;
                        m751 = m566;
                        m756 = vgetq_lane_f32(m700, 0);
                        m757 = m697;
                        m750 = m698;
                        goto tail53;
                    }
                }
                tail60:;
                {
                }
                m743 = vgetq_lane_f32(m700, 0);
                m744 = m697;
                m745 = m698;
                m746 = m703;
                m747 = vgetq_lane_f32(m700, 0);
                m748 = m697;
                m741 = m698;
                m742 = m566;
            }
            m760 = m743;
            m761 = m744;
            m762 = m745;
            m763 = m746;
            m764 = m747;
            m765 = m748;
            m758 = m741;
            m759 = m742;
            goto tail66;
            tail53:;
            {
                m760 = m699;
                m761 = m755;
                m762 = m751;
                m763 = m755;
                m764 = m756;
                m765 = m757;
                m758 = m750;
                m759 = m751;
            }
            tail66:;
            u64 v305 = At<u64>((void*)m38, 0x570);
            At<f32>((void*)m38, 0x42C) = m760;
            At<f32>((void*)m38, 0x430) = m761;
            At<f32>((void*)m38, 0x434) = m762;
            f32 m818;
            if (v305 != 0) {
                m818 = m763;
            } else {
                u64 v306 = At<u64>((void*)m38, 0x580);
                u64 v307 = At<u64>((void*)m38, 0x578);
                u64 t387 = (u64)(v306 & 0x1ull);
                u64 t388 = (u64)(t387 | v307);
                u32 t389 = (u32)(((v306 != 0x0ull) ? t388 == 0x0ull : 1) ? 1 : 0);
                f32 m803;
                if (v307 != 0) {
                    m803 = m763;
                } else {
                    f32 m788;
                    if (t389 == 0) {
                        m788 = m763;
                    } else {
                        u64 v308 = At<u64>((void*)m38, 0x588);
                        f32 m773;
                        if (v308 != 0) {
                            m773 = m763;
                        } else {
                            u32 v309 = At<u32>((void*)m38, 0xD8);
                            u64 t390 = (u64)((u64)v309 & 0x1FFFFull);
                            u64 t392 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t390];
                            u64 v310 = At<u64>((void*)t392, 0x0);
                            u64 v311 = At<u64>((void*)v310, 0x0);
                            u64 v312 = At<u64>((void*)v311, 0x10);
                            ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v312)(v310, m697, m698, vgetq_lane_f32(m700, 0), m760, m761, m762, m763, 0.0f);
                            f32 v313 = At<f32>((void*)m38, 0x420);
                            f32 v314 = At<f32>((void*)m38, 0x424);
                            f32 v315 = At<f32>((void*)v310, 0xB0);
                            f32 v316 = At<f32>((void*)v310, 0xB4);
                            f32 t393 = v313 + v315;
                            f32 t394 = v314 + v316;
                            f32 v317 = At<f32>((void*)m38, 0x428);
                            f32 v318 = At<f32>((void*)m38, 0x42C);
                            f32 v319 = At<f32>((void*)m38, 0x430);
                            f32 v320 = At<f32>((void*)m38, 0x434);
                            At<u8>((void*)v310, 0x114) = 0x1;
                            At<f32>((void*)v310, 0xB0) = t393;
                            At<f32>((void*)v310, 0xB4) = t394;
                            f32 v321 = At<f32>((void*)v310, 0xC8);
                            f32 v322 = At<f32>((void*)v310, 0xCC);
                            f32 v323 = At<f32>((void*)v310, 0xB8);
                            f32 t395 = v317 + v323;
                            f32 v324 = At<f32>((void*)v310, 0x10C);
                            f32 t396 = v318 + v321;
                            f32 t397 = v324 + 1.0f;
                            At<f32>((void*)v310, 0xB8) = t395;
                            At<f32>((void*)v310, 0xC8) = t396;
                            f32 t398 = v319 + v322;
                            At<f32>((void*)v310, 0x10C) = t397;
                            f32 v325 = At<f32>(frame, 0xAC);
                            At<f32>((void*)v310, 0xCC) = t398;
                            f32 v326 = At<f32>((void*)v310, 0xD0);
                            f32 t399 = v320 + v326;
                            At<f32>((void*)v310, 0xD0) = t399;
                            m773 = v325;
                        }
                        m788 = m773;
                    }
                    m803 = m788;
                }
                m818 = m803;
            }
            f32 t400 = m764 * m764;
            f32 t401 = __builtin_elementwise_fma(m765, m765, t400);
            v4f t402 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t403 = __builtin_elementwise_fma(m758, m758, t401);
            f32 m827;
            if (!(t403 > 0.0f)) {
                m827 = 0.0f;
            } else {
                f64 v327 = At<f64>(G_71013BF2E0, 0);
                v4f t404 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t403, vdupq_n_f32(0), 0), 0), t402, 0);
                v4f t405 = vcombine_f32(vget_low_f32(vmaxq_f32(t404, vreinterpretq_f32_f64(vsetq_lane_f64(v327, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t406 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t405)), vdup_n_f32(0));
                v4f t407 = vcombine_f32(vget_low_f32(vmulq_f32(t406, t406)), vdup_n_f32(0));
                v4f t408 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t405, t407)), vdup_n_f32(0));
                v4f t409 = vcombine_f32(vget_low_f32(vmulq_f32(t406, t408)), vdup_n_f32(0));
                v4f t410 = vcombine_f32(vget_low_f32(vmulq_f32(t409, t409)), vdup_n_f32(0));
                v4f t411 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t405, t410)), vdup_n_f32(0));
                v4f t412 = vcombine_f32(vget_low_f32(vmulq_f32(t409, t411)), vdup_n_f32(0));
                f32 t413 = t403 * vgetq_lane_f32(t412, 0);
                m827 = t413;
            }
            f32 t414 = m699 * m699;
            f32 t415 = __builtin_elementwise_fma(m818, m818, t414);
            f32 t416 = __builtin_elementwise_fma(m759, m759, t415);
            f32 m843;
            if (!(t416 > 0.0f)) {
                goto tail67;  // cold
            }
            {
                if (!(m827 > 1.1920928955078125e-07f)) {
                    goto tail67;  // cold
                }
                v4f t417 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t416, vdupq_n_f32(0), 0), 0), t402, 0);
                f64 v328 = At<f64>(G_71013BF2E0, 0);
                v4f t418 = vcombine_f32(vget_low_f32(vmaxq_f32(t417, vreinterpretq_f32_f64(vsetq_lane_f64(v328, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t419 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t418)), vdup_n_f32(0));
                v4f t420 = vcombine_f32(vget_low_f32(vmulq_f32(t419, t419)), vdup_n_f32(0));
                v4f t421 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t418, t420)), vdup_n_f32(0));
                v4f t422 = vcombine_f32(vget_low_f32(vmulq_f32(t419, t421)), vdup_n_f32(0));
                v4f t423 = vcombine_f32(vget_low_f32(vmulq_f32(t422, t422)), vdup_n_f32(0));
                v4f t424 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t418, t423)), vdup_n_f32(0));
                v4f t425 = vcombine_f32(vget_low_f32(vmulq_f32(t422, t424)), vdup_n_f32(0));
                f32 t426 = t416 * vgetq_lane_f32(t425, 0);
                f32 m830;
                if (!(t426 > 1.1920928955078125e-07f)) {
                    m830 = 0.0f;
                } else {
                    f32 v329 = At<f32>(frame, 0xA8);
                    f32 t427 = m818 * m765;
                    f32 t428 = __builtin_elementwise_fma(m764, m699, t427);
                    f32 t429 = m827 * t426;
                    f32 t430 = __builtin_elementwise_fma(m758, v329, t428);
                    f32 t431 = t430 / t429;
                    f32 t432 = -1.0f - t431;
                    f32 t433 = (t432 >= 0.0f) ? -1.0f : t431;
                    f32 t434 = t433 + -1.0f;
                    f32 t435 = (t434 >= 0.0f) ? 1.0f : t433;
                    f32 r25 = Fn_acosf(t435);
                    m830 = r25;
                }
                m843 = m830;
                goto tail68;
            }
            tail67:;
            {
                m843 = 0.0f;
            }
            tail68:;
            f32 v330 = At<f32>(frame, 0xA4);
            f32 t436 = -(m564 * m765);
            u64 v331 = (u64)(s32)self->mUnk68;
            f32 t437 = __builtin_elementwise_fma(-(v330), m764, t436);
            f32 t438 = -(m843);
            u64 v332 = self->mUnk70;
            f32 t439 = __builtin_elementwise_fma(-(m565), m758, t437);
            f32 t440 = (t439 >= 0.0f) ? m843 : t438;
            f32 t441 = t440 * 25.0f;
            f32 v333 = self->mUnk9C;
            f32 t442 = v333 * t441;
            f32 t443 = -1.0f - t442;
            f32 t444 = (t443 >= 0.0f) ? -1.0f : t442;
            f32 t445 = t444 + -1.0f;
            f32 t446 = (t445 >= 0.0f) ? 1.0f : t444;
            u32 m857;
            u32 m1005;
            f32 m993;
            if ((u8*)v332 != (u8*)v331) {
                u64 v334 = self->mUnk78;  // cold
                u64 v335 = self->mUnk80;  // cold
                u64 t447 = (u64)(((u8*)v334 == (u8*)v335) ? v332 : 0x0ull);  // cold
                u64 t448 = (u64)&((f32*)(v335))[t447];  // cold
                u64 t449 = (u64)(t448 - 0x4ull);  // cold
                self->mUnk80 = t449;  // cold
                At<f32>((void*)t448, -0x4) = t446;  // cold
                u32 v336 = self->mUnk68;  // cold
                u32 t450 = (u32)(v336 + 0x1u);  // cold
                self->mUnk68 = t450;  // cold
                m857 = t450;  // cold
                goto tail69;  // cold
            }
            {
                if (!((u32)v331 == 0)) {
                    u64 v338 = self->mUnk78;
                    u64 v339 = self->mUnk80;
                    u64 t451 = (u64)((v339 == v338) ? v332 : 0x0ull);
                    u64 t452 = (u64)&((f32*)(v339))[t451];
                    u64 t453 = (u64)(t452 - 0x4ull);
                    self->mUnk80 = t453;
                    At<f32>((void*)t452, -0x4) = t446;
                    u64 v340 = self->mUnk80;
                    self->mUnk88 = v340;
                    u32 v341 = self->mUnk68;
                    m857 = v341;
                    goto tail69;
                }
                u32 v337 = self->mUnkC8;
                m1005 = v337;
                m993 = t446;
                goto tail70;
            }
            tail69:;
            {
                u32 v342 = self->mUnkC8;
                f32 m976;
                if (m857 == 0) {
                    m976 = t446;
                } else {
                    u64 v343 = self->mUnk80;
                    u64 v344 = self->mUnk88;
                    At<void*>(frame, 0xB0) = (u8*)self + 0x68;
                    At<u64>(frame, 0xB8) = 0x0;
                    u64 v345 = self->mUnk80;
                    u64 v346 = self->mUnk88;
                    u64 t454 = (u64)((v343 == 0x0ull) ? v346 : v343);
                    At<u64>(frame, 0xC0) = 0x1;
                    At<u64>(frame, 0xC8) = v344;
                    u32 t455 = (u32)((v343 == 0x0ull) ? 1 : 0);
                    At<u64>(frame, 0xD8) = (u64)t455;
                    At<u64>(frame, 0xE0) = t454;
                    u64 t456 = (u64)(t454 - v345);
                    u64 t457 = (u64)(v344 - v345);
                    u64 m968;
                    u64 m940;
                    if (((t456 >> 63) & 1) != 0) {
                        u64 m864;  // cold
                        if (((t457 >> 63) & 1) == 0) {  // cold
                            goto tail71;  // cold
                        } else {
                            goto tail72;  // cold
                        }
                        tail72:;
                        {
                            u32 r26 = Fn_71004833B4((frame + 0xB0), (frame + 0xC0), (frame + 0xD8));  // cold
                            u64 t458 = (u64)(v344 - t454);  // cold
                            u64 t459 = (u64)((s64)t458 >> 2);  // cold
                            u64 m860;  // cold
                            if (((r26 >> 0) & 1) == 0) {  // cold
                                m860 = t459;  // cold
                            } else {
                                u64 m858;  // cold
                                if (v344 < t454) {  // cold
                                    m858 = t459;  // cold
                                } else {
                                    u64 v347 = self->mUnk70;  // cold
                                    u64 t460 = (u64)(t459 - v347);  // cold
                                    m858 = t460;  // cold
                                }
                                m860 = m858;  // cold
                            }
                            m864 = m860;  // cold
                        }
                        m940 = m864;  // cold
                    } else {
                        u64 m928;
                        if ((u8*)t454 != (u8*)v345) {
                            if (((t457 >> 63) & 1) != 0) {  // cold
                                goto tail74;  // cold
                            } else {
                                goto tail71;  // cold
                            }
                        }
                        {
                            u64 m900;
                            if (((t457 >> 63) & 1) != 0) {
                                goto tail76;  // cold
                            }
                            {
                                u64 m880;
                                if (v344 != t454) {
                                    goto tail76;  // cold
                                }
                                {
                                    if (!(v343 == 0)) {
                                        goto tail77;
                                    }
                                    u32 r27 = Fn_71004833B4((frame + 0xB0), (frame + 0xC0), (frame + 0xD8));
                                    u64 t461 = (u64)(v344 - t454);
                                    u64 t462 = (u64)((s64)t461 >> 2);
                                    u64 m868;
                                    if (((r27 >> 0) & 1) == 0) {
                                        m868 = t462;
                                    } else {
                                        u64 m866;
                                        if (v344 < t454) {
                                            m866 = t462;
                                        } else {
                                            u64 v348 = self->mUnk70;
                                            u64 t463 = (u64)(t462 - v348);
                                            m866 = t463;
                                        }
                                        m868 = m866;
                                    }
                                    m880 = m868;
                                    goto tail78;
                                }
                                tail77:;
                                {
                                    u64 v349 = self->mUnk70;
                                    u64 t464 = (u64)(v344 - t454);
                                    u64 t465 = (u64)(v349 + (u64)((s64)t464 >> 2));
                                    m880 = t465;
                                }
                                tail78:;
                                m900 = m880;
                                goto tail79;
                            }
                            tail76:;
                            {
                                u64 m888;
                                if (v343 == 0) {
                                    goto tail80;
                                } else {
                                    goto tail74;
                                }
                                tail80:;
                                {
                                    u32 r28 = Fn_71004833B4((frame + 0xB0), (frame + 0xC0), (frame + 0xD8));
                                    u64 t466 = (u64)(v344 - t454);
                                    u64 t467 = (u64)((s64)t466 >> 2);
                                    u64 m884;
                                    if (((r28 >> 0) & 1) == 0) {
                                        m884 = t467;
                                    } else {
                                        u64 m882;
                                        if (v344 < t454) {
                                            m882 = t467;
                                        } else {
                                            u64 v350 = self->mUnk70;
                                            u64 t468 = (u64)(t467 - v350);
                                            m882 = t468;
                                        }
                                        m884 = m882;
                                    }
                                    m888 = m884;
                                }
                                m900 = m888;
                            }
                            tail79:;
                            m928 = m900;
                            goto tail82;
                        }
                        tail74:;
                        {
                            u64 m916;
                            if (v344 <= t454) {
                                u64 v351 = self->mUnk70;
                                u64 t469 = (u64)(v344 - t454);
                                u64 t470 = (u64)(v351 + (u64)((s64)t469 >> 2));
                                m916 = t470;
                            } else {
                                u32 r29 = Fn_71004833B4((frame + 0xB0), (frame + 0xC0), (frame + 0xD8));
                                u64 t471 = (u64)(v344 - t454);
                                u64 t472 = (u64)((s64)t471 >> 2);
                                u64 m904;
                                if (((r29 >> 0) & 1) == 0) {
                                    m904 = t472;
                                } else {
                                    u64 m902;
                                    if (v344 < t454) {
                                        m902 = t472;
                                    } else {
                                        u64 v352 = self->mUnk70;
                                        u64 t473 = (u64)(t472 - v352);
                                        m902 = t473;
                                    }
                                    m904 = m902;
                                }
                                m916 = m904;
                            }
                            m928 = m916;
                        }
                        tail82:;
                        m940 = m928;
                    }
                    m968 = m940;
                    goto tail83;
                    tail71:;
                    {
                        u64 m956;
                        if (v344 > t454) {
                            goto tail84;
                        }
                        {
                            if (!(v344 == v345)) {
                                goto tail84;
                            }
                            u64 v353 = self->mUnk70;
                            u64 t474 = (u64)(v344 - t454);
                            u64 t475 = (u64)(v353 + (u64)((s64)t474 >> 2));
                            m956 = t475;
                            goto tail85;
                        }
                        tail84:;
                        {
                            u32 r30 = Fn_71004833B4((frame + 0xB0), (frame + 0xC0), (frame + 0xD8));
                            u64 t476 = (u64)(v344 - t454);
                            u64 t477 = (u64)((s64)t476 >> 2);
                            u64 m944;
                            if (((r30 >> 0) & 1) == 0) {
                                m944 = t477;
                            } else {
                                u64 m942;
                                if (v344 < t454) {
                                    m942 = t477;
                                } else {
                                    u64 v354 = self->mUnk70;
                                    u64 t478 = (u64)(t477 - v354);
                                    m942 = t478;
                                }
                                m944 = m942;
                            }
                            m956 = m944;
                        }
                        tail85:;
                        m968 = m956;
                    }
                    tail83:;
                    u64 v355 = self->mUnk70;
                    u64 v356 = self->mUnk78;
                    f32 v357 = At<f32>((void*)v343, 0x0);
                    u64 t479 = (u64)&((f32*)(v356))[v355];
                    u64 t480 = (u64)(0x1ull - v355);
                    u64 t481 = (u64)(t479 - v343);
                    u64 v358 = self->mUnk88;
                    u64 t482 = (u64)(((s64)t481 <= (s64)0x4ull) ? t480 : 0x0ull + 1);
                    u64 t483 = (u64)&((f32*)(v343))[t482];
                    f32 m973;
                    if (t483 == v358) {
                        m973 = v357;
                    } else {
                        f32 m970;
                        f32 l8 = v357;
                        u64 l9 = t483;
                        for (;;) {
                            f32 v359 = At<f32>((void*)l9, 0x0);
                            f32 t484 = l8 + v359;
                            u64 t485 = (u64)(((u64)((u64)l9 + 0x4) == t479) ? v356 : (u64)((u64)l9 + 0x4));
                            if ((t485 != v358) ? t485 != 0x0ull : 0) {
                                f32 nl8 = t484;
                                u64 nl9 = t485;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m970 = t484;
                                break;
                            }
                        }
                        m973 = m970;
                    }
                    f32 t486 = (f32)(s64)m968;
                    f32 t487 = m973 / t486;
                    m976 = t487;
                }
                m1005 = v342;
                m993 = m976;
            }
            tail70:;
            if (!((u32)(m1005 + 0x1u) == 0)) {
                u32 v360 = (u32)At<u16>((void*)m580, 0x16);
                u64 t488 = (u64)(m580 + (u64)v360);
                if (((m1005 >> 31) & 1) != 0) {
                    u32 t489 = __builtin_bit_cast(u32, m993);  // cold
                    Fn_RunOpsE56A68(t488, (u64)m1005, (u64)t489);  // cold
                } else {
                    u32 t490 = (u32)((m1005 >> 21) & 0x7);
                    u32 t491 = (u32)(m1005 & 0x3Fu);
                    u64 t492 = (u64)&((u64*)(t488))[(u64)(u32)t490];
                    u64 v361 = At<u64>((void*)t492, 0x30);
                    u64 t493 = (u64)&((u64*)(v361))[(u64)(u32)t491];
                    u64 v362 = At<u64>((void*)t493, 0x0);
                    u32 t494 = (u32)((m1005 >> 6) & 0x3FF);
                    u64 t495 = (u64)&((f32*)(v362))[(u64)(u32)t494];
                    At<f32>((void*)t495, 0x4) = m993;
                }
            }
        }
    }
    return 0x1;
}
