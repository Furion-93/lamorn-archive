// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u32 G_71019C348C __asm__("g_71019C348C");
void Fn_71000E4AF0(void*, void*, void*, u64, void*, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71005CA3C0(u64, void*) __asm__("Fn_71005CA3C0");
Result Fn_71005E7A74(void*, void*, void*) __asm__("Fn_71005E7A74");
Result Fn_71005E8030(u64) __asm__("Fn_71005E8030");
u64 Fn_71005E8044(void*, void*, void*) __asm__("Fn_71005E8044");
u64 Fn_71005E8110(u64, void*, u64, u64, void*, void*, void*) __asm__("Fn_71005E8110");
u64 Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
u64 Fn_Init5E78A8(void*, void*, void*, f32, f32) __asm__("_Z10Init5E78A8P9Obj5E78A8mmff");

struct Obj5E72F4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

u64 Init5E72F4(Obj5E72F4* self, u8* a1, u64 a2, u8* a3, u8* a4, f32 f0);

// 0x71005E72F4
u64 Init5E72F4(Obj5E72F4* self, u8* a1, u64 a2, u8* a3, u8* a4, f32 f0) {
    alignas(16) u8 frame[0xD10];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m6;
    if (v0 == 0) {
        Fn_710017316C(a1);
        u64 v1 = At<u64>(a1, 0x6F02B8);
        m6 = v1;
    } else {
        m6 = v0;
    }
    u64 v2 = self->mUnk30;
    f32 v3 = G_71013BEEAC;
    f32 v4 = At<f32>((void*)v2, 0x58);
    f32 t0 = __builtin_fabsf(v4);
    u64 m127;
    if (!(t0 < v3)) {
        At<u64>(frame, 0x960) = 0x0;
        u64 v5 = self->mUnk80;
        At<u64>(frame, 0x968) = 0x0;
        At<void*>(frame, 0x48) = (frame + 0x14);
        At<u32>(frame, 0x978) = 0x0;
        At<void*>(frame, 0x970) = (frame + 0x5C);
        At<u8>(frame, 0x97C) = 0x0;
        At<u32>(frame, 0x980) = 0x0;
        At<u64>(frame, 0xBC8) = 0x0;
        At<u64>(frame, 0xBD0) = 0x0;
        At<void*>(frame, 0xBD8) = (frame + 0x984);
        At<u32>(frame, 0xBE0) = 0xFFFFFFFF;
        f32 v6 = At<f32>((void*)v2, 0x58);
        u64 v7 = At<u64>(a3, 0x0);
        At<void*>(frame, 0x0) = a3;
        At<u64>(frame, 0xC38) = v7;
        u32 v8 = At<u32>(a3, 0x8);
        u64 v9 = self->mUnk90;
        At<f32>(frame, 0xBEC) = f0;
        At<u32>(frame, 0x8) = 0x0;
        At<u8>(frame, 0xC) = 0x0;
        At<u32>(frame, 0x10) = 0x0;
        At<u32>(frame, 0x50) = 0x0;
        At<u8>(frame, 0x54) = 0x0;
        At<u32>(frame, 0x58) = 0x0;
        At<f32>(frame, 0xC44) = v6;
        At<u32>(frame, 0xC40) = v8;
        u64 v10 = At<u64>(a4, 0x0);
        At<u64>(frame, 0xC70) = v10;
        u32 v11 = At<u32>(a4, 0x8);
        At<u32>(frame, 0xC78) = v11;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x40) = 0x0;
        u64 r1 = Fn_71005E8110(m6, (frame + 0xC38), v5, v9, (frame + 0xC70), (frame + 0xBEC), (frame + 0x8));
        At<u32>(frame, 0xBF8) = 0x0;
        u64 v12 = At<u64>(G_71013BFA88, 0);
        u32 v13 = At<u32>(G_71013BFA88, 0x8);
        At<u64>(frame, 0xBF0) = 0x0;
        At<u32>(frame, 0xC28) = v13;
        u64 v14 = self->mUnk30;
        At<u64>(frame, 0xC20) = v12;
        if ((u32)r1 == 0) {
            f32 v15 = At<f32>((void*)v14, 0x58);
            f32 v16 = At<f32>(a4, 0x0);
            f32 v17 = At<f32>(a4, 0x4);
            f32 v18 = At<f32>(a4, 0x8);
            At<u32>(frame, 0xC40) = 0x0;
            u64 v19 = At<u64>(frame, 0x0);
            At<u32>(frame, 0xC50) = 0x0;
            At<u64>(frame, 0xC58) = 0x0;
            At<u64>(frame, 0xC48) = 0x3F80000000000000;
            f32 t1 = v15 + f0;
            f32 t2 = v16 * t1;
            f32 t3 = t1 * v17;
            f32 t4 = t1 * v18;
            f32 v20 = At<f32>((void*)v19, 0x0);
            f32 v21 = At<f32>((void*)v19, 0x4);
            f32 t5 = t2 + v20;
            f32 v22 = At<f32>((void*)v19, 0x8);
            f32 t6 = t3 + v21;
            At<u64>(frame, 0xC38) = 0x3F800000;
            At<u32>(frame, 0xC60) = 0x3F800000;
            f32 t7 = t4 + v22;
            At<f32>(frame, 0xC44) = t5;
            At<f32>(frame, 0xC54) = t6;
            At<f32>(frame, 0xC64) = t7;
            Fn_71005E8044(self, a1, (frame + 0xC38));
        } else {
            u32 v23 = At<u32>((void*)v14, 0x38);
            u32 v24 = G_71019C348C;
            if (v23 != v24) {
                u32 v25 = At<u32>(frame, 0x50);
                if (v25 == 0) {
                    f32 v26 = At<f32>((void*)v14, 0x58);
                    f32 v27 = At<f32>(a4, 0x0);
                    f32 v28 = At<f32>(a4, 0x4);
                    f32 v29 = At<f32>(a4, 0x8);
                    At<u32>(frame, 0xC40) = 0x0;
                    u64 v30 = At<u64>(frame, 0x0);
                    At<u32>(frame, 0xC50) = 0x0;
                    At<u64>(frame, 0xC58) = 0x0;
                    At<u64>(frame, 0xC48) = 0x3F80000000000000;
                    f32 t8 = v26 + f0;
                    f32 t9 = v27 * t8;
                    f32 t10 = t8 * v28;
                    f32 t11 = t8 * v29;
                    f32 v31 = At<f32>((void*)v30, 0x0);
                    f32 v32 = At<f32>((void*)v30, 0x4);
                    f32 t12 = t9 + v31;
                    f32 v33 = At<f32>((void*)v30, 0x8);
                    f32 t13 = t10 + v32;
                    At<u64>(frame, 0xC38) = 0x3F800000;
                    At<u32>(frame, 0xC60) = 0x3F800000;
                    f32 t14 = t11 + v33;
                    At<f32>(frame, 0xC44) = t12;
                    At<f32>(frame, 0xC54) = t13;
                    At<f32>(frame, 0xC64) = t14;
                    Fn_71005E8044(self, a1, (frame + 0xC38));
                } else {
                    u64 v34 = At<u64>(frame, 0x970);
                    u64 l0 = (u64)(u64)(u8*)v34 + 0x48;
                    u64 l1 = v34;
                    for (;;) {
                        u32 v35 = At<u32>((void*)l0, -0x18);
                        u64 t15 = (u64)(((u32)(v35 + 0x1u) != 0) ? (u64)(u64)((u8*)l0 - 0x48) : (u64)(u64)((u8*)l1 + 0x48));
                        u64 t16 = (u64)(t15 + 0x1Cull);
                        new ((frame + 0xC38)) Result(Fn_71005E8030(t16));
                        u64 v36 = self->mUnk30;
                        u32 v37 = At<u32>(frame, 0xC38);
                        u32 v38 = At<u32>((void*)v36, 0x38);
                        if (v37 != v38) {
                            new ((frame + 0xC70)) Result(Fn_71005E8030(t16));
                            u64 v39 = self->mUnk30;
                            u32 v40 = At<u32>(frame, 0xC70);
                            u32 v41 = At<u32>((void*)v39, 0x38);
                            if (v40 == v41) {
                                u64 v42 = At<u64>(frame, 0x970);
                                u64 v43 = (u64)(s32)At<u32>(frame, 0x50);
                                u64 t17 = (u64)(v42 + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x90u);
                                if ((u64)(u64)((u8*)l0 + 0x48) != t17) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    f32 v44 = At<f32>((void*)v39, 0x58);
                                    f32 v45 = At<f32>(a4, 0x0);
                                    f32 v46 = At<f32>(a4, 0x4);
                                    f32 v47 = At<f32>(a4, 0x8);
                                    At<u32>(frame, 0xC40) = 0x0;
                                    u64 v48 = At<u64>(frame, 0x0);
                                    At<u32>(frame, 0xC50) = 0x0;
                                    At<u64>(frame, 0xC58) = 0x0;
                                    At<u64>(frame, 0xC48) = 0x3F80000000000000;
                                    f32 t18 = v44 + f0;
                                    f32 t19 = v45 * t18;
                                    f32 t20 = t18 * v46;
                                    f32 t21 = t18 * v47;
                                    f32 v49 = At<f32>((void*)v48, 0x0);
                                    f32 v50 = At<f32>((void*)v48, 0x4);
                                    f32 t22 = t19 + v49;
                                    f32 v51 = At<f32>((void*)v48, 0x8);
                                    f32 t23 = t20 + v50;
                                    At<u64>(frame, 0xC38) = 0x3F800000;
                                    At<u32>(frame, 0xC60) = 0x3F800000;
                                    f32 t24 = t21 + v51;
                                    At<f32>(frame, 0xC44) = t22;
                                    At<f32>(frame, 0xC54) = t23;
                                    At<f32>(frame, 0xC64) = t24;
                                    Fn_71005E8044(self, a1, (frame + 0xC38));
                                    break;
                                }
                            } else {
                                u32 v52 = (u32)At<u8>((void*)v39, 0x78);
                                if (v52 != 0) {
                                    u32 v53 = At<u32>((void*)l0, -0x18);
                                    u64 t25 = (u64)(((u32)(v53 + 0x1u) == 0) ? (u64)(u64)((u8*)l0 - 0x48) : l0);
                                    u64 v54 = At<u64>((void*)t15, 0x8);
                                    At<u64>(frame, 0xC20) = v54;
                                    u32 v55 = At<u32>((void*)t15, 0x10);
                                    At<u32>(frame, 0xC28) = v55;
                                    u64 r7 = Fn_71005CA3C0(t25, (frame + 0x8));
                                    u64 v56 = self->mUnk30;
                                    f32 v57 = At<f32>((void*)t15, 0x8);
                                    f32 v58 = At<f32>((void*)t15, 0xC);
                                    f32 v59 = At<f32>((void*)t15, 0x10);
                                    f32 v60 = At<f32>((void*)v56, 0x5C);
                                    f32 t26 = v60 * v57;
                                    f32 t27 = v60 * v58;
                                    f32 t28 = v60 * v59;
                                    f32 v61 = At<f32>((void*)r7, 0x0);
                                    f32 v62 = At<f32>((void*)r7, 0x4);
                                    f32 t29 = t26 + v61;
                                    f32 t30 = t27 + v62;
                                    f32 v63 = At<f32>((void*)r7, 0x8);
                                    At<f32>(frame, 0xBF0) = t29;
                                    At<f32>(frame, 0xBF4) = t30;
                                    f32 t31 = t28 + v63;
                                    At<f32>(frame, 0xBF8) = t31;
                                    new ((frame + 0xC38)) Result(Fn_71005E7A74(self, (frame + 0xBF0), (frame + 0xC20)));
                                    u64 v64 = self->mUnk30;
                                    f32 t32 = __builtin_fabsf(f0);
                                    f32 v65 = At<f32>(frame, 0xBEC);
                                    f32 v66 = At<f32>((void*)v64, 0x58);
                                    f32 t33 = __builtin_fabsf(v66);
                                    f32 t34 = t32 + t33;
                                    f32 t35 = v65 / t34;
                                    Fn_Init5E78A8(self, a1, (frame + 0xC38), v65, t35);
                                    break;
                                } else {
                                    u64 v67 = At<u64>(frame, 0x970);
                                    u64 v68 = (u64)(s32)At<u32>(frame, 0x50);
                                    u64 t36 = (u64)(v67 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x90u);
                                    if ((u64)(u64)((u8*)l0 + 0x48) != t36) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        f32 v69 = At<f32>((void*)v39, 0x58);
                                        f32 v70 = At<f32>(a4, 0x0);
                                        f32 v71 = At<f32>(a4, 0x4);
                                        f32 v72 = At<f32>(a4, 0x8);
                                        At<u32>(frame, 0xC40) = 0x0;
                                        u64 v73 = At<u64>(frame, 0x0);
                                        At<u32>(frame, 0xC50) = 0x0;
                                        At<u64>(frame, 0xC58) = 0x0;
                                        At<u64>(frame, 0xC48) = 0x3F80000000000000;
                                        f32 t37 = v69 + f0;
                                        f32 t38 = v70 * t37;
                                        f32 t39 = t37 * v71;
                                        f32 t40 = t37 * v72;
                                        f32 v74 = At<f32>((void*)v73, 0x0);
                                        f32 v75 = At<f32>((void*)v73, 0x4);
                                        f32 t41 = t38 + v74;
                                        f32 v76 = At<f32>((void*)v73, 0x8);
                                        f32 t42 = t39 + v75;
                                        At<u64>(frame, 0xC38) = 0x3F800000;
                                        At<u32>(frame, 0xC60) = 0x3F800000;
                                        f32 t43 = t40 + v76;
                                        At<f32>(frame, 0xC44) = t41;
                                        At<f32>(frame, 0xC54) = t42;
                                        At<f32>(frame, 0xC64) = t43;
                                        Fn_71005E8044(self, a1, (frame + 0xC38));
                                        break;
                                    }
                                }
                            }
                        } else {
                            u32 v77 = (u32)At<u8>((void*)v36, 0x78);
                            if (v77 == 0) {
                                u32 v78 = At<u32>((void*)l0, -0x18);
                                u64 t44 = (u64)(((u32)(v78 + 0x1u) == 0) ? (u64)(u64)((u8*)l0 - 0x48) : l0);
                                u64 v79 = At<u64>((void*)t15, 0x8);
                                At<u64>(frame, 0xC20) = v79;
                                u32 v80 = At<u32>((void*)t15, 0x10);
                                At<u32>(frame, 0xC28) = v80;
                                u64 r11 = Fn_71005CA3C0(t44, (frame + 0x8));
                                u64 v81 = self->mUnk30;
                                f32 v82 = At<f32>((void*)t15, 0x8);
                                f32 v83 = At<f32>((void*)t15, 0xC);
                                f32 v84 = At<f32>((void*)t15, 0x10);
                                f32 v85 = At<f32>((void*)v81, 0x5C);
                                f32 t45 = v85 * v82;
                                f32 t46 = v85 * v83;
                                f32 t47 = v85 * v84;
                                f32 v86 = At<f32>((void*)r11, 0x0);
                                f32 v87 = At<f32>((void*)r11, 0x4);
                                f32 t48 = t45 + v86;
                                f32 t49 = t46 + v87;
                                f32 v88 = At<f32>((void*)r11, 0x8);
                                At<f32>(frame, 0xBF0) = t48;
                                At<f32>(frame, 0xBF4) = t49;
                                f32 t50 = t47 + v88;
                                At<f32>(frame, 0xBF8) = t50;
                                new ((frame + 0xC38)) Result(Fn_71005E7A74(self, (frame + 0xBF0), (frame + 0xC20)));
                                u64 v89 = self->mUnk30;
                                f32 t51 = __builtin_fabsf(f0);
                                f32 v90 = At<f32>(frame, 0xBEC);
                                f32 v91 = At<f32>((void*)v89, 0x58);
                                f32 t52 = __builtin_fabsf(v91);
                                f32 t53 = t51 + t52;
                                f32 t54 = v90 / t53;
                                Fn_Init5E78A8(self, a1, (frame + 0xC38), v90, t54);
                                break;
                            } else {
                                new ((frame + 0xC70)) Result(Fn_71005E8030(t16));
                                u64 v92 = self->mUnk30;
                                u32 v93 = At<u32>(frame, 0xC70);
                                u32 v94 = At<u32>((void*)v92, 0x38);
                                if (v93 == v94) {
                                    u64 v95 = At<u64>(frame, 0x970);
                                    u64 v96 = (u64)(s32)At<u32>(frame, 0x50);
                                    u64 t55 = (u64)(v95 + (u64)(s64)(s32)(u32)v96 * (u64)(s64)(s32)0x90u);
                                    if ((u64)(u64)((u8*)l0 + 0x48) != t55) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        f32 v97 = At<f32>((void*)v92, 0x58);
                                        f32 v98 = At<f32>(a4, 0x0);
                                        f32 v99 = At<f32>(a4, 0x4);
                                        f32 v100 = At<f32>(a4, 0x8);
                                        At<u32>(frame, 0xC40) = 0x0;
                                        u64 v101 = At<u64>(frame, 0x0);
                                        At<u32>(frame, 0xC50) = 0x0;
                                        At<u64>(frame, 0xC58) = 0x0;
                                        At<u64>(frame, 0xC48) = 0x3F80000000000000;
                                        f32 t56 = v97 + f0;
                                        f32 t57 = v98 * t56;
                                        f32 t58 = t56 * v99;
                                        f32 t59 = t56 * v100;
                                        f32 v102 = At<f32>((void*)v101, 0x0);
                                        f32 v103 = At<f32>((void*)v101, 0x4);
                                        f32 t60 = t57 + v102;
                                        f32 v104 = At<f32>((void*)v101, 0x8);
                                        f32 t61 = t58 + v103;
                                        At<u64>(frame, 0xC38) = 0x3F800000;
                                        At<u32>(frame, 0xC60) = 0x3F800000;
                                        f32 t62 = t59 + v104;
                                        At<f32>(frame, 0xC44) = t60;
                                        At<f32>(frame, 0xC54) = t61;
                                        At<f32>(frame, 0xC64) = t62;
                                        Fn_71005E8044(self, a1, (frame + 0xC38));
                                        break;
                                    }
                                } else {
                                    u32 v105 = (u32)At<u8>((void*)v92, 0x78);
                                    if (v105 != 0) {
                                        u32 v106 = At<u32>((void*)l0, -0x18);
                                        u64 t63 = (u64)(((u32)(v106 + 0x1u) == 0) ? (u64)(u64)((u8*)l0 - 0x48) : l0);
                                        u64 v107 = At<u64>((void*)t15, 0x8);
                                        At<u64>(frame, 0xC20) = v107;
                                        u32 v108 = At<u32>((void*)t15, 0x10);
                                        At<u32>(frame, 0xC28) = v108;
                                        u64 r16 = Fn_71005CA3C0(t63, (frame + 0x8));
                                        u64 v109 = self->mUnk30;
                                        f32 v110 = At<f32>((void*)t15, 0x8);
                                        f32 v111 = At<f32>((void*)t15, 0xC);
                                        f32 v112 = At<f32>((void*)t15, 0x10);
                                        f32 v113 = At<f32>((void*)v109, 0x5C);
                                        f32 t64 = v113 * v110;
                                        f32 t65 = v113 * v111;
                                        f32 t66 = v113 * v112;
                                        f32 v114 = At<f32>((void*)r16, 0x0);
                                        f32 v115 = At<f32>((void*)r16, 0x4);
                                        f32 t67 = t64 + v114;
                                        f32 t68 = t65 + v115;
                                        f32 v116 = At<f32>((void*)r16, 0x8);
                                        At<f32>(frame, 0xBF0) = t67;
                                        At<f32>(frame, 0xBF4) = t68;
                                        f32 t69 = t66 + v116;
                                        At<f32>(frame, 0xBF8) = t69;
                                        new ((frame + 0xC38)) Result(Fn_71005E7A74(self, (frame + 0xBF0), (frame + 0xC20)));
                                        u64 v117 = self->mUnk30;
                                        f32 t70 = __builtin_fabsf(f0);
                                        f32 v118 = At<f32>(frame, 0xBEC);
                                        f32 v119 = At<f32>((void*)v117, 0x58);
                                        f32 t71 = __builtin_fabsf(v119);
                                        f32 t72 = t70 + t71;
                                        f32 t73 = v118 / t72;
                                        Fn_Init5E78A8(self, a1, (frame + 0xC38), v118, t73);
                                        break;
                                    } else {
                                        u64 v120 = At<u64>(frame, 0x970);
                                        u64 v121 = (u64)(s32)At<u32>(frame, 0x50);
                                        u64 t74 = (u64)(v120 + (u64)(s64)(s32)(u32)v121 * (u64)(s64)(s32)0x90u);
                                        if ((u64)(u64)((u8*)l0 + 0x48) != t74) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x90;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            f32 v122 = At<f32>((void*)v92, 0x58);
                                            f32 v123 = At<f32>(a4, 0x0);
                                            f32 v124 = At<f32>(a4, 0x4);
                                            f32 v125 = At<f32>(a4, 0x8);
                                            At<u32>(frame, 0xC40) = 0x0;
                                            u64 v126 = At<u64>(frame, 0x0);
                                            At<u32>(frame, 0xC50) = 0x0;
                                            At<u64>(frame, 0xC58) = 0x0;
                                            At<u64>(frame, 0xC48) = 0x3F80000000000000;
                                            f32 t75 = v122 + f0;
                                            f32 t76 = v123 * t75;
                                            f32 t77 = t75 * v124;
                                            f32 t78 = t75 * v125;
                                            f32 v127 = At<f32>((void*)v126, 0x0);
                                            f32 v128 = At<f32>((void*)v126, 0x4);
                                            f32 t79 = t76 + v127;
                                            f32 v129 = At<f32>((void*)v126, 0x8);
                                            f32 t80 = t77 + v128;
                                            At<u64>(frame, 0xC38) = 0x3F800000;
                                            At<u32>(frame, 0xC60) = 0x3F800000;
                                            f32 t81 = t78 + v129;
                                            At<f32>(frame, 0xC44) = t79;
                                            At<f32>(frame, 0xC54) = t80;
                                            At<f32>(frame, 0xC64) = t81;
                                            Fn_71005E8044(self, a1, (frame + 0xC38));
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v130 = At<u32>(frame, 0x978);
                if ((s32)v130 < (s32)0x1u) {
                    f32 v131 = At<f32>((void*)v14, 0x58);
                    f32 v132 = At<f32>(a4, 0x0);
                    f32 v133 = At<f32>(a4, 0x4);
                    f32 v134 = At<f32>(a4, 0x8);
                    At<u32>(frame, 0xC40) = 0x0;
                    u64 v135 = At<u64>(frame, 0x0);
                    At<u32>(frame, 0xC50) = 0x0;
                    At<u64>(frame, 0xC58) = 0x0;
                    At<u64>(frame, 0xC48) = 0x3F80000000000000;
                    f32 t82 = v131 + f0;
                    f32 t83 = v132 * t82;
                    f32 t84 = t82 * v133;
                    f32 t85 = t82 * v134;
                    f32 v136 = At<f32>((void*)v135, 0x0);
                    f32 v137 = At<f32>((void*)v135, 0x4);
                    f32 t86 = t83 + v136;
                    f32 v138 = At<f32>((void*)v135, 0x8);
                    f32 t87 = t84 + v137;
                    At<u64>(frame, 0xC38) = 0x3F800000;
                    At<u32>(frame, 0xC60) = 0x3F800000;
                    f32 t88 = t85 + v138;
                    At<f32>(frame, 0xC44) = t86;
                    At<f32>(frame, 0xC54) = t87;
                    At<f32>(frame, 0xC64) = t88;
                    Fn_71005E8044(self, a1, (frame + 0xC38));
                } else {
                    u64 v139 = At<u64>(frame, 0x970);
                    u32 v140 = At<u32>((void*)v139, 0x30);
                    u64 t89 = (u64)(((u32)(v140 + 0x1u) == 0) ? v139 : (u64)(u64)((u8*)v139 + 0x48));
                    u64 m24;
                    if ((u32)(v140 + 0x1u) != 0) {
                        m24 = v139;
                    } else {
                        m24 = (u64)(u64)(u8*)v139 + 0x48;
                    }
                    u64 v141 = At<u64>((void*)m24, 0x8);
                    At<u64>(frame, 0xC20) = v141;
                    u32 v142 = At<u32>((void*)m24, 0x10);
                    At<u32>(frame, 0xC28) = v142;
                    u64 r21 = Fn_71005CA3C0(t89, (frame + 0x8));
                    u64 v143 = self->mUnk30;
                    f32 v144 = At<f32>((void*)m24, 0x8);
                    f32 v145 = At<f32>((void*)m24, 0xC);
                    f32 v146 = At<f32>((void*)m24, 0x10);
                    f32 v147 = At<f32>((void*)v143, 0x5C);
                    f32 t90 = v147 * v144;
                    f32 t91 = v147 * v145;
                    f32 t92 = v147 * v146;
                    f32 v148 = At<f32>((void*)r21, 0x0);
                    f32 v149 = At<f32>((void*)r21, 0x4);
                    f32 t93 = t90 + v148;
                    f32 t94 = t91 + v149;
                    f32 v150 = At<f32>((void*)r21, 0x8);
                    At<f32>(frame, 0xBF0) = t93;
                    At<f32>(frame, 0xBF4) = t94;
                    f32 t95 = t92 + v150;
                    At<f32>(frame, 0xBF8) = t95;
                    new ((frame + 0xC38)) Result(Fn_71005E7A74(self, (frame + 0xBF0), (frame + 0xC20)));
                    u64 v151 = self->mUnk30;
                    f32 t96 = __builtin_fabsf(f0);
                    f32 v152 = At<f32>(frame, 0xBEC);
                    f32 v153 = At<f32>((void*)v151, 0x58);
                    f32 t97 = __builtin_fabsf(v153);
                    f32 t98 = t96 + t97;
                    f32 t99 = v152 / t98;
                    Fn_Init5E78A8(self, a1, (frame + 0xC38), v152, t99);
                }
            }
        }
        u64 r24 = Fn_FreeThreeBuffers((frame + 0x8));
        m127 = r24;
    } else {
        f32 v154 = At<f32>(a4, 0x0);
        f32 v155 = At<f32>(a4, 0x4);
        f32 v156 = At<f32>(a4, 0x8);
        At<u64>(frame, 0xC70) = 0xFFFFFFFF00000000;
        At<u64>(frame, 0xC78) = 0xFFFFFFFF;
        u64 v157 = At<u64>(a3, 0x0);
        f32 v158 = At<f32>(a3, 0x0);
        f32 v159 = At<f32>(a3, 0x4);
        f32 v160 = At<f32>(a3, 0x8);
        f32 t100 = v155 * f0;
        At<u64>(frame, 0xC38) = v157;
        u32 v161 = At<u32>(a3, 0x8);
        f32 t101 = v154 * f0;
        f32 t102 = v156 * f0;
        At<f32>(frame, 0xC5C) = v154;
        At<f32>(frame, 0xC60) = v155;
        At<f32>(frame, 0xC64) = v156;
        At<f32>(frame, 0xC68) = f0;
        u32 v162 = G_71013CB294;
        u64 v163 = self->mUnk90;
        At<u32>(frame, 0xC90) = v162;
        At<u32>(frame, 0xC94) = v162;
        At<u32>(frame, 0xBF0) = (u32)a2;
        At<u32>(frame, 0xC40) = v161;
        f32 t103 = t100 + v159;
        u64 v164 = At<u64>(G_71013BFA88, 0);
        f32 t104 = t101 + v158;
        f32 v165 = At<f32>(frame, 0xC38);
        f32 v166 = At<f32>(frame, 0xC3C);
        f32 v167 = At<f32>(frame, 0xC40);
        f32 t105 = t102 + v160;
        u32 v168 = At<u32>(G_71013BFA88, 0x8);
        At<u64>(frame, 0xC98) = 0x0;
        At<u32>(frame, 0x8) = 0x0;
        At<u32>(frame, 0xC88) = v168;
        At<u32>(frame, 0xC8C) = v162;
        At<u64>(frame, 0xC80) = v164;
        f32 t106 = t103 - v166;
        f32 t107 = t104 - v165;
        f32 t108 = t105 - v167;
        At<f32>(frame, 0xC44) = t104;
        At<f32>(frame, 0xC48) = t103;
        At<f32>(frame, 0xC4C) = t105;
        At<f32>(frame, 0xC50) = t107;
        At<f32>(frame, 0xC54) = t106;
        At<f32>(frame, 0xC58) = t108;
        Fn_71000E4AF0((u8*)m6 + 0x1E190, (frame + 0xC38), (frame + 0xBF0), v163, (frame + 0x8), t104, t107, t105, t106, t103, t108);
        u64 v169 = self->mUnk80;
        u64 r26 = Fn_7100122EA0(m6, (frame + 0x8), (frame + 0xC38), v169, 0x1, (frame + 0xC70));
        u64 v170 = self->mUnk30;
        u32 v171 = G_71019C348C;
        u32 v172 = At<u32>((void*)v170, 0x38);
        u64 m121;
        if (v172 != v171) {
            new ((frame + 0xBF0)) Result(Fn_71005E8030((u64)(u64)(frame + 0xC8C)));
            u64 v173 = self->mUnk30;
            u32 v174 = At<u32>(frame, 0xBF0);
            u32 v175 = At<u32>((void*)v173, 0x38);
            u64 m103;
            if (v174 != v175) {
                new ((frame + 0xC20)) Result(Fn_71005E8030((u64)(u64)(frame + 0xC8C)));
                u64 v176 = self->mUnk30;
                u32 v177 = At<u32>(frame, 0xC20);
                u32 v178 = At<u32>((void*)v176, 0x38);
                u64 m61;
                if (v177 != v178) {
                    u32 v179 = (u32)At<u8>((void*)v176, 0x78);
                    u32 t109 = (u32)((v179 == 0x0u) ? 1 : 0);
                    u64 m55;
                    u64 m49;
                    if (((u32)r26 == 0) || (((t109 >> 0) & 1) != 0)) {
                        f32 v180 = At<f32>(frame, 0xC44);
                        f32 v181 = At<f32>(frame, 0xC48);
                        f32 v182 = At<f32>(frame, 0xC4C);
                        At<u32>(frame, 0xBF8) = 0x0;
                        At<u32>(frame, 0xC08) = 0x0;
                        At<u64>(frame, 0xBF0) = 0x3F800000;
                        At<u64>(frame, 0xC00) = 0x3F80000000000000;
                        At<f32>(frame, 0xC0C) = v181;
                        At<u64>(frame, 0xC10) = 0x0;
                        At<u32>(frame, 0xC18) = 0x3F800000;
                        At<f32>(frame, 0xBFC) = v180;
                        At<f32>(frame, 0xC1C) = v182;
                        u64 r29 = Fn_71005E8044(self, a1, (frame + 0xBF0));
                        m55 = r29;
                    } else {
                        f32 v186 = At<f32>(frame, 0xC60);
                        f32 v187 = At<f32>(frame, 0xC64);
                        f32 v188 = At<f32>(frame, 0xC5C);
                        f32 v189 = At<f32>((void*)v176, 0x5C);
                        f32 v190 = At<f32>(frame, 0xC7C);
                        f32 v191 = At<f32>(frame, 0xC80);
                        f32 t110 = v190 * v188;
                        f32 v192 = At<f32>(frame, 0xC84);
                        f32 v193 = At<f32>(frame, 0xC88);
                        f32 t111 = v190 * v186;
                        f32 t112 = v190 * v187;
                        f32 t113 = v189 * v191;
                        f32 t114 = v189 * v192;
                        f32 t115 = v189 * v193;
                        f32 v194 = At<f32>(frame, 0xC38);
                        f32 t116 = t110 + v194;
                        f32 v195 = At<f32>(frame, 0xC3C);
                        f32 v196 = At<f32>(frame, 0xC40);
                        f32 t117 = t111 + v195;
                        f32 t118 = t112 + v196;
                        f32 t119 = t116 + t113;
                        f32 t120 = t117 + t114;
                        At<f32>(frame, 0xC20) = t119;
                        At<f32>(frame, 0xC24) = t120;
                        f32 t121 = t118 + t115;
                        At<f32>(frame, 0xC28) = t121;
                        new ((frame + 0xBF0)) Result(Fn_71005E7A74(self, (frame + 0xC20), (frame + 0xC80)));
                        f32 v197 = At<f32>(frame, 0xC7C);
                        f32 t122 = __builtin_fabsf(f0);
                        f32 t123 = v197 / f0;
                        f32 t124 = (t122 < v3) ? 0.0f : t123;
                        u64 r32 = Fn_Init5E78A8(self, a1, (frame + 0xBF0), v197, t124);
                        m49 = r32;
                        m55 = m49;
                    }
                    m61 = m55;
                } else {
                    f32 v198 = At<f32>(frame, 0xC44);
                    f32 v199 = At<f32>(frame, 0xC48);
                    f32 v200 = At<f32>(frame, 0xC4C);
                    At<u32>(frame, 0xBF8) = 0x0;
                    At<u32>(frame, 0xC08) = 0x0;
                    At<u64>(frame, 0xBF0) = 0x3F800000;
                    At<u64>(frame, 0xC00) = 0x3F80000000000000;
                    At<f32>(frame, 0xC0C) = v199;
                    At<u64>(frame, 0xC10) = 0x0;
                    At<u32>(frame, 0xC18) = 0x3F800000;
                    At<f32>(frame, 0xBFC) = v198;
                    At<f32>(frame, 0xC1C) = v200;
                    u64 r33 = Fn_71005E8044(self, a1, (frame + 0xBF0));
                    m61 = r33;
                }
                m103 = m61;
            } else {
                u32 v201 = (u32)At<u8>((void*)v173, 0x78);
                u64 m97;
                if (v201 == 0) {
                    u64 m73;
                    u64 m67;
                    if (((u32)r26 == 0) || (((v201 >> 0) & 1) != 0)) {
                        f32 v202 = At<f32>(frame, 0xC44);
                        f32 v203 = At<f32>(frame, 0xC48);
                        f32 v204 = At<f32>(frame, 0xC4C);
                        At<u32>(frame, 0xBF8) = 0x0;
                        At<u32>(frame, 0xC08) = 0x0;
                        At<u64>(frame, 0xBF0) = 0x3F800000;
                        At<u64>(frame, 0xC00) = 0x3F80000000000000;
                        At<f32>(frame, 0xC0C) = v203;
                        At<u64>(frame, 0xC10) = 0x0;
                        At<u32>(frame, 0xC18) = 0x3F800000;
                        At<f32>(frame, 0xBFC) = v202;
                        At<f32>(frame, 0xC1C) = v204;
                        u64 r34 = Fn_71005E8044(self, a1, (frame + 0xBF0));
                        m73 = r34;
                    } else {
                        f32 v208 = At<f32>(frame, 0xC60);
                        f32 v209 = At<f32>(frame, 0xC64);
                        f32 v210 = At<f32>(frame, 0xC5C);
                        f32 v211 = At<f32>((void*)v173, 0x5C);
                        f32 v212 = At<f32>(frame, 0xC7C);
                        f32 v213 = At<f32>(frame, 0xC80);
                        f32 t125 = v212 * v210;
                        f32 v214 = At<f32>(frame, 0xC84);
                        f32 v215 = At<f32>(frame, 0xC88);
                        f32 t126 = v212 * v208;
                        f32 t127 = v212 * v209;
                        f32 t128 = v211 * v213;
                        f32 t129 = v211 * v214;
                        f32 t130 = v211 * v215;
                        f32 v216 = At<f32>(frame, 0xC38);
                        f32 t131 = t125 + v216;
                        f32 v217 = At<f32>(frame, 0xC3C);
                        f32 v218 = At<f32>(frame, 0xC40);
                        f32 t132 = t126 + v217;
                        f32 t133 = t127 + v218;
                        f32 t134 = t131 + t128;
                        f32 t135 = t132 + t129;
                        At<f32>(frame, 0xC20) = t134;
                        At<f32>(frame, 0xC24) = t135;
                        f32 t136 = t133 + t130;
                        At<f32>(frame, 0xC28) = t136;
                        new ((frame + 0xBF0)) Result(Fn_71005E7A74(self, (frame + 0xC20), (frame + 0xC80)));
                        f32 v219 = At<f32>(frame, 0xC7C);
                        f32 t137 = __builtin_fabsf(f0);
                        f32 t138 = v219 / f0;
                        f32 t139 = (t137 < v3) ? 0.0f : t138;
                        u64 r37 = Fn_Init5E78A8(self, a1, (frame + 0xBF0), v219, t139);
                        m67 = r37;
                        m73 = m67;
                    }
                    m97 = m73;
                } else {
                    new ((frame + 0xC20)) Result(Fn_71005E8030((u64)(u64)(frame + 0xC8C)));
                    u64 v220 = self->mUnk30;
                    u32 v221 = At<u32>(frame, 0xC20);
                    u32 v222 = At<u32>((void*)v220, 0x38);
                    u64 m91;
                    if (v221 != v222) {
                        u32 v223 = (u32)At<u8>((void*)v220, 0x78);
                        u32 t140 = (u32)((v223 == 0x0u) ? 1 : 0);
                        u64 m85;
                        u64 m79;
                        if (((u32)r26 == 0) || (((t140 >> 0) & 1) != 0)) {
                            f32 v224 = At<f32>(frame, 0xC44);
                            f32 v225 = At<f32>(frame, 0xC48);
                            f32 v226 = At<f32>(frame, 0xC4C);
                            At<u32>(frame, 0xBF8) = 0x0;
                            At<u32>(frame, 0xC08) = 0x0;
                            At<u64>(frame, 0xBF0) = 0x3F800000;
                            At<u64>(frame, 0xC00) = 0x3F80000000000000;
                            At<f32>(frame, 0xC0C) = v225;
                            At<u64>(frame, 0xC10) = 0x0;
                            At<u32>(frame, 0xC18) = 0x3F800000;
                            At<f32>(frame, 0xBFC) = v224;
                            At<f32>(frame, 0xC1C) = v226;
                            u64 r39 = Fn_71005E8044(self, a1, (frame + 0xBF0));
                            m85 = r39;
                        } else {
                            f32 v230 = At<f32>(frame, 0xC60);
                            f32 v231 = At<f32>(frame, 0xC64);
                            f32 v232 = At<f32>(frame, 0xC5C);
                            f32 v233 = At<f32>((void*)v220, 0x5C);
                            f32 v234 = At<f32>(frame, 0xC7C);
                            f32 v235 = At<f32>(frame, 0xC80);
                            f32 t141 = v234 * v232;
                            f32 v236 = At<f32>(frame, 0xC84);
                            f32 v237 = At<f32>(frame, 0xC88);
                            f32 t142 = v234 * v230;
                            f32 t143 = v234 * v231;
                            f32 t144 = v233 * v235;
                            f32 t145 = v233 * v236;
                            f32 t146 = v233 * v237;
                            f32 v238 = At<f32>(frame, 0xC38);
                            f32 t147 = t141 + v238;
                            f32 v239 = At<f32>(frame, 0xC3C);
                            f32 v240 = At<f32>(frame, 0xC40);
                            f32 t148 = t142 + v239;
                            f32 t149 = t143 + v240;
                            f32 t150 = t147 + t144;
                            f32 t151 = t148 + t145;
                            At<f32>(frame, 0xC20) = t150;
                            At<f32>(frame, 0xC24) = t151;
                            f32 t152 = t149 + t146;
                            At<f32>(frame, 0xC28) = t152;
                            new ((frame + 0xBF0)) Result(Fn_71005E7A74(self, (frame + 0xC20), (frame + 0xC80)));
                            f32 v241 = At<f32>(frame, 0xC7C);
                            f32 t153 = __builtin_fabsf(f0);
                            f32 t154 = v241 / f0;
                            f32 t155 = (t153 < v3) ? 0.0f : t154;
                            u64 r42 = Fn_Init5E78A8(self, a1, (frame + 0xBF0), v241, t155);
                            m79 = r42;
                            m85 = m79;
                        }
                        m91 = m85;
                    } else {
                        f32 v242 = At<f32>(frame, 0xC44);
                        f32 v243 = At<f32>(frame, 0xC48);
                        f32 v244 = At<f32>(frame, 0xC4C);
                        At<u32>(frame, 0xBF8) = 0x0;
                        At<u32>(frame, 0xC08) = 0x0;
                        At<u64>(frame, 0xBF0) = 0x3F800000;
                        At<u64>(frame, 0xC00) = 0x3F80000000000000;
                        At<f32>(frame, 0xC0C) = v243;
                        At<u64>(frame, 0xC10) = 0x0;
                        At<u32>(frame, 0xC18) = 0x3F800000;
                        At<f32>(frame, 0xBFC) = v242;
                        At<f32>(frame, 0xC1C) = v244;
                        u64 r43 = Fn_71005E8044(self, a1, (frame + 0xBF0));
                        m91 = r43;
                    }
                    m97 = m91;
                }
                m103 = m97;
            }
            m121 = m103;
        } else {
            u64 m115;
            u64 m109;
            if (((u32)r26 == 0) || (((0x0u >> 0) & 1) != 0)) {
                f32 v245 = At<f32>(frame, 0xC44);
                f32 v246 = At<f32>(frame, 0xC48);
                f32 v247 = At<f32>(frame, 0xC4C);
                At<u32>(frame, 0xBF8) = 0x0;
                At<u32>(frame, 0xC08) = 0x0;
                At<u64>(frame, 0xBF0) = 0x3F800000;
                At<u64>(frame, 0xC00) = 0x3F80000000000000;
                At<f32>(frame, 0xC0C) = v246;
                At<u64>(frame, 0xC10) = 0x0;
                At<u32>(frame, 0xC18) = 0x3F800000;
                At<f32>(frame, 0xBFC) = v245;
                At<f32>(frame, 0xC1C) = v247;
                u64 r44 = Fn_71005E8044(self, a1, (frame + 0xBF0));
                m115 = r44;
            } else {
                f32 v251 = At<f32>(frame, 0xC60);
                f32 v252 = At<f32>(frame, 0xC64);
                f32 v253 = At<f32>(frame, 0xC5C);
                f32 v254 = At<f32>((void*)v170, 0x5C);
                f32 v255 = At<f32>(frame, 0xC7C);
                f32 v256 = At<f32>(frame, 0xC80);
                f32 t156 = v255 * v253;
                f32 v257 = At<f32>(frame, 0xC84);
                f32 v258 = At<f32>(frame, 0xC88);
                f32 t157 = v255 * v251;
                f32 t158 = v255 * v252;
                f32 t159 = v254 * v256;
                f32 t160 = v254 * v257;
                f32 t161 = v254 * v258;
                f32 v259 = At<f32>(frame, 0xC38);
                f32 t162 = t156 + v259;
                f32 v260 = At<f32>(frame, 0xC3C);
                f32 v261 = At<f32>(frame, 0xC40);
                f32 t163 = t157 + v260;
                f32 t164 = t158 + v261;
                f32 t165 = t162 + t159;
                f32 t166 = t163 + t160;
                At<f32>(frame, 0xC20) = t165;
                At<f32>(frame, 0xC24) = t166;
                f32 t167 = t164 + t161;
                At<f32>(frame, 0xC28) = t167;
                new ((frame + 0xBF0)) Result(Fn_71005E7A74(self, (frame + 0xC20), (frame + 0xC80)));
                f32 v262 = At<f32>(frame, 0xC7C);
                f32 t168 = __builtin_fabsf(f0);
                f32 t169 = v262 / f0;
                f32 t170 = (t168 < v3) ? 0.0f : t169;
                u64 r47 = Fn_Init5E78A8(self, a1, (frame + 0xBF0), v262, t170);
                m109 = r47;
                m115 = m109;
            }
            m121 = m115;
        }
        m127 = m121;
    }
    return m127;
}
