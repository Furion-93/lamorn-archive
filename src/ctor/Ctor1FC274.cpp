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
void Fn_ChildFlagNotifier_SetFlag(void*, u64) __asm__("_ZN17ChildFlagNotifier7SetFlagEb");
Result Fn_DecomposeTransform(u64) __asm__("_Z18DecomposeTransformPK8Matrix34");
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct Obj1FC274 {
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
    u64 mUnk108;  // 0x108
};

void Init1FC274(Obj1FC274* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71001FC274
void Init1FC274(Obj1FC274* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v1, 0x40);
    f32 v4 = At<f32>((void*)v1, 0x44);
    f32 v5 = At<f32>((void*)v1, 0x48);
    f32 v6 = At<f32>((void*)v2, 0x30);
    f32 v7 = At<f32>((void*)v2, 0x34);
    f32 v8 = At<f32>((void*)v2, 0x38);
    new ((loc8 + 0x40)) Result(Fn_DecomposeTransform(v2));
    u64 v9 = self->mUnk30;
    f32 v10 = At<f32>(G_71013BEE0C, 0);
    f32 v11 = At<f32>((void*)v9, 0x4C);
    f32 t0 = __builtin_fabsf(v11);
    u64 m11;
    if (t0 < v10) {
        f32 v12 = At<f32>((void*)v9, 0x50);  // cold
        f32 t1 = __builtin_fabsf(v12);  // cold
        u64 m7;  // cold
        if (!(t1 < v10)) {  // cold
            f32 v13 = At<f32>((void*)v9, 0x54);  // cold
            f32 v14 = At<f32>(G_71013BEF24, 0);  // cold
            f32 t2 = v11 * v14;  // cold
            f32 t3 = v12 * v14;  // cold
            f32 t4 = v13 * v14;  // cold
            Pair2 p1 = Fn_71001FC7B4(0x0, t2, t3, t4);  // cold
            u64 r1 = p1.x;  // cold
            u64 y1 = p1.y;  // cold
            At<u64>(loc8, 0x0) = r1;  // cold
            At<u64>(loc8, 0x8) = y1;  // cold
            Floats4f r2 = Fn_QuatFromEuler((loc8 + 0x0));  // cold
            At<f32>(loc8, 0x30) = r2.f0;  // cold
            At<f32>(loc8, 0x34) = r2.f1;  // cold
            At<f32>(loc8, 0x38) = r2.f2;  // cold
            At<f32>(loc8, 0x3C) = r2.f3;  // cold
            Floats4f r3 = Fn_QuatMul((loc8 + 0x30), (loc8 + 0x40));  // cold
            u64 v15 = self->mUnk30;  // cold
            At<f32>(loc8, 0x40) = r3.f0;  // cold
            At<f32>(loc8, 0x44) = r3.f1;  // cold
            At<f32>(loc8, 0x48) = r3.f2;  // cold
            At<f32>(loc8, 0x4C) = r3.f3;  // cold
            m7 = v15;  // cold
        } else {
            f32 v16 = At<f32>((void*)v9, 0x54);  // cold
            f32 t5 = __builtin_fabsf(v16);  // cold
            u64 m3;  // cold
            if (t5 < v10) {  // cold
                m3 = v9;  // cold
            } else {
                f32 v17 = At<f32>((void*)v9, 0x54);  // cold
                f32 v18 = At<f32>(G_71013BEF24, 0);  // cold
                f32 t6 = v11 * v18;  // cold
                f32 t7 = v12 * v18;  // cold
                f32 t8 = v17 * v18;  // cold
                Pair2 p4 = Fn_71001FC7B4(0x0, t6, t7, t8);  // cold
                u64 r4 = p4.x;  // cold
                u64 y4 = p4.y;  // cold
                At<u64>(loc8, 0x0) = r4;  // cold
                At<u64>(loc8, 0x8) = y4;  // cold
                Floats4f r5 = Fn_QuatFromEuler((loc8 + 0x0));  // cold
                At<f32>(loc8, 0x30) = r5.f0;  // cold
                At<f32>(loc8, 0x34) = r5.f1;  // cold
                At<f32>(loc8, 0x38) = r5.f2;  // cold
                At<f32>(loc8, 0x3C) = r5.f3;  // cold
                Floats4f r6 = Fn_QuatMul((loc8 + 0x30), (loc8 + 0x40));  // cold
                u64 v19 = self->mUnk30;  // cold
                At<f32>(loc8, 0x40) = r6.f0;  // cold
                At<f32>(loc8, 0x44) = r6.f1;  // cold
                At<f32>(loc8, 0x48) = r6.f2;  // cold
                At<f32>(loc8, 0x4C) = r6.f3;  // cold
                m3 = v19;  // cold
            }
            m7 = m3;  // cold
        }
        m11 = m7;  // cold
    } else {
        f32 v20 = At<f32>((void*)v9, 0x50);
        f32 v21 = At<f32>((void*)v9, 0x54);
        f32 v22 = At<f32>(G_71013BEF24, 0);
        f32 t9 = v11 * v22;
        f32 t10 = v20 * v22;
        f32 t11 = v21 * v22;
        Pair2 p7 = Fn_71001FC7B4(0x0, t9, t10, t11);
        u64 r7 = p7.x;
        u64 y7 = p7.y;
        At<u64>(loc8, 0x0) = r7;
        At<u64>(loc8, 0x8) = y7;
        Floats4f r8 = Fn_QuatFromEuler((loc8 + 0x0));
        At<f32>(loc8, 0x30) = r8.f0;
        At<f32>(loc8, 0x34) = r8.f1;
        At<f32>(loc8, 0x38) = r8.f2;
        At<f32>(loc8, 0x3C) = r8.f3;
        Floats4f r9 = Fn_QuatMul((loc8 + 0x30), (loc8 + 0x40));
        u64 v23 = self->mUnk30;
        At<f32>(loc8, 0x40) = r9.f0;
        At<f32>(loc8, 0x44) = r9.f1;
        At<f32>(loc8, 0x48) = r9.f2;
        At<f32>(loc8, 0x4C) = r9.f3;
        m11 = v23;
    }
    f32 t12 = v3 * v6;
    f32 t13 = v4 * v7;
    f32 v24 = At<f32>((void*)m11, 0x58);
    f32 t14 = v5 * v8;
    f32 t15 = __builtin_fabsf(v24);
    f32 m25;
    f32 m23;
    f32 m22;
    if (t15 < v10) {
        f32 v25 = At<f32>((void*)m11, 0x5C);  // cold
        f32 t16 = __builtin_fabsf(v25);  // cold
        f32 m20;  // cold
        f32 m18;  // cold
        f32 m17;  // cold
        if (!(t16 < v10)) {  // cold
            Floats3f r10 = Fn_QuatRotate((loc8 + 0x40), (u8*)m11 + 0x58);  // cold
            f32 v26 = At<f32>(loc8, 0x5C);  // cold
            f32 v27 = At<f32>(loc8, 0x60);  // cold
            f32 t17 = r10.f1 + v27;  // cold
            f32 t18 = v26 + r10.f0;  // cold
            f32 v28 = At<f32>(loc8, 0x64);  // cold
            f32 t19 = r10.f2 + v28;  // cold
            At<f32>(loc8, 0x5C) = t18;  // cold
            At<f32>(loc8, 0x60) = t17;  // cold
            At<f32>(loc8, 0x64) = t19;  // cold
            m20 = t18;  // cold
            m18 = t17;  // cold
            m17 = t19;  // cold
        } else {
            f32 v29 = At<f32>((void*)m11, 0x60);  // cold
            f32 t20 = __builtin_fabsf(v29);  // cold
            f32 m15;  // cold
            f32 m13;  // cold
            f32 m12;  // cold
            if (!(t20 < v10)) {  // cold
                Floats3f r11 = Fn_QuatRotate((loc8 + 0x40), (u8*)m11 + 0x58);  // cold
                f32 v30 = At<f32>(loc8, 0x5C);  // cold
                f32 v31 = At<f32>(loc8, 0x60);  // cold
                f32 t21 = r11.f1 + v31;  // cold
                f32 t22 = v30 + r11.f0;  // cold
                f32 v32 = At<f32>(loc8, 0x64);  // cold
                f32 t23 = r11.f2 + v32;  // cold
                At<f32>(loc8, 0x5C) = t22;  // cold
                At<f32>(loc8, 0x60) = t21;  // cold
                At<f32>(loc8, 0x64) = t23;  // cold
                m15 = t22;  // cold
                m13 = t21;  // cold
                m12 = t23;  // cold
            } else {
                f32 v33 = At<f32>(loc8, 0x5C);  // cold
                f32 v34 = At<f32>(loc8, 0x60);  // cold
                f32 v35 = At<f32>(loc8, 0x64);  // cold
                m15 = v33;  // cold
                m13 = v34;  // cold
                m12 = v35;  // cold
            }
            m20 = m15;  // cold
            m18 = m13;  // cold
            m17 = m12;  // cold
        }
        m25 = m20;  // cold
        m23 = m18;  // cold
        m22 = m17;  // cold
    } else {
        Floats3f r12 = Fn_QuatRotate((loc8 + 0x40), (u8*)m11 + 0x58);
        f32 v36 = At<f32>(loc8, 0x5C);
        f32 v37 = At<f32>(loc8, 0x60);
        f32 t24 = r12.f1 + v37;
        f32 t25 = v36 + r12.f0;
        f32 v38 = At<f32>(loc8, 0x64);
        f32 t26 = r12.f2 + v38;
        At<f32>(loc8, 0x5C) = t25;
        At<f32>(loc8, 0x60) = t24;
        At<f32>(loc8, 0x64) = t26;
        m25 = t25;
        m23 = t24;
        m22 = t26;
    }
    f32 v39 = At<f32>(loc8, 0x48);
    f32 v40 = At<f32>(loc8, 0x4C);
    f32 v41 = At<f32>(loc8, 0x40);
    f32 v42 = At<f32>(loc8, 0x44);
    f32 t27 = v42 + v42;
    f32 t28 = v40 + v40;
    f32 v43 = At<f32>(loc8, 0x58);
    f32 t29 = v39 + v39;
    f32 t30 = t12 + -0.0009765625f;
    f32 t31 = t13 + -0.0009765625f;
    f32 t32 = t14 + -0.0009765625f;
    f32 t33 = v42 * t27;
    f32 t34 = v41 * t27;
    f32 t35 = v39 * t29;
    f32 t36 = v41 * t29;
    f32 t37 = v41 * t28;
    f32 t38 = t27 * v39;
    f32 t39 = t27 * v40;
    f32 t40 = t29 * v40;
    f32 t41 = v40 * t28;
    f32 t42 = 1.0f - t33;
    f32 t43 = t38 - t37;
    f32 t44 = t38 + t37;
    f32 t45 = t39 + t36;
    f32 t46 = 1.0f - t35;
    f32 t47 = t39 - t36;
    f32 t48 = t40 - t34;
    f32 t49 = t34 + t40;
    f32 v44 = At<f32>(loc8, 0x50);
    f32 v45 = At<f32>(loc8, 0x54);
    f32 t50 = t45 * v43;
    f32 t51 = t46 - t41;
    f32 t52 = t42 - t41;
    f32 t53 = v44 * t47;
    f32 t54 = t49 * v45;
    f32 t55 = v44 * t44;
    At<f32>(loc8, 0x8) = t50;
    At<f32>(loc8, 0xC) = m25;
    f32 t56 = t42 - t35;
    f32 t57 = t48 * v43;
    f32 t58 = v45 * t52;
    u64 v46 = self->mUnkC8;
    At<f32>(loc8, 0x20) = t53;
    At<f32>(loc8, 0x24) = t54;
    f32 t59 = (t30 >= 0.0f) ? t12 : 0.0009765625f;
    At<f32>(loc8, 0x18) = t57;
    At<f32>(loc8, 0x1C) = m23;
    f32 t60 = v45 * t43;
    f32 t61 = v44 * t51;
    f32 t62 = t56 * v43;
    At<f32>(loc8, 0x10) = t55;
    At<f32>(loc8, 0x14) = t58;
    f32 t63 = (t31 >= 0.0f) ? t13 : 0.0009765625f;
    At<f32>(loc8, 0x0) = t61;
    At<f32>(loc8, 0x4) = t60;
    At<f32>(loc8, 0x28) = t62;
    At<f32>(loc8, 0x2C) = m22;
    f32 t64 = (t32 >= 0.0f) ? t14 : 0.0009765625f;
    if (!(v46 == 0)) {
        At<f32>((void*)v46, 0xA0) = t59;
        At<f32>((void*)v46, 0xA4) = t63;
        At<f32>((void*)v46, 0xA8) = t64;
        u64 v47 = At<u64>((void*)v0, 0x90);
        u64 v48 = self->mUnkC8;
        u64 t65 = (u64)(v47 + 0x3ECFull);
        u32 v49 = (u32)At<u8>((void*)t65, 0x0);
        u32 v50 = (u32)At<u8>((void*)t65, 0x1);
        u64 v51 = At<u64>((void*)v48, 0x0);
        u32 t66 = (u32)(((v49 != 0x0u) ? v50 == 0x0u : 0) ? 1 : 0);
        u64 v52 = At<u64>((void*)v51, 0x20);
        ((void (*)(u64, void*, u64, u32, f32, f32, f32, f32, f32, f32, f32, f32))v52)(v48, (loc8 + 0x0), a1, (u64)t66, f0, t60, t55, t62, 0.0009765625f, t61, t58, t53);
    }
    u64 v53 = self->mUnkD0;
    if (!(v53 == 0)) {
        At<f32>((void*)v53, 0xA0) = t59;
        At<f32>((void*)v53, 0xA4) = t63;
        At<f32>((void*)v53, 0xA8) = t64;
        u64 v54 = At<u64>((void*)v0, 0x90);
        u64 v55 = self->mUnkD0;
        u64 t67 = (u64)(v54 + 0x3ECFull);
        u32 v56 = (u32)At<u8>((void*)t67, 0x0);
        u32 v57 = (u32)At<u8>((void*)t67, 0x1);
        u64 v58 = At<u64>((void*)v55, 0x0);
        u32 t68 = (u32)(((v56 != 0x0u) ? v57 == 0x0u : 0) ? 1 : 0);
        u64 v59 = At<u64>((void*)v58, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v59)(v55, (loc8 + 0x0), a1, (u64)t68, f0);
    }
    u64 v60 = self->mUnkD8;
    if (!(v60 == 0)) {
        At<f32>((void*)v60, 0xA0) = t59;
        At<f32>((void*)v60, 0xA4) = t63;
        At<f32>((void*)v60, 0xA8) = t64;
        u64 v61 = At<u64>((void*)v0, 0x90);
        u64 v62 = self->mUnkD8;
        u64 t69 = (u64)(v61 + 0x3ECFull);
        u32 v63 = (u32)At<u8>((void*)t69, 0x0);
        u32 v64 = (u32)At<u8>((void*)t69, 0x1);
        u64 v65 = At<u64>((void*)v62, 0x0);
        u32 t70 = (u32)(((v63 != 0x0u) ? v64 == 0x0u : 0) ? 1 : 0);
        u64 v66 = At<u64>((void*)v65, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v66)(v62, (loc8 + 0x0), a1, (u64)t70, f0);
    }
    u64 v67 = self->mUnkE0;
    if (!(v67 == 0)) {
        At<f32>((void*)v67, 0xA0) = t59;
        At<f32>((void*)v67, 0xA4) = t63;
        At<f32>((void*)v67, 0xA8) = t64;
        u64 v68 = At<u64>((void*)v0, 0x90);
        u64 v69 = self->mUnkE0;
        u64 t71 = (u64)(v68 + 0x3ECFull);
        u32 v70 = (u32)At<u8>((void*)t71, 0x0);
        u32 v71 = (u32)At<u8>((void*)t71, 0x1);
        u64 v72 = At<u64>((void*)v69, 0x0);
        u32 t72 = (u32)(((v70 != 0x0u) ? v71 == 0x0u : 0) ? 1 : 0);
        u64 v73 = At<u64>((void*)v72, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v73)(v69, (loc8 + 0x0), a1, (u64)t72, f0);
    }
    u64 v74 = self->mUnkE8;
    if (!(v74 == 0)) {
        At<f32>((void*)v74, 0xA0) = t59;
        At<f32>((void*)v74, 0xA4) = t63;
        At<f32>((void*)v74, 0xA8) = t64;
        u64 v75 = At<u64>((void*)v0, 0x90);
        u64 v76 = self->mUnkE8;
        u64 t73 = (u64)(v75 + 0x3ECFull);
        u32 v77 = (u32)At<u8>((void*)t73, 0x0);
        u32 v78 = (u32)At<u8>((void*)t73, 0x1);
        u64 v79 = At<u64>((void*)v76, 0x0);
        u32 t74 = (u32)(((v77 != 0x0u) ? v78 == 0x0u : 0) ? 1 : 0);
        u64 v80 = At<u64>((void*)v79, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v80)(v76, (loc8 + 0x0), a1, (u64)t74, f0);
    }
    u64 v81 = self->mUnkF0;
    if (!(v81 == 0)) {
        At<f32>((void*)v81, 0xA0) = t59;
        At<f32>((void*)v81, 0xA4) = t63;
        At<f32>((void*)v81, 0xA8) = t64;
        u64 v82 = At<u64>((void*)v0, 0x90);
        u64 v83 = self->mUnkF0;
        u64 t75 = (u64)(v82 + 0x3ECFull);
        u32 v84 = (u32)At<u8>((void*)t75, 0x0);
        u32 v85 = (u32)At<u8>((void*)t75, 0x1);
        u64 v86 = At<u64>((void*)v83, 0x0);
        u32 t76 = (u32)(((v84 != 0x0u) ? v85 == 0x0u : 0) ? 1 : 0);
        u64 v87 = At<u64>((void*)v86, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v87)(v83, (loc8 + 0x0), a1, (u64)t76, f0);
    }
    u64 v88 = self->mUnkF8;
    if (!(v88 == 0)) {
        At<f32>((void*)v88, 0xA0) = t59;
        At<f32>((void*)v88, 0xA4) = t63;
        At<f32>((void*)v88, 0xA8) = t64;
        u64 v89 = At<u64>((void*)v0, 0x90);
        u64 v90 = self->mUnkF8;
        u64 t77 = (u64)(v89 + 0x3ECFull);
        u32 v91 = (u32)At<u8>((void*)t77, 0x0);
        u32 v92 = (u32)At<u8>((void*)t77, 0x1);
        u64 v93 = At<u64>((void*)v90, 0x0);
        u32 t78 = (u32)(((v91 != 0x0u) ? v92 == 0x0u : 0) ? 1 : 0);
        u64 v94 = At<u64>((void*)v93, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v94)(v90, (loc8 + 0x0), a1, (u64)t78, f0);
    }
    u64 v95 = self->mUnk100;
    if (!(v95 == 0)) {
        At<f32>((void*)v95, 0xA0) = t59;
        At<f32>((void*)v95, 0xA4) = t63;
        At<f32>((void*)v95, 0xA8) = t64;
        u64 v96 = At<u64>((void*)v0, 0x90);
        u64 v97 = self->mUnk100;
        u64 t79 = (u64)(v96 + 0x3ECFull);
        u32 v98 = (u32)At<u8>((void*)t79, 0x0);
        u32 v99 = (u32)At<u8>((void*)t79, 0x1);
        u64 v100 = At<u64>((void*)v97, 0x0);
        u32 t80 = (u32)(((v98 != 0x0u) ? v99 == 0x0u : 0) ? 1 : 0);
        u64 v101 = At<u64>((void*)v100, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v101)(v97, (loc8 + 0x0), a1, (u64)t80, f0);
    }
    u64 v102 = self->mUnk108;
    if (!(v102 == 0)) {
        At<f32>((void*)v102, 0xA0) = t59;
        At<f32>((void*)v102, 0xA4) = t63;
        At<f32>((void*)v102, 0xA8) = t64;
        u64 v103 = At<u64>((void*)v0, 0x90);
        u64 v104 = self->mUnk108;
        u64 t81 = (u64)(v103 + 0x3ECFull);
        u32 v105 = (u32)At<u8>((void*)t81, 0x0);
        u32 v106 = (u32)At<u8>((void*)t81, 0x1);
        u64 v107 = At<u64>((void*)v104, 0x0);
        u32 t82 = (u32)(((v105 != 0x0u) ? v106 == 0x0u : 0) ? 1 : 0);
        u64 v108 = At<u64>((void*)v107, 0x20);
        ((void (*)(u64, void*, u64, u64, f32))v108)(v104, (loc8 + 0x0), a1, (u64)t82, f0);
    }
    u32 v109 = (u32)self->mUnk1C;
    u32 t83 = (u32)(v109 & 0xF8u);
    u32 t84 = (u32)((t83 == 0xD8u) ? 1 : 0);
    Fn_ChildFlagNotifier_SetFlag(self, (u64)t84);
}
