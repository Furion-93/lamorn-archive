// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
f32 Fn_710027EF54(u64) __asm__("Fn_710027EF54");
u64 Fn_710051E104(void*, void*) __asm__("Fn_710051E104");
f32 Fn_7100587930(f32, f32, f32, f32) __asm__("Fn_7100587930");
Result Fn_7100E949F0(void*, void*, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100E949F0");
f32 Fn_7100E94D20(void*, void*, void*, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100E94D20");
Floats2f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
Result Fn_EulerMatrixDDA9E4(void*) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
Result Fn_InitE959B8(u64, void*, void*, u32) __asm__("_Z10InitE959B8P9ObjE959B8Phmm");
Floats4f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats4f Fn_ScaleFov(void*, f32) __asm__("_Z8ScaleFovPKff");
Floats3f Fn_ToLocal(void*, void*) __asm__("_Z7ToLocalPK11OrientedBoxPK9AudioVec3");

struct ObjE93FF8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100E93FF8(f32 f0, ObjE93FF8* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100E93FF8");

// 0x7100E93FF8
u64 Fn_7100E93FF8(f32 f0, ObjE93FF8* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x100];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    u64 m88;
    if (r0 == 0) {
        m88 = r0;
    } else {
        u32 v1 = (u32)At<u8>(a3, 0x14);
        void* m7;
        if (v1 == 0) {
            At<u32>(frame, 0x8) = 0x0;  // cold
            m7 = self;  // cold
        } else {
            u64 v2 = self->mUnk10;
            f32 v3 = At<f32>(a3, 0x4);
            f32 v4 = At<f32>(G_71013BE4D4, 0);
            At<f32>(frame, 0x8) = v3;
            f32 t0 = v3 * v4;
            f32 r1 = Fn_EvaluateCurveAt((u8*)v2 + 0x128, 0x0, t0);
            f32 v5 = At<f32>(G_71013BEF24, 0);
            f32 t1 = r1 * v5;
            At<f32>(a3, 0x4) = t1;
            new ((frame + 0x4C)) Result(Fn_EulerMatrixDDA9E4((u8*)a3 + 0x4));
            Fn_710051E104((u8*)a3 + 0x48, (frame + 0x4C));
            m7 = self;
        }
        u64 v6 = At<u64>((void*)r0, 0x0);
        f32 v7 = At<f32>(a3, 0x50);
        f32 v8 = At<f32>(a3, 0x60);
        f32 v9 = At<f32>(a3, 0x70);
        u64 v10 = At<u64>((void*)v6, 0xA8);
        u64 r4 = ((u64 (*)(u64, void*, f32))v10)(r0, a1, JUNK_S(0));
        f32 v11 = At<f32>((void*)r4, 0xC);
        f32 v12 = At<f32>((void*)r4, 0x1C);
        f32 t2 = v7 * 50.0f;
        f32 v13 = At<f32>((void*)r4, 0x2C);
        f32 t3 = v8 * 50.0f;
        f32 t4 = v9 * 50.0f;
        f32 t5 = v11 - t2;
        f32 t6 = v12 - t3;
        f32 t7 = v13 - t4;
        At<f32>(a3, 0x54) = t5;
        At<f32>(a3, 0x64) = t6;
        At<f32>(a3, 0x74) = t7;
        new ((frame + 0x34)) Result(Fn_7100E949F0(m7, a1, a3, t7, t5, t6, v13, t2, t3));
        Floats2f r6 = Fn_BoxCenter048F28((frame + 0x34));
        u64 v14 = At<u64>((void*)m7, 0x10);
        At<f32>(frame, 0xCC) = f0;
        f32 v15 = At<f32>(frame, 0x3C);
        f32 v16 = At<f32>((void*)v14, 0x1A4);
        f32 v17 = At<f32>((void*)v14, 0x1A0);
        f32 v18 = At<f32>((void*)v14, 0x1A8);
        f32 v19 = At<f32>((void*)v14, 0x1AC);
        u32 v20 = (u32)At<u8>((void*)v14, 0x1D4);
        f32 m16;
        f32 m14;
        f32 m15;
        f32 m13;
        if (v20 == 0) {
            m16 = v16;
            m14 = v17;
            m15 = v19;
            m13 = v18;
        } else {
            u32 v21 = (u32)At<u8>(a3, 0x84);
            f32 m12;
            f32 m10;
            f32 m11;
            f32 m9;
            if (((v21 >> 4) & 1) == 0) {
                m12 = v16;
                m10 = v17;
                m11 = v19;
                m9 = v18;
            } else {
                f32 v22 = At<f32>((void*)v14, 0x1B4);
                f32 v23 = At<f32>((void*)v14, 0x1B0);
                f32 v24 = At<f32>((void*)v14, 0x1B8);
                f32 v25 = At<f32>((void*)v14, 0x1BC);
                m12 = v22;
                m10 = v23;
                m11 = v25;
                m9 = v24;
            }
            m16 = m12;
            m14 = m10;
            m15 = m11;
            m13 = m9;
        }
        f32 t8 = m16 - m14;
        f32 t9 = m15 - m13;
        f32 v26 = At<f32>(G_71013BE640, 0);
        f32 v27 = At<f32>(G_71013BEA10, 0);
        f32 t10 = 0.5f - m14;
        f32 t11 = 0.5f - m13;
        f32 t12 = t8 + v26;
        f32 t13 = t9 + v26;
        f32 t14 = (t12 >= 0.0f) ? t8 : v27;
        f32 t15 = t10 / t14;
        f32 t16 = (t13 >= 0.0f) ? t9 : v27;
        f32 v28 = At<f32>(frame, 0x40);
        f32 v29 = At<f32>(frame, 0x44);
        f32 v30 = At<f32>(frame, 0x34);
        f32 v31 = At<f32>(frame, 0x38);
        f32 t17 = t11 / t16;
        f32 t18 = v29 - v31;
        f32 t19 = v28 - v30;
        f32 t20 = t15 + -0.5f;
        f32 t21 = t17 + -0.5f;
        f32 t22 = t18 * t20;
        f32 t23 = t21 * t19;
        f32 t24 = t22 * 0.0f;
        f32 t25 = r6.f1 + t22;
        f32 t26 = t23 * 0.0f;
        f32 t27 = r6.f0 + t24;
        f32 t28 = v15 + t24;
        f32 t29 = t26 + t25;
        f32 t30 = t27 - t23;
        At<f32>(frame, 0x28) = t30;
        At<f32>(frame, 0x2C) = t29;
        f32 t31 = t26 + t28;
        At<f32>(frame, 0x30) = t31;
        Floats4f r7 = Fn_Mtx34MulPoint((u8*)a3 + 0x48, (frame + 0x28));
        At<f32>(frame, 0xC8) = r7.f0;
        At<f32>(frame, 0x1C) = r7.f0;
        At<f32>(frame, 0x20) = r7.f1;
        f32 v32 = At<f32>(frame, 0x48);
        f32 v33 = At<f32>(frame, 0x3C);
        At<f32>(frame, 0xC) = r7.f2;
        f32 t32 = v32 - v33;
        At<f32>(frame, 0x24) = r7.f2;
        f32 t33 = t32 * 0.5f;
        f32 v34 = At<f32>(a3, 0x78);
        f32 t34 = v34 * 0.5f;
        f32 r8 = Fn_7100587930(t34, v33, r7.f2, r7.f3);
        u64 t35 = (u64)(a1) + 0x6F0298ull;
        u64 v35 = At<u64>((void*)t35, 0x0);
        f32 r9 = Fn_710027EF54(v35);
        Floats4f r10 = Fn_ScaleFov((u8*)a3 + 0x78, r9);
        f32 t36 = r10.f0 * 0.5f;
        f32 r11 = Fn_7100587930(t36, r10.f1, r10.f2, r10.f3);
        f32 t37 = t14 + t14;
        f32 t38 = t16 + t16;
        u64 v36 = At<u64>((void*)m7, 0x10);
        u32 v37 = At<u32>(a3, 0x0);
        f32 t39 = t37 * r8;
        [[gnu::nodebug]] f32 t40 = t38 * r11;
        f32 v38 = At<f32>((void*)v36, 0x1C8);
        f32 t41 = t18 / t39;
        f32 t42 = t19 / t40;
        f32 t43 = t42 - t41;
        f32 t44 = (t43 >= 0.0f) ? t42 : t41;
        f32 t45 = v38 - t44;
        f32 t46 = (t45 >= 0.0f) ? v38 : t44;
        f32 r12 = Fn_7100E94D20(m7, a1, (frame + 0x1C), (u8*)a3 + 0x48, (u8*)a3 + 0x78, (u64)v37, t44, t45, v38, t43);
        u64 v39 = At<u64>((void*)m7, 0x10);
        f32 t47 = t46 - r12;
        f32 v40 = At<f32>((void*)v39, 0x18C);
        u64 v41 = At<u64>((void*)m7, 0x48);
        u64 v42 = At<u64>((void*)v41, 0x0);
        f32 t48 = (t47 >= 0.0f) ? t46 : r12;
        f32 t49 = v40 + t46;
        f32 v43 = At<f32>(frame, 0xCC);
        f32 t50 = t48 - t49;
        f32 t51 = (t50 >= 0.0f) ? t49 : t48;
        f32 t52 = t33 + t51;
        if (!(v43 == -1.0f)) {
            u64 v44 = At<u64>((void*)v42, 0x30);  // cold
            ((void (*)(u64, f32, f32, f32))v44)(v41, t52, -1.0f, t50);  // cold
            u64 v45 = At<u64>((void*)m7, 0x48);  // cold
            u64 v46 = At<u64>((void*)v45, 0x0);  // cold
            u64 v47 = At<u64>((void*)v46, 0x20);  // cold
            ((void (*)(u64, f32))v47)(v45, v43);  // cold
        } else {
            u64 v48 = At<u64>((void*)v42, 0x60);
            ((void (*)(u64, f32, f32, f32))v48)(v41, t52, -1.0f, t50);
        }
        f32 v49 = At<f32>(frame, 0xC8);
        f32 v50 = At<f32>(frame, 0xC);
        u64 v51 = At<u64>((void*)m7, 0x58);
        if (!(v51 == 0)) {
            u64 v52 = At<u64>((void*)m7, 0x48);
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x50);
            f32 r16 = ((f32 (*)(u64))v54)(v52);
            f32 v55 = At<f32>(a3, 0x50);
            f32 t53 = r16 - t33;
            f32 v56 = At<f32>(a3, 0x60);
            f32 v57 = At<f32>(a3, 0x70);
            f32 t54 = t53 * v55;
            f32 t55 = t53 * v56;
            f32 t56 = t53 * v57;
            u64 v58 = At<u64>((void*)m7, 0x58);
            u32 v59 = At<u32>(a3, 0x0);
            f32 t57 = v49 - t54;
            f32 t58 = r7.f1 - t55;
            f32 t59 = v50 - t56;
            At<f32>(frame, 0x10) = t57;
            At<f32>(frame, 0x14) = t58;
            At<f32>(frame, 0x18) = t59;
            new ((frame + 0x4C)) Result(Fn_InitE959B8(v58, a1, (frame + 0x10), (u64)v59));
            u32 v60 = (u32)At<u8>(frame, 0x58);
            if (!(v60 == 0)) {
                Floats3f r18 = Fn_ToLocal((u8*)a3 + 0x48, (frame + 0x4C));
                u64 v61 = At<u64>((void*)m7, 0x48);
                f32 v62 = At<f32>(frame, 0x30);
                f32 t60 = v62 - r18.f2;
                u64 v63 = At<u64>((void*)v61, 0x0);
                u64 v64 = At<u64>((void*)v63, 0x50);
                f32 t61 = t33 + t60;
                f32 r19 = ((f32 (*)(u64, f32))v64)(v61, t60);
                if (!(!(t61 < r19))) {
                    u64 v65 = At<u64>((void*)m7, 0x48);
                    u64 v66 = At<u64>((void*)v65, 0x0);
                    u64 v67 = At<u64>((void*)v66, 0x48);
                    f32 r20 = ((f32 (*)(u64))v67)(v65);
                    u64 v68 = At<u64>((void*)m7, 0x48);
                    u64 t62 = (u64)((t61 < r20) ? 0x60ull : 0x38ull);
                    u64 v69 = At<u64>((void*)v68, 0x0);
                    u64 t63 = (u64)((u8*)v69) + t62;
                    u64 v70 = At<u64>((void*)t63, 0x0);
                    ((void (*)(u64, f32))v70)(v68, t61);
                }
            }
        }
        u64 v71 = At<u64>((void*)m7, 0x48);
        u64 v72 = At<u64>((void*)v71, 0x0);
        u64 v73 = At<u64>((void*)v72, 0x50);
        f32 r22 = ((f32 (*)(u64))v73)(v71);
        u64 v74 = At<u64>((void*)m7, 0x48);
        f32 t64 = r22 - t33;
        f32 v75 = At<f32>(a3, 0x50);
        f32 t65 = v75 * t64;
        f32 v76 = At<f32>(a3, 0x60);
        f32 v77 = At<f32>(a3, 0x70);
        u64 v78 = At<u64>((void*)v74, 0x0);
        f32 t66 = t64 * v76;
        f32 t67 = t64 * v77;
        u64 v79 = At<u64>((void*)v78, 0x48);
        f32 t68 = v49 - t65;
        f32 t69 = r7.f1 - t66;
        f32 t70 = v50 - t67;
        f32 r23 = ((f32 (*)(u64, f32, f32, f32, f32))v79)(v74, t67, t65, t66, v77);
        u64 v80 = At<u64>((void*)m7, 0x48);
        u64 v81 = At<u64>((void*)v80, 0x0);
        u64 v82 = At<u64>((void*)v81, 0x50);
        f32 r24 = ((f32 (*)(u64))v82)(v80);
        u64 xj24_0 = JUNK_X(0);
        f32 v83 = At<f32>(a2, 0x370);
        f32 t71 = r23 - r24;
        f32 t72 = t68 - v83;
        f32 v84 = At<f32>(a2, 0x380);
        f32 v85 = At<f32>(a2, 0x390);
        f32 t73 = t69 - v84;
        f32 v86 = At<f32>(a3, 0x50);
        f32 v87 = At<f32>(a3, 0x60);
        f32 t74 = t70 - v85;
        f32 v88 = At<f32>(a3, 0x70);
        f32 t75 = t73 * v87;
        f32 t76 = __builtin_elementwise_fma(t72, v86, t75);
        f32 t77 = __builtin_elementwise_fma(t74, v88, t76);
        f32 t78 = t71 * t77;
        f32 m55;
        f32 m46;
        f32 m47;
        u64 m56;
        if (!(t78 > 1.1920928955078125e-07f)) {
            m55 = t68;
            m46 = t69;
            m47 = t70;
            m56 = xj24_0;
        } else {
            u64 v89 = At<u64>((void*)m7, 0x10);
            u64 v90 = At<u64>((void*)m7, 0x48);
            u64 t79 = (u64)((t71 > 0.0f) ? 0x1D0ull : 0x1CCull);
            u64 t80 = (u64)((u8*)v89) + t79;
            f32 v91 = At<f32>((void*)t80, 0x0);
            u64 v92 = At<u64>((void*)v90, 0x0);
            u64 v93 = At<u64>((void*)v92, 0x50);
            f32 t81 = t77 * v91;
            f32 t82 = __builtin_fabsf(t71);
            f32 t83 = __builtin_fabsf(t81);
            f32 t84 = t82 - t83;
            f32 t85 = (t84 >= 0.0f) ? t83 : t82;
            f32 t86 = -(t85);
            f32 t87 = (t71 >= 0.0f) ? t85 : t86;
            f32 r25 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v93)(v90, t86, t85, t82, t84, v86, v87, v88, t75);
            u64 v94 = At<u64>((void*)v90, 0x0);
            f32 t88 = r25 + t87;
            u64 v95 = At<u64>((void*)v94, 0x38);
            u64 r26 = ((u64 (*)(u64, f32))v95)(v90, t88);
            f32 v96 = At<f32>(a3, 0x50);
            f32 t89 = t87 * v96;
            f32 v97 = At<f32>(a3, 0x60);
            f32 v98 = At<f32>(a3, 0x70);
            f32 t90 = t87 * v97;
            f32 t91 = t87 * v98;
            f32 t92 = t68 - t89;
            f32 t93 = t69 - t90;
            f32 t94 = t70 - t91;
            m55 = t92;
            m46 = t93;
            m47 = t94;
            m56 = r26;
        }
        u64 v99 = At<u64>(frame, 0x1C);
        At<f32>(a3, 0x54) = m55;
        At<f32>(a3, 0x64) = m46;
        u32 v100 = (u32)At<u8>(a3, 0x34);
        At<f32>(a3, 0x74) = m47;
        At<u64>(a3, 0x28) = v99;
        u32 v101 = At<u32>(frame, 0x24);
        At<u32>(a3, 0x30) = v101;
        if (!(v100 != 0)) {
            At<u8>(a3, 0x34) = 0x1;
        }
        u32 v102 = (u32)At<u8>(a3, 0x14);
        u64 m68;
        if (v102 == 0) {
            m68 = m56;
        } else {
            f32 v103 = At<f32>(frame, 0x8);
            At<f32>(a3, 0x4) = v103;
            new ((frame + 0x4C)) Result(Fn_EulerMatrixDDA9E4((u8*)a3 + 0x4));
            u64 r28 = Fn_710051E104((u8*)a3 + 0x48, (frame + 0x4C));
            m68 = r28;
        }
        m88 = m68;
    }
    return m88;
}
