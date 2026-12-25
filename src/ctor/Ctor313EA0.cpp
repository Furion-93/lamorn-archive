// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Pair2 Fn_71001FC7B4(u32, f32, f32, f32) __asm__("Fn_71001FC7B4");
void Fn_7100314368(void*, u64) __asm__("Fn_7100314368");
Result Fn_DecomposeTransform(u64) __asm__("_Z18DecomposeTransformPK8Matrix34");
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct Obj313EA0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

void Init313EA0(Obj313EA0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100313EA0
void Init313EA0(Obj313EA0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x1C);
    f32 v4 = At<f32>((void*)v1, 0x20);
    f32 v5 = At<f32>((void*)v1, 0x24);
    f32 v6 = At<f32>((void*)v2, 0x30);
    f32 v7 = At<f32>((void*)v2, 0x34);
    f32 v8 = At<f32>((void*)v2, 0x38);
    new ((frame + 0x48)) Result(Fn_DecomposeTransform(v2));
    u64 v9 = self->mUnk30;
    f32 v10 = At<f32>(G_71013BEE0C, 0);
    f32 v11 = At<f32>((void*)v9, 0x28);
    f32 v12 = At<f32>((void*)v9, 0x2C);
    f32 t0 = __builtin_fabsf(v11);
    u64 m14;
    if (!(t0 < v10)) {
        f32 v13 = At<f32>((void*)v9, 0x30);
        f32 v14 = At<f32>(G_71013BEF24, 0);
        f32 t1 = v11 * v14;
        f32 t2 = v12 * v14;
        f32 t3 = v13 * v14;
        Pair2 p1 = Fn_71001FC7B4(0x0, t1, t2, t3);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<u64>(frame, 0x8) = r1;
        At<u64>(frame, 0x10) = y1;
        Floats4f r2 = Fn_QuatFromEuler((frame + 0x8));
        At<f32>(frame, 0x38) = r2.f0;
        At<f32>(frame, 0x3C) = r2.f1;
        At<f32>(frame, 0x40) = r2.f2;
        At<f32>(frame, 0x44) = r2.f3;
        Floats4f r3 = Fn_QuatMul((frame + 0x38), (frame + 0x48));
        u64 v15 = self->mUnk30;
        At<f32>(frame, 0x48) = r3.f0;
        At<f32>(frame, 0x4C) = r3.f1;
        At<f32>(frame, 0x50) = r3.f2;
        At<f32>(frame, 0x54) = r3.f3;
        m14 = v15;
    } else {
        f32 t4 = __builtin_fabsf(v12);
        u64 m9;
        if (t4 < v10) {
            f32 v16 = At<f32>((void*)v9, 0x30);  // cold
            f32 t5 = __builtin_fabsf(v16);  // cold
            u64 m4;  // cold
            if (t5 < v10) {  // cold
                m4 = v9;  // cold
            } else {
                f32 v17 = At<f32>(G_71013BEF24, 0);  // cold
                f32 t6 = v11 * v17;  // cold
                f32 t7 = v12 * v17;  // cold
                f32 t8 = v16 * v17;  // cold
                Pair2 p4 = Fn_71001FC7B4(0x0, t6, t7, t8);  // cold
                u64 r4 = p4.x;  // cold
                u64 y4 = p4.y;  // cold
                At<u64>(frame, 0x8) = r4;  // cold
                At<u64>(frame, 0x10) = y4;  // cold
                Floats4f r5 = Fn_QuatFromEuler((frame + 0x8));  // cold
                At<f32>(frame, 0x38) = r5.f0;  // cold
                At<f32>(frame, 0x3C) = r5.f1;  // cold
                At<f32>(frame, 0x40) = r5.f2;  // cold
                At<f32>(frame, 0x44) = r5.f3;  // cold
                Floats4f r6 = Fn_QuatMul((frame + 0x38), (frame + 0x48));  // cold
                u64 v18 = self->mUnk30;  // cold
                At<f32>(frame, 0x48) = r6.f0;  // cold
                At<f32>(frame, 0x4C) = r6.f1;  // cold
                At<f32>(frame, 0x50) = r6.f2;  // cold
                At<f32>(frame, 0x54) = r6.f3;  // cold
                m4 = v18;  // cold
            }
            m9 = m4;  // cold
        } else {
            f32 v19 = At<f32>((void*)v9, 0x30);
            f32 v20 = At<f32>(G_71013BEF24, 0);
            f32 t9 = v11 * v20;
            f32 t10 = v12 * v20;
            f32 t11 = v19 * v20;
            Pair2 p7 = Fn_71001FC7B4(0x0, t9, t10, t11);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            At<u64>(frame, 0x8) = r7;
            At<u64>(frame, 0x10) = y7;
            Floats4f r8 = Fn_QuatFromEuler((frame + 0x8));
            At<f32>(frame, 0x38) = r8.f0;
            At<f32>(frame, 0x3C) = r8.f1;
            At<f32>(frame, 0x40) = r8.f2;
            At<f32>(frame, 0x44) = r8.f3;
            Floats4f r9 = Fn_QuatMul((frame + 0x38), (frame + 0x48));
            u64 v21 = self->mUnk30;
            At<f32>(frame, 0x48) = r9.f0;
            At<f32>(frame, 0x4C) = r9.f1;
            At<f32>(frame, 0x50) = r9.f2;
            At<f32>(frame, 0x54) = r9.f3;
            m9 = v21;
        }
        m14 = m9;
    }
    f32 t12 = v3 * v6;
    f32 t13 = v4 * v7;
    f32 v22 = At<f32>((void*)m14, 0x34);
    f32 t14 = v5 * v8;
    f32 t15 = __builtin_fabsf(v22);
    f32 m28;
    f32 m26;
    f32 m25;
    if (t15 < v10) {
        f32 v23 = At<f32>((void*)m14, 0x38);  // cold
        f32 t16 = __builtin_fabsf(v23);  // cold
        f32 m23;  // cold
        f32 m21;  // cold
        f32 m20;  // cold
        if (!(t16 < v10)) {  // cold
            Floats3f r10 = Fn_QuatRotate((frame + 0x48), (u8*)m14 + 0x34);  // cold
            f32 v24 = At<f32>(frame, 0x64);  // cold
            f32 v25 = At<f32>(frame, 0x68);  // cold
            f32 t17 = r10.f1 + v25;  // cold
            f32 t18 = v24 + r10.f0;  // cold
            f32 v26 = At<f32>(frame, 0x6C);  // cold
            f32 t19 = r10.f2 + v26;  // cold
            At<f32>(frame, 0x64) = t18;  // cold
            At<f32>(frame, 0x68) = t17;  // cold
            At<f32>(frame, 0x6C) = t19;  // cold
            m23 = t18;  // cold
            m21 = t17;  // cold
            m20 = t19;  // cold
        } else {
            f32 v27 = At<f32>((void*)m14, 0x3C);  // cold
            f32 t20 = __builtin_fabsf(v27);  // cold
            f32 m18;  // cold
            f32 m16;  // cold
            f32 m15;  // cold
            if (!(t20 < v10)) {  // cold
                Floats3f r11 = Fn_QuatRotate((frame + 0x48), (u8*)m14 + 0x34);  // cold
                f32 v28 = At<f32>(frame, 0x64);  // cold
                f32 v29 = At<f32>(frame, 0x68);  // cold
                f32 t21 = r11.f1 + v29;  // cold
                f32 t22 = v28 + r11.f0;  // cold
                f32 v30 = At<f32>(frame, 0x6C);  // cold
                f32 t23 = r11.f2 + v30;  // cold
                At<f32>(frame, 0x64) = t22;  // cold
                At<f32>(frame, 0x68) = t21;  // cold
                At<f32>(frame, 0x6C) = t23;  // cold
                m18 = t22;  // cold
                m16 = t21;  // cold
                m15 = t23;  // cold
            } else {
                f32 v31 = At<f32>(frame, 0x64);  // cold
                f32 v32 = At<f32>(frame, 0x68);  // cold
                f32 v33 = At<f32>(frame, 0x6C);  // cold
                m18 = v31;  // cold
                m16 = v32;  // cold
                m15 = v33;  // cold
            }
            m23 = m18;  // cold
            m21 = m16;  // cold
            m20 = m15;  // cold
        }
        m28 = m23;  // cold
        m26 = m21;  // cold
        m25 = m20;  // cold
    } else {
        Floats3f r12 = Fn_QuatRotate((frame + 0x48), (u8*)m14 + 0x34);
        f32 v34 = At<f32>(frame, 0x64);
        f32 v35 = At<f32>(frame, 0x68);
        f32 t24 = r12.f1 + v35;
        f32 t25 = v34 + r12.f0;
        f32 v36 = At<f32>(frame, 0x6C);
        f32 t26 = r12.f2 + v36;
        At<f32>(frame, 0x64) = t25;
        At<f32>(frame, 0x68) = t24;
        At<f32>(frame, 0x6C) = t26;
        m28 = t25;
        m26 = t24;
        m25 = t26;
    }
    f32 v37 = At<f32>(frame, 0x50);
    f32 v38 = At<f32>(frame, 0x54);
    f32 v39 = At<f32>(frame, 0x48);
    f32 v40 = At<f32>(frame, 0x4C);
    f32 t27 = v40 + v40;
    f32 t28 = v38 + v38;
    f32 v41 = At<f32>(frame, 0x60);
    f32 t29 = v37 + v37;
    f32 t30 = t12 + -0.0009765625f;
    f32 t31 = t13 + -0.0009765625f;
    f32 t32 = t14 + -0.0009765625f;
    f32 t33 = v40 * t27;
    f32 t34 = v39 * t27;
    f32 t35 = v37 * t29;
    f32 t36 = v39 * t29;
    f32 t37 = v39 * t28;
    f32 t38 = t27 * v37;
    f32 t39 = t27 * v38;
    f32 t40 = t29 * v38;
    f32 t41 = v38 * t28;
    f32 t42 = 1.0f - t33;
    f32 t43 = t38 - t37;
    f32 t44 = t38 + t37;
    f32 t45 = t39 + t36;
    f32 t46 = 1.0f - t35;
    f32 t47 = t39 - t36;
    f32 t48 = t40 - t34;
    f32 t49 = t34 + t40;
    f32 v42 = At<f32>(frame, 0x58);
    f32 v43 = At<f32>(frame, 0x5C);
    f32 t50 = t45 * v41;
    f32 t51 = t46 - t41;
    f32 t52 = t42 - t41;
    f32 t53 = v42 * t47;
    f32 t54 = t49 * v43;
    f32 t55 = v42 * t44;
    At<f32>(frame, 0x10) = t50;
    At<f32>(frame, 0x14) = m28;
    f32 t56 = t42 - t35;
    f32 t57 = t48 * v41;
    f32 t58 = v43 * t52;
    u64 v44 = self->mUnkC8;
    At<f32>(frame, 0x28) = t53;
    At<f32>(frame, 0x2C) = t54;
    f32 t59 = (t30 >= 0.0f) ? t12 : 0.0009765625f;
    At<f32>(frame, 0x20) = t57;
    At<f32>(frame, 0x24) = m26;
    f32 t60 = v43 * t43;
    f32 t61 = v42 * t51;
    f32 t62 = t56 * v41;
    At<f32>(frame, 0x18) = t55;
    At<f32>(frame, 0x1C) = t58;
    f32 t63 = (t31 >= 0.0f) ? t13 : 0.0009765625f;
    At<f32>(frame, 0x8) = t61;
    At<f32>(frame, 0xC) = t60;
    At<f32>(frame, 0x30) = t62;
    At<f32>(frame, 0x34) = m25;
    f32 t64 = (t32 >= 0.0f) ? t14 : 0.0009765625f;
    if (!(v44 == 0)) {
        At<f32>((void*)v44, 0xA0) = t59;
        At<f32>((void*)v44, 0xA4) = t63;
        At<f32>((void*)v44, 0xA8) = t64;
        u64 v45 = At<u64>((void*)v0, 0x90);
        u64 v46 = self->mUnkC8;
        u64 t65 = (u64)(v45 + 0x3ECFull);
        u32 v47 = (u32)At<u8>((void*)t65, 0x0);
        u32 v48 = (u32)At<u8>((void*)t65, 0x1);
        u64 v49 = At<u64>((void*)v46, 0x0);
        u32 t66 = (u32)(((v47 != 0x0u) ? v48 == 0x0u : 0) ? 1 : 0);
        u64 v50 = At<u64>((void*)v49, 0x20);
        ((void (*)(u64, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v50)(v46, (frame + 0x8), a1, (u64)t66, f0, t60, t55, t62, 0.0009765625f, t61, t58, t53);
    }
    u64 v51 = self->mUnkD0;
    if (!(v51 == 0)) {
        At<f32>((void*)v51, 0xA0) = t59;
        At<f32>((void*)v51, 0xA4) = t63;
        At<f32>((void*)v51, 0xA8) = t64;
        u64 v52 = At<u64>((void*)v0, 0x90);
        u64 v53 = self->mUnkD0;
        u64 t67 = (u64)(v52 + 0x3ECFull);
        u32 v54 = (u32)At<u8>((void*)t67, 0x0);
        u32 v55 = (u32)At<u8>((void*)t67, 0x1);
        u64 v56 = At<u64>((void*)v53, 0x0);
        u32 t68 = (u32)(((v54 != 0x0u) ? v55 == 0x0u : 0) ? 1 : 0);
        u64 v57 = At<u64>((void*)v56, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v57)(v53, (frame + 0x8), a1, (u64)t68, f0);
    }
    u64 v58 = self->mUnkD8;
    if (!(v58 == 0)) {
        At<f32>((void*)v58, 0xA0) = t59;
        At<f32>((void*)v58, 0xA4) = t63;
        At<f32>((void*)v58, 0xA8) = t64;
        u64 v59 = At<u64>((void*)v0, 0x90);
        u64 v60 = self->mUnkD8;
        u64 t69 = (u64)(v59 + 0x3ECFull);
        u32 v61 = (u32)At<u8>((void*)t69, 0x0);
        u32 v62 = (u32)At<u8>((void*)t69, 0x1);
        u64 v63 = At<u64>((void*)v60, 0x0);
        u32 t70 = (u32)(((v61 != 0x0u) ? v62 == 0x0u : 0) ? 1 : 0);
        u64 v64 = At<u64>((void*)v63, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v64)(v60, (frame + 0x8), a1, (u64)t70, f0);
    }
    u64 v65 = self->mUnkE0;
    if (!(v65 == 0)) {
        At<f32>((void*)v65, 0xA0) = t59;
        At<f32>((void*)v65, 0xA4) = t63;
        At<f32>((void*)v65, 0xA8) = t64;
        u64 v66 = At<u64>((void*)v0, 0x90);
        u64 v67 = self->mUnkE0;
        u64 t71 = (u64)(v66 + 0x3ECFull);
        u32 v68 = (u32)At<u8>((void*)t71, 0x0);
        u32 v69 = (u32)At<u8>((void*)t71, 0x1);
        u64 v70 = At<u64>((void*)v67, 0x0);
        u32 t72 = (u32)(((v68 != 0x0u) ? v69 == 0x0u : 0) ? 1 : 0);
        u64 v71 = At<u64>((void*)v70, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v71)(v67, (frame + 0x8), a1, (u64)t72, f0);
    }
    u64 v72 = self->mUnkE8;
    if (!(v72 == 0)) {
        At<f32>((void*)v72, 0xA0) = t59;
        At<f32>((void*)v72, 0xA4) = t63;
        At<f32>((void*)v72, 0xA8) = t64;
        u64 v73 = At<u64>((void*)v0, 0x90);
        u64 v74 = self->mUnkE8;
        u64 t73 = (u64)(v73 + 0x3ECFull);
        u32 v75 = (u32)At<u8>((void*)t73, 0x0);
        u32 v76 = (u32)At<u8>((void*)t73, 0x1);
        u64 v77 = At<u64>((void*)v74, 0x0);
        u32 t74 = (u32)(((v75 != 0x0u) ? v76 == 0x0u : 0) ? 1 : 0);
        u64 v78 = At<u64>((void*)v77, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v78)(v74, (frame + 0x8), a1, (u64)t74, f0);
    }
    u64 v79 = self->mUnkF0;
    if (!(v79 == 0)) {
        At<f32>((void*)v79, 0xA0) = t59;
        At<f32>((void*)v79, 0xA4) = t63;
        At<f32>((void*)v79, 0xA8) = t64;
        u64 v80 = At<u64>((void*)v0, 0x90);
        u64 v81 = self->mUnkF0;
        u64 t75 = (u64)(v80 + 0x3ECFull);
        u32 v82 = (u32)At<u8>((void*)t75, 0x0);
        u32 v83 = (u32)At<u8>((void*)t75, 0x1);
        u64 v84 = At<u64>((void*)v81, 0x0);
        u32 t76 = (u32)(((v82 != 0x0u) ? v83 == 0x0u : 0) ? 1 : 0);
        u64 v85 = At<u64>((void*)v84, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v85)(v81, (frame + 0x8), a1, (u64)t76, f0);
    }
    u64 v86 = self->mUnkF8;
    if (!(v86 == 0)) {
        At<f32>((void*)v86, 0xA0) = t59;
        At<f32>((void*)v86, 0xA4) = t63;
        At<f32>((void*)v86, 0xA8) = t64;
        u64 v87 = At<u64>((void*)v0, 0x90);
        u64 v88 = self->mUnkF8;
        u64 t77 = (u64)(v87 + 0x3ECFull);
        u32 v89 = (u32)At<u8>((void*)t77, 0x0);
        u32 v90 = (u32)At<u8>((void*)t77, 0x1);
        u64 v91 = At<u64>((void*)v88, 0x0);
        u32 t78 = (u32)(((v89 != 0x0u) ? v90 == 0x0u : 0) ? 1 : 0);
        u64 v92 = At<u64>((void*)v91, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v92)(v88, (frame + 0x8), a1, (u64)t78, f0);
    }
    u64 v93 = self->mUnk100;
    if (!(v93 == 0)) {
        At<f32>((void*)v93, 0xA0) = t59;
        At<f32>((void*)v93, 0xA4) = t63;
        At<f32>((void*)v93, 0xA8) = t64;
        u64 v94 = At<u64>((void*)v0, 0x90);
        u64 v95 = self->mUnk100;
        u64 t79 = (u64)(v94 + 0x3ECFull);
        u32 v96 = (u32)At<u8>((void*)t79, 0x0);
        u32 v97 = (u32)At<u8>((void*)t79, 0x1);
        u64 v98 = At<u64>((void*)v95, 0x0);
        u32 t80 = (u32)(((v96 != 0x0u) ? v97 == 0x0u : 0) ? 1 : 0);
        u64 v99 = At<u64>((void*)v98, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v99)(v95, (frame + 0x8), a1, (u64)t80, f0);
    }
    u32 v100 = (u32)self->mUnk1C;
    u32 t81 = (u32)(v100 & 0xF8u);
    u32 t82 = (u32)((t81 == 0xD8u) ? 1 : 0);
    Fn_7100314368(self, (u64)t82);
}
