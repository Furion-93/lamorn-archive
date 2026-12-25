// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101942E20[] __asm__("g_7101942E20") __attribute__((aligned(8)));
extern u8 G_7101942E24[] __asm__("g_7101942E24") __attribute__((aligned(4)));
void Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0");
u64 Fn_71008E5654(u64) __asm__("Fn_71008E5654");
Floats3f Fn_FrameOwner4D03BC_ToLocal(u64, void*) __asm__("_ZNK16FrameOwner4D03BC7ToLocalERK5Vec3f");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init5E72F4(void*, void*, u64, void*, void*, f32) __asm__("_Z10Init5E72F4P9Obj5E72F4PhmS1_S1_f");
void Fn_Init5E818C(void*, void*) __asm__("_Z10Init5E818CP9Obj5E818Cm");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj5E6BF8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u8 mUnkA8;  // 0xA8
    u8 mUnkA9;  // 0xA9
};

u64 Fn_71005E6BF8(Obj5E6BF8* self, u8* a1) __asm__("Fn_71005E6BF8");

// 0x71005E6BF8
u64 Fn_71005E6BF8(Obj5E6BF8* self, u8* a1) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u32 v2 = (u32)self->mUnkA8;
    u64 m223;
    if (v2 != 0) {
        u32 v3 = At<u32>(G_7101942E20, 0);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        Fn_71001276C0(self, (u8*)a1 + 0x38, (u64)v3, (frame + 0x40));
        f32 v4 = At<f32>((void*)v1, 0xC);
        f32 v5 = At<f32>((void*)v1, 0x1C);
        At<f32>(frame, 0x30) = v4;
        At<f32>(frame, 0x34) = v5;
        f32 v6 = At<f32>((void*)v1, 0x2C);
        u32 v7 = At<u32>(frame, 0x40);
        At<f32>(frame, 0x38) = v6;
        u64 m161;
        if (v7 == 0) {
            Fn_Init5E818C(self, a1);
            u64 v8 = At<u64>(frame, 0x48);
            m161 = v8;
        } else {
            u64 v9 = At<u64>(frame, 0x48);
            f32 v10 = At<f32>(G_71013BEE0C, 0);
            f32 v11 = At<f32>(G_71013BEF24, 0);
            u64 m157;
            u64 m155;
            f32 l0 = v4;
            u64 l1 = 0x0;
            u64 l2 = v9;
            for (;;) {
                u32 v12 = At<u32>((void*)l2, 0x0);
                u64 m6;
                if ((u32)(v12 + 0x1u) == 0) {
                    m6 = 0x0;
                } else {
                    u64 t0 = (u64)((u64)v12 & 0x1FFFFull);
                    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
                    u64 v13 = At<u64>((void*)t2, 0x0);
                    u64 m3;
                    if (v13 == 0) {
                        m3 = 0x0;
                    } else {
                        u32 v14 = At<u32>((void*)v13, 0x18);
                        u64 m1;
                        if (v14 != v12) {
                            m1 = 0x0;
                        } else {
                            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                            u32 t3 = (u32)(v15 & 0x6u);
                            u64 m0;
                            if (t3 != 0x2u) {
                                m0 = 0x0;
                            } else {
                                m0 = v13;
                            }
                            m1 = m0;
                        }
                        m3 = m1;
                    }
                    m6 = m3;
                }
                u64 r2 = Fn_71008E5654(m6);
                u64 m154;
                if (r2 == 0) {
                    m154 = l1;
                } else {
                    u32 v16 = (u32)At<u8>((void*)r2, 0x1C);
                    u32 t4 = (u32)(v16 & 0xF8u);
                    u64 m150;
                    if (t4 != 0xD8u) {
                        m150 = l1;
                    } else {
                        u64 v17 = At<u64>((void*)r2, 0xD0);
                        u64 v18 = (u64)(s32)At<u32>((void*)r2, 0xC8);
                        u64 m17;
                        if ((u32)v18 == 0) {
                            u64 t5 = (u64)(v17 + (v18 << 2));
                            u64 m9;
                            if (v17 == t5) {
                                m9 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v19 = At<u64>((void*)r2, 0xB0);
                                u64 t6 = (u64)(v17 - v17);
                                u64 t7 = (u64)(v19 + t6);
                                m9 = t7;
                            }
                            m17 = m9;
                        } else {
                            u64 t8 = (u64)(v18 << 2);
                            u64 m14;
                            u64 l3 = v17;
                            u64 l4 = t8;
                            for (;;) {
                                u32 v20 = At<u32>((void*)l3, 0x0);
                                if (v20 == 0xFBBDACDu) {
                                    u64 t9 = (u64)&((f32*)(v17))[v18];
                                    if ((u8*)l3 == (u8*)t9) {
                                        m14 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v21 = At<u64>((void*)r2, 0xB0);
                                        u64 t10 = (u64)(l3 - v17);
                                        u64 t11 = (u64)(v21 + t10);
                                        m14 = t11;
                                        break;
                                    }
                                } else {
                                    u64 t12 = (u64)(l4 - 0x4ull);
                                    if (l4 != 0x4ull) {
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = t12;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m14 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m17 = m14;
                        }
                        u32 v22 = At<u32>((void*)m17, 0x0);
                        u32 m37;
                        if ((u32)(v22 + 0x1u) == 0) {
                            m37 = 0xFFFFFFFF;
                        } else {
                            u64 t13 = (u64)((u64)v22 & 0x1FFFFull);
                            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                            u64 v23 = At<u64>((void*)t15, 0x0);
                            u32 m34;
                            if (v23 == 0) {
                                m34 = 0xFFFFFFFF;
                            } else {
                                u32 v24 = At<u32>((void*)v23, 0x18);
                                u32 m31;
                                if (v24 != v22) {
                                    m31 = 0xFFFFFFFF;
                                } else {
                                    u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                                    u32 t16 = (u32)(v25 & 0x6u);
                                    u32 m28;
                                    if (t16 != 0x2u) {
                                        m28 = 0xFFFFFFFF;
                                    } else {
                                        u64 v26 = At<u64>((void*)v23, 0x0);
                                        u64 v27 = At<u64>((void*)v26, 0x18);
                                        u64 r3 = ((u64 (*)(u64))v27)(v23);
                                        u32 m25;
                                        if ((u32)r3 != 0xFBBDACDu) {
                                            m25 = 0xFFFFFFFF;
                                        } else {
                                            u64 v28 = At<u64>((void*)v23, 0x0);
                                            u64 v29 = At<u64>((void*)v28, 0x80);
                                            u64 r4 = ((u64 (*)(u64, void*))v29)(v23, a1);
                                            u32 m18;
                                            if (r4 == 0) {
                                                m18 = 0xFFFFFFFF;
                                            } else {
                                                u32 v30 = At<u32>((void*)r4, 0x0);
                                                m18 = v30;
                                            }
                                            m25 = m18;
                                        }
                                        m28 = m25;
                                    }
                                    m31 = m28;
                                }
                                m34 = m31;
                            }
                            m37 = m34;
                        }
                        u64 v31 = At<u64>((void*)r2, 0x38);
                        u64 v32 = At<u64>((void*)v31, 0x3C);
                        u32 v33 = At<u32>((void*)v31, 0x44);
                        At<u32>(frame, 0x28) = v33;
                        u64 v34 = self->mUnk30;
                        At<u64>(frame, 0x20) = v32;
                        u32 v35 = (u32)At<u8>((void*)v34, 0x79);
                        u64 m146;
                        if (v35 == 0) {
                            u64 r5 = Fn_Vec3NearlyEqual((frame + 0x30), (frame + 0x20), v10);
                            u64 m86;
                            if ((((u32)r5 >> 0) & 1) == 0) {
                                u64 v36 = self->mUnk30;
                                u32 v37 = (u32)At<u8>((void*)v36, 0x7A);
                                u64 m83;
                                if (v37 == 0) {
                                    u32 v38 = (u32)At<u8>((void*)v36, 0x7B);
                                    u64 m57;
                                    if (v38 == 0) {
                                        f32 v39 = At<f32>(frame, 0x20);
                                        f32 v40 = At<f32>(frame, 0x24);
                                        f32 v41 = At<f32>(frame, 0x30);
                                        f32 v42 = At<f32>(frame, 0x34);
                                        f32 t17 = v40 - v42;
                                        f32 v43 = At<f32>(frame, 0x28);
                                        f32 v44 = At<f32>(frame, 0x38);
                                        f32 t18 = v39 - v41;
                                        At<f32>(frame, 0x14) = t18;
                                        At<f32>(frame, 0x18) = t17;
                                        f32 t19 = v43 - v44;
                                        At<f32>(frame, 0x1C) = t19;
                                        f32 r6 = Fn_Normalize((frame + 0x14));
                                        u64 v45 = self->mUnk30;
                                        f32 v46 = At<f32>((void*)v45, 0x50);
                                        f32 v47 = At<f32>((void*)v45, 0x54);
                                        f32 t20 = r6 + v46;
                                        u64 m44;
                                        if (!(t20 > v47)) {
                                            m44 = l1;
                                        } else {
                                            f32 v48 = At<f32>(frame, 0x14);
                                            f32 v49 = At<f32>(frame, 0x18);
                                            f32 t21 = t20 - v47;
                                            f32 v50 = At<f32>(frame, 0x30);
                                            f32 v51 = At<f32>(frame, 0x34);
                                            f32 t22 = v47 * v49;
                                            f32 t23 = v47 * v48;
                                            f32 t24 = t22 + v51;
                                            f32 v52 = At<f32>(frame, 0x38);
                                            f32 t25 = t23 + v50;
                                            f32 v53 = At<f32>(frame, 0x1C);
                                            f32 t26 = v47 * v53;
                                            At<f32>(frame, 0x8) = t25;
                                            At<f32>(frame, 0xC) = t24;
                                            f32 t27 = t26 + v52;
                                            At<f32>(frame, 0x10) = t27;
                                            Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t21);
                                            m44 = 0x1;
                                        }
                                        m57 = m44;
                                    } else {
                                        u64 v54 = self->mUnk20;
                                        Floats3f r8 = Fn_FrameOwner4D03BC_ToLocal(v54, (frame + 0x20));
                                        u64 v55 = self->mUnk30;
                                        At<f32>(frame, 0x18) = r8.f1;
                                        At<f32>(frame, 0x1C) = r8.f2;
                                        At<u32>(frame, 0x14) = 0x0;
                                        f32 v56 = At<f32>((void*)v55, 0x70);
                                        f32 t28 = v56 * v11;
                                        At<f32>(frame, 0x8) = t28;
                                        u64 r9 = Fn_WithinAngle(G_71013BFD50, (frame + 0x14), (frame + 0x8));
                                        u64 m54;
                                        if ((((u32)r9 >> 0) & 1) == 0) {
                                            m54 = l1;
                                        } else {
                                            f32 v57 = At<f32>(frame, 0x20);
                                            f32 v58 = At<f32>(frame, 0x24);
                                            f32 v59 = At<f32>(frame, 0x30);
                                            f32 v60 = At<f32>(frame, 0x34);
                                            f32 t29 = v58 - v60;
                                            f32 v61 = At<f32>(frame, 0x28);
                                            f32 v62 = At<f32>(frame, 0x38);
                                            f32 t30 = v57 - v59;
                                            At<f32>(frame, 0x14) = t30;
                                            At<f32>(frame, 0x18) = t29;
                                            f32 t31 = v61 - v62;
                                            At<f32>(frame, 0x1C) = t31;
                                            f32 r10 = Fn_Normalize((frame + 0x14));
                                            u64 v63 = self->mUnk30;
                                            f32 v64 = At<f32>((void*)v63, 0x50);
                                            f32 v65 = At<f32>((void*)v63, 0x54);
                                            f32 t32 = r10 + v64;
                                            u64 m51;
                                            if (!(t32 > v65)) {
                                                m51 = l1;
                                            } else {
                                                f32 v66 = At<f32>(frame, 0x14);
                                                f32 v67 = At<f32>(frame, 0x18);
                                                f32 t33 = t32 - v65;
                                                f32 v68 = At<f32>(frame, 0x30);
                                                f32 v69 = At<f32>(frame, 0x34);
                                                f32 t34 = v65 * v67;
                                                f32 t35 = v65 * v66;
                                                f32 t36 = t34 + v69;
                                                f32 v70 = At<f32>(frame, 0x38);
                                                f32 t37 = t35 + v68;
                                                f32 v71 = At<f32>(frame, 0x1C);
                                                f32 t38 = v65 * v71;
                                                At<f32>(frame, 0x8) = t37;
                                                At<f32>(frame, 0xC) = t36;
                                                f32 t39 = t38 + v70;
                                                At<f32>(frame, 0x10) = t39;
                                                Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t33);
                                                m51 = 0x1;
                                            }
                                            m54 = m51;
                                        }
                                        m57 = m54;
                                    }
                                    m83 = m57;
                                } else {
                                    u64 v72 = self->mUnk20;
                                    Floats3f r12 = Fn_FrameOwner4D03BC_ToLocal(v72, (frame + 0x20));
                                    u64 v73 = self->mUnk30;
                                    At<f32>(frame, 0x14) = r12.f0;
                                    At<f32>(frame, 0x1C) = r12.f2;
                                    At<u32>(frame, 0x18) = 0x0;
                                    f32 v74 = At<f32>((void*)v73, 0x6C);
                                    f32 t40 = v74 * v11;
                                    At<f32>(frame, 0x8) = t40;
                                    u64 r13 = Fn_WithinAngle(G_71013BFD50, (frame + 0x14), (frame + 0x8));
                                    u64 m80;
                                    if ((((u32)r13 >> 0) & 1) == 0) {
                                        m80 = l1;
                                    } else {
                                        u64 v75 = self->mUnk30;
                                        u32 v76 = (u32)At<u8>((void*)v75, 0x7B);
                                        u64 m77;
                                        if (v76 == 0) {
                                            f32 v77 = At<f32>(frame, 0x20);
                                            f32 v78 = At<f32>(frame, 0x24);
                                            f32 v79 = At<f32>(frame, 0x30);
                                            f32 v80 = At<f32>(frame, 0x34);
                                            f32 t41 = v78 - v80;
                                            f32 v81 = At<f32>(frame, 0x28);
                                            f32 v82 = At<f32>(frame, 0x38);
                                            f32 t42 = v77 - v79;
                                            At<f32>(frame, 0x14) = t42;
                                            At<f32>(frame, 0x18) = t41;
                                            f32 t43 = v81 - v82;
                                            At<f32>(frame, 0x1C) = t43;
                                            f32 r14 = Fn_Normalize((frame + 0x14));
                                            u64 v83 = self->mUnk30;
                                            f32 v84 = At<f32>((void*)v83, 0x50);
                                            f32 v85 = At<f32>((void*)v83, 0x54);
                                            f32 t44 = r14 + v84;
                                            u64 m64;
                                            if (!(t44 > v85)) {
                                                m64 = l1;
                                            } else {
                                                f32 v86 = At<f32>(frame, 0x14);
                                                f32 v87 = At<f32>(frame, 0x18);
                                                f32 t45 = t44 - v85;
                                                f32 v88 = At<f32>(frame, 0x30);
                                                f32 v89 = At<f32>(frame, 0x34);
                                                f32 t46 = v85 * v87;
                                                f32 t47 = v85 * v86;
                                                f32 t48 = t46 + v89;
                                                f32 v90 = At<f32>(frame, 0x38);
                                                f32 t49 = t47 + v88;
                                                f32 v91 = At<f32>(frame, 0x1C);
                                                f32 t50 = v85 * v91;
                                                At<f32>(frame, 0x8) = t49;
                                                At<f32>(frame, 0xC) = t48;
                                                f32 t51 = t50 + v90;
                                                At<f32>(frame, 0x10) = t51;
                                                Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t45);
                                                m64 = 0x1;
                                            }
                                            m77 = m64;
                                        } else {
                                            u64 v92 = self->mUnk20;
                                            Floats3f r16 = Fn_FrameOwner4D03BC_ToLocal(v92, (frame + 0x20));
                                            u64 v93 = self->mUnk30;
                                            At<f32>(frame, 0x18) = r16.f1;
                                            At<f32>(frame, 0x1C) = r16.f2;
                                            At<u32>(frame, 0x14) = 0x0;
                                            f32 v94 = At<f32>((void*)v93, 0x70);
                                            f32 t52 = v94 * v11;
                                            At<f32>(frame, 0x8) = t52;
                                            u64 r17 = Fn_WithinAngle(G_71013BFD50, (frame + 0x14), (frame + 0x8));
                                            u64 m74;
                                            if ((((u32)r17 >> 0) & 1) == 0) {
                                                m74 = l1;
                                            } else {
                                                f32 v95 = At<f32>(frame, 0x20);
                                                f32 v96 = At<f32>(frame, 0x24);
                                                f32 v97 = At<f32>(frame, 0x30);
                                                f32 v98 = At<f32>(frame, 0x34);
                                                f32 t53 = v96 - v98;
                                                f32 v99 = At<f32>(frame, 0x28);
                                                f32 v100 = At<f32>(frame, 0x38);
                                                f32 t54 = v95 - v97;
                                                At<f32>(frame, 0x14) = t54;
                                                At<f32>(frame, 0x18) = t53;
                                                f32 t55 = v99 - v100;
                                                At<f32>(frame, 0x1C) = t55;
                                                f32 r18 = Fn_Normalize((frame + 0x14));
                                                u64 v101 = self->mUnk30;
                                                f32 v102 = At<f32>((void*)v101, 0x50);
                                                f32 v103 = At<f32>((void*)v101, 0x54);
                                                f32 t56 = r18 + v102;
                                                u64 m71;
                                                if (!(t56 > v103)) {
                                                    m71 = l1;
                                                } else {
                                                    f32 v104 = At<f32>(frame, 0x14);
                                                    f32 v105 = At<f32>(frame, 0x18);
                                                    f32 t57 = t56 - v103;
                                                    f32 v106 = At<f32>(frame, 0x30);
                                                    f32 v107 = At<f32>(frame, 0x34);
                                                    f32 t58 = v103 * v105;
                                                    f32 t59 = v103 * v104;
                                                    f32 t60 = t58 + v107;
                                                    f32 v108 = At<f32>(frame, 0x38);
                                                    f32 t61 = t59 + v106;
                                                    f32 v109 = At<f32>(frame, 0x1C);
                                                    f32 t62 = v103 * v109;
                                                    At<f32>(frame, 0x8) = t61;
                                                    At<f32>(frame, 0xC) = t60;
                                                    f32 t63 = t62 + v108;
                                                    At<f32>(frame, 0x10) = t63;
                                                    Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t57);
                                                    m71 = 0x1;
                                                }
                                                m74 = m71;
                                            }
                                            m77 = m74;
                                        }
                                        m80 = m77;
                                    }
                                    m83 = m80;
                                }
                                m86 = m83;
                            } else {
                                m86 = l1;
                            }
                            m146 = m86;
                        } else {
                            f32 v110 = At<f32>(frame, 0x30);
                            f32 v111 = At<f32>(frame, 0x34);
                            f32 v112 = At<f32>(frame, 0x20);
                            f32 v113 = At<f32>(frame, 0x24);
                            f32 t64 = v111 - v113;
                            f32 v114 = At<f32>(frame, 0x28);
                            f32 t65 = v110 - v112;
                            f32 v115 = At<f32>(frame, 0x38);
                            f32 t66 = t64 * t64;
                            f32 v116 = At<f32>((void*)v34, 0x68);
                            f32 t67 = v115 - v114;
                            f32 t68 = __builtin_elementwise_fma(t65, t65, t66);
                            f32 t69 = v116 * v116;
                            f32 t70 = __builtin_elementwise_fma(t67, t67, t68);
                            u64 m142;
                            if (t70 > t69) {
                                m142 = l1;
                            } else {
                                f32 v117 = At<f32>((void*)v34, 0x64);
                                f32 t71 = v117 * v117;
                                u64 m138;
                                if (t70 < t71) {
                                    m138 = l1;
                                } else {
                                    u64 r20 = Fn_Vec3NearlyEqual((frame + 0x30), (frame + 0x20), v10);
                                    u64 m135;
                                    if ((((u32)r20 >> 0) & 1) == 0) {
                                        u64 v118 = self->mUnk30;
                                        u32 v119 = (u32)At<u8>((void*)v118, 0x7A);
                                        u64 m132;
                                        if (v119 == 0) {
                                            u32 v120 = (u32)At<u8>((void*)v118, 0x7B);
                                            u64 m106;
                                            if (v120 == 0) {
                                                f32 v121 = At<f32>(frame, 0x20);
                                                f32 v122 = At<f32>(frame, 0x24);
                                                f32 v123 = At<f32>(frame, 0x30);
                                                f32 v124 = At<f32>(frame, 0x34);
                                                f32 t72 = v122 - v124;
                                                f32 v125 = At<f32>(frame, 0x28);
                                                f32 v126 = At<f32>(frame, 0x38);
                                                f32 t73 = v121 - v123;
                                                At<f32>(frame, 0x14) = t73;
                                                At<f32>(frame, 0x18) = t72;
                                                f32 t74 = v125 - v126;
                                                At<f32>(frame, 0x1C) = t74;
                                                f32 r21 = Fn_Normalize((frame + 0x14));
                                                u64 v127 = self->mUnk30;
                                                f32 v128 = At<f32>((void*)v127, 0x50);
                                                f32 v129 = At<f32>((void*)v127, 0x54);
                                                f32 t75 = r21 + v128;
                                                u64 m93;
                                                if (!(t75 > v129)) {
                                                    m93 = l1;
                                                } else {
                                                    f32 v130 = At<f32>(frame, 0x14);
                                                    f32 v131 = At<f32>(frame, 0x18);
                                                    f32 t76 = t75 - v129;
                                                    f32 v132 = At<f32>(frame, 0x30);
                                                    f32 v133 = At<f32>(frame, 0x34);
                                                    f32 t77 = v129 * v131;
                                                    f32 t78 = v129 * v130;
                                                    f32 t79 = t77 + v133;
                                                    f32 v134 = At<f32>(frame, 0x38);
                                                    f32 t80 = t78 + v132;
                                                    f32 v135 = At<f32>(frame, 0x1C);
                                                    f32 t81 = v129 * v135;
                                                    At<f32>(frame, 0x8) = t80;
                                                    At<f32>(frame, 0xC) = t79;
                                                    f32 t82 = t81 + v134;
                                                    At<f32>(frame, 0x10) = t82;
                                                    Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t76);
                                                    m93 = 0x1;
                                                }
                                                m106 = m93;
                                            } else {
                                                u64 v136 = self->mUnk20;
                                                Floats3f r23 = Fn_FrameOwner4D03BC_ToLocal(v136, (frame + 0x20));
                                                u64 v137 = self->mUnk30;
                                                At<f32>(frame, 0x18) = r23.f1;
                                                At<f32>(frame, 0x1C) = r23.f2;
                                                At<u32>(frame, 0x14) = 0x0;
                                                f32 v138 = At<f32>((void*)v137, 0x70);
                                                f32 t83 = v138 * v11;
                                                At<f32>(frame, 0x8) = t83;
                                                u64 r24 = Fn_WithinAngle(G_71013BFD50, (frame + 0x14), (frame + 0x8));
                                                u64 m103;
                                                if ((((u32)r24 >> 0) & 1) == 0) {
                                                    m103 = l1;
                                                } else {
                                                    f32 v139 = At<f32>(frame, 0x20);
                                                    f32 v140 = At<f32>(frame, 0x24);
                                                    f32 v141 = At<f32>(frame, 0x30);
                                                    f32 v142 = At<f32>(frame, 0x34);
                                                    f32 t84 = v140 - v142;
                                                    f32 v143 = At<f32>(frame, 0x28);
                                                    f32 v144 = At<f32>(frame, 0x38);
                                                    f32 t85 = v139 - v141;
                                                    At<f32>(frame, 0x14) = t85;
                                                    At<f32>(frame, 0x18) = t84;
                                                    f32 t86 = v143 - v144;
                                                    At<f32>(frame, 0x1C) = t86;
                                                    f32 r25 = Fn_Normalize((frame + 0x14));
                                                    u64 v145 = self->mUnk30;
                                                    f32 v146 = At<f32>((void*)v145, 0x50);
                                                    f32 v147 = At<f32>((void*)v145, 0x54);
                                                    f32 t87 = r25 + v146;
                                                    u64 m100;
                                                    if (!(t87 > v147)) {
                                                        m100 = l1;
                                                    } else {
                                                        f32 v148 = At<f32>(frame, 0x14);
                                                        f32 v149 = At<f32>(frame, 0x18);
                                                        f32 t88 = t87 - v147;
                                                        f32 v150 = At<f32>(frame, 0x30);
                                                        f32 v151 = At<f32>(frame, 0x34);
                                                        f32 t89 = v147 * v149;
                                                        f32 t90 = v147 * v148;
                                                        f32 t91 = t89 + v151;
                                                        f32 v152 = At<f32>(frame, 0x38);
                                                        f32 t92 = t90 + v150;
                                                        f32 v153 = At<f32>(frame, 0x1C);
                                                        f32 t93 = v147 * v153;
                                                        At<f32>(frame, 0x8) = t92;
                                                        At<f32>(frame, 0xC) = t91;
                                                        f32 t94 = t93 + v152;
                                                        At<f32>(frame, 0x10) = t94;
                                                        Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t88);
                                                        m100 = 0x1;
                                                    }
                                                    m103 = m100;
                                                }
                                                m106 = m103;
                                            }
                                            m132 = m106;
                                        } else {
                                            u64 v154 = self->mUnk20;
                                            Floats3f r27 = Fn_FrameOwner4D03BC_ToLocal(v154, (frame + 0x20));
                                            u64 v155 = self->mUnk30;
                                            At<f32>(frame, 0x14) = r27.f0;
                                            At<f32>(frame, 0x1C) = r27.f2;
                                            At<u32>(frame, 0x18) = 0x0;
                                            f32 v156 = At<f32>((void*)v155, 0x6C);
                                            f32 t95 = v156 * v11;
                                            At<f32>(frame, 0x8) = t95;
                                            u64 r28 = Fn_WithinAngle(G_71013BFD50, (frame + 0x14), (frame + 0x8));
                                            u64 m129;
                                            if ((((u32)r28 >> 0) & 1) == 0) {
                                                m129 = l1;
                                            } else {
                                                u64 v157 = self->mUnk30;
                                                u32 v158 = (u32)At<u8>((void*)v157, 0x7B);
                                                u64 m126;
                                                if (v158 == 0) {
                                                    f32 v159 = At<f32>(frame, 0x20);
                                                    f32 v160 = At<f32>(frame, 0x24);
                                                    f32 v161 = At<f32>(frame, 0x30);
                                                    f32 v162 = At<f32>(frame, 0x34);
                                                    f32 t96 = v160 - v162;
                                                    f32 v163 = At<f32>(frame, 0x28);
                                                    f32 v164 = At<f32>(frame, 0x38);
                                                    f32 t97 = v159 - v161;
                                                    At<f32>(frame, 0x14) = t97;
                                                    At<f32>(frame, 0x18) = t96;
                                                    f32 t98 = v163 - v164;
                                                    At<f32>(frame, 0x1C) = t98;
                                                    f32 r29 = Fn_Normalize((frame + 0x14));
                                                    u64 v165 = self->mUnk30;
                                                    f32 v166 = At<f32>((void*)v165, 0x50);
                                                    f32 v167 = At<f32>((void*)v165, 0x54);
                                                    f32 t99 = r29 + v166;
                                                    u64 m113;
                                                    if (!(t99 > v167)) {
                                                        m113 = l1;
                                                    } else {
                                                        f32 v168 = At<f32>(frame, 0x14);
                                                        f32 v169 = At<f32>(frame, 0x18);
                                                        f32 t100 = t99 - v167;
                                                        f32 v170 = At<f32>(frame, 0x30);
                                                        f32 v171 = At<f32>(frame, 0x34);
                                                        f32 t101 = v167 * v169;
                                                        f32 t102 = v167 * v168;
                                                        f32 t103 = t101 + v171;
                                                        f32 v172 = At<f32>(frame, 0x38);
                                                        f32 t104 = t102 + v170;
                                                        f32 v173 = At<f32>(frame, 0x1C);
                                                        f32 t105 = v167 * v173;
                                                        At<f32>(frame, 0x8) = t104;
                                                        At<f32>(frame, 0xC) = t103;
                                                        f32 t106 = t105 + v172;
                                                        At<f32>(frame, 0x10) = t106;
                                                        Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t100);
                                                        m113 = 0x1;
                                                    }
                                                    m126 = m113;
                                                } else {
                                                    u64 v174 = self->mUnk20;
                                                    Floats3f r31 = Fn_FrameOwner4D03BC_ToLocal(v174, (frame + 0x20));
                                                    u64 v175 = self->mUnk30;
                                                    At<f32>(frame, 0x18) = r31.f1;
                                                    At<f32>(frame, 0x1C) = r31.f2;
                                                    At<u32>(frame, 0x14) = 0x0;
                                                    f32 v176 = At<f32>((void*)v175, 0x70);
                                                    f32 t107 = v176 * v11;
                                                    At<f32>(frame, 0x8) = t107;
                                                    u64 r32 = Fn_WithinAngle(G_71013BFD50, (frame + 0x14), (frame + 0x8));
                                                    u64 m123;
                                                    if ((((u32)r32 >> 0) & 1) == 0) {
                                                        m123 = l1;
                                                    } else {
                                                        f32 v177 = At<f32>(frame, 0x20);
                                                        f32 v178 = At<f32>(frame, 0x24);
                                                        f32 v179 = At<f32>(frame, 0x30);
                                                        f32 v180 = At<f32>(frame, 0x34);
                                                        f32 t108 = v178 - v180;
                                                        f32 v181 = At<f32>(frame, 0x28);
                                                        f32 v182 = At<f32>(frame, 0x38);
                                                        f32 t109 = v177 - v179;
                                                        At<f32>(frame, 0x14) = t109;
                                                        At<f32>(frame, 0x18) = t108;
                                                        f32 t110 = v181 - v182;
                                                        At<f32>(frame, 0x1C) = t110;
                                                        f32 r33 = Fn_Normalize((frame + 0x14));
                                                        u64 v183 = self->mUnk30;
                                                        f32 v184 = At<f32>((void*)v183, 0x50);
                                                        f32 v185 = At<f32>((void*)v183, 0x54);
                                                        f32 t111 = r33 + v184;
                                                        u64 m120;
                                                        if (!(t111 > v185)) {
                                                            m120 = l1;
                                                        } else {
                                                            f32 v186 = At<f32>(frame, 0x14);
                                                            f32 v187 = At<f32>(frame, 0x18);
                                                            f32 t112 = t111 - v185;
                                                            f32 v188 = At<f32>(frame, 0x30);
                                                            f32 v189 = At<f32>(frame, 0x34);
                                                            f32 t113 = v185 * v187;
                                                            f32 t114 = v185 * v186;
                                                            f32 t115 = t113 + v189;
                                                            f32 v190 = At<f32>(frame, 0x38);
                                                            f32 t116 = t114 + v188;
                                                            f32 v191 = At<f32>(frame, 0x1C);
                                                            f32 t117 = v185 * v191;
                                                            At<f32>(frame, 0x8) = t116;
                                                            At<f32>(frame, 0xC) = t115;
                                                            f32 t118 = t117 + v190;
                                                            At<f32>(frame, 0x10) = t118;
                                                            Fn_Init5E72F4(self, a1, (u64)m37, (frame + 0x8), (frame + 0x14), t112);
                                                            m120 = 0x1;
                                                        }
                                                        m123 = m120;
                                                    }
                                                    m126 = m123;
                                                }
                                                m129 = m126;
                                            }
                                            m132 = m129;
                                        }
                                        m135 = m132;
                                    } else {
                                        m135 = l1;
                                    }
                                    m138 = m135;
                                }
                                m142 = m138;
                            }
                            m146 = m142;
                        }
                        m150 = m146;
                    }
                    m154 = m150;
                }
                u64 v192 = At<u64>(frame, 0x48);
                u64 v193 = (u64)(s32)At<u32>(frame, 0x40);
                u64 t119 = (u64)(v192 + (v193 << 2));
                if ((u64)((u64)l2 + 0x4) != t119) {
                    u64 nl1 = m154;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m157 = m154;
                    m155 = v192;
                    break;
                }
            }
            u64 m159;
            if ((((u32)m157 >> 0) & 1) != 0) {
                m159 = m155;
            } else {
                Fn_Init5E818C(self, a1);
                u64 v194 = At<u64>(frame, 0x48);
                m159 = v194;
            }
            m161 = m159;
        }
        u64 r36 = Fn_Free(m161);
        m223 = r36;
    } else {
        u64 v195 = self->mUnk30;
        f32 v196 = At<f32>((void*)v1, 0x10);
        f32 v197 = At<f32>((void*)v1, 0x14);
        f32 v198 = At<f32>((void*)v1, 0x18);
        f32 v199 = At<f32>((void*)v1, 0x28);
        u64 v200 = At<u64>((void*)v195, 0x8);
        At<u64>(frame, 0x30) = v200;
        u32 v201 = At<u32>((void*)v195, 0x10);
        At<u32>(frame, 0x38) = v201;
        f32 v202 = At<f32>(frame, 0x30);
        f32 v203 = At<f32>(frame, 0x34);
        f32 v204 = At<f32>((void*)v1, 0x0);
        f32 v205 = At<f32>((void*)v1, 0x4);
        f32 v206 = At<f32>(frame, 0x38);
        f32 t120 = v203 * v197;
        f32 t121 = __builtin_elementwise_fma(v196, v202, t120);
        f32 t122 = v203 * v205;
        f32 v207 = At<f32>((void*)v1, 0x20);
        f32 v208 = At<f32>((void*)v1, 0x24);
        f32 t123 = __builtin_elementwise_fma(v204, v202, t122);
        f32 v209 = At<f32>((void*)v1, 0x8);
        f32 t124 = __builtin_elementwise_fma(v198, v206, t121);
        f32 t125 = v203 * v208;
        f32 t126 = __builtin_elementwise_fma(v207, v202, t125);
        f32 v210 = At<f32>(G_71013BEEAC, 0);
        f32 t127 = __builtin_elementwise_fma(v209, v206, t123);
        f32 t128 = __builtin_elementwise_fma(v199, v206, t126);
        f32 t129 = t124 * t124;
        f32 t130 = __builtin_elementwise_fma(t127, t127, t129);
        At<f32>(frame, 0x30) = t127;
        At<f32>(frame, 0x34) = t124;
        At<f32>(frame, 0x38) = t128;
        f32 t131 = __builtin_elementwise_fma(t128, t128, t130);
        f32 t132 = t131 + -1.0f;
        f32 t133 = __builtin_fabsf(t132);
        f32 m183;
        f32 m182;
        if (t133 < v210) {
            m183 = t124;
            m182 = t128;
        } else {
            u32 t134 = __builtin_bit_cast(u32, t127);
            u32 t135 = (u32)(0x7F800000u & ~ t134);
            u32 t136 = __builtin_bit_cast(u32, t124);
            u32 t137 = __builtin_bit_cast(u32, t128);
            u32 t138 = (u32)(t136 & 0x7F800000u);
            u32 t139 = (u32)(t137 & 0x7F800000u);
            f32 m175;
            f32 m174;
            if (((t135 != 0x0u) ? t138 != 0x7F800000u : 0) ? t139 == 0x7F800000u : 1) {
                At<f32>(frame, 0x30) = v209;
                At<f32>(frame, 0x34) = v198;
                At<f32>(frame, 0x38) = v199;
                m175 = v198;
                m174 = v199;
            } else {
                f32 v211 = At<f32>(G_71013BE960, 0);
                f32 m168;
                f32 m167;
                if (!(t131 >= v211)) {
                    At<f32>(frame, 0x30) = v209;
                    At<f32>(frame, 0x34) = v198;
                    At<f32>(frame, 0x38) = v199;
                    m168 = v198;
                    m167 = v199;
                } else {
                    f64 v212 = At<f64>(frame, 0x30);
                    v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v212, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v212, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t141 = __builtin_bit_cast(f64, (u64)t137);
                    v4f t142 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v212, vdupq_n_f64(0), 0))), 1));
                    v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t144 = vcombine_f32(vget_low_f32(vaddq_f32(t143, t140)), vdup_n_f32(0));
                    v4f t145 = vcombine_f32(vpadd_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
                    v4f t146 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t145)), vdup_n_f32(0));
                    v4f t147 = vcombine_f32(vget_low_f32(vmulq_f32(t146, t146)), vdup_n_f32(0));
                    v4f t148 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t145, t147)), vdup_n_f32(0));
                    v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(t146, t148)), vdup_n_f32(0));
                    v4f t150 = vcombine_f32(vget_low_f32(vmulq_f32(t149, t149)), vdup_n_f32(0));
                    v4f t151 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t145, t150)), vdup_n_f32(0));
                    v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t149, t151)), vdup_n_f32(0));
                    v4f t153 = vmulxq_laneq_f32(t142, t152, 0);
                    At<f32>(frame, 0x38) = vgetq_lane_f32(t153, 2);
                    u64 t154 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t153), 0));
                    At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t153), 0);
                    u64 t155 = (u64)(t154 >> 32);
                    f32 t156 = vgetq_lane_f32(t153, 2);
                    f32 t157 = __builtin_bit_cast(f32, (u32)t155);
                    m168 = t157;
                    m167 = t156;
                }
                m175 = m168;
                m174 = m167;
            }
            m183 = m175;
            m182 = m174;
        }
        u32 v213 = (u32)self->mUnkA9;
        u64 m218;
        u32 m217;
        if (v213 != 0) {
            u32 v214 = At<u32>(G_7101942E24, 0);
            At<u64>(frame, 0x40) = 0x0;
            At<u64>(frame, 0x48) = 0x0;
            Fn_71001276C0(self, (u8*)a1 + 0x38, (u64)v214, (frame + 0x40));
            u64 v215 = At<u64>(frame, 0x48);
            u32 v216 = At<u32>(frame, 0x40);
            u64 m209;
            u32 m210;
            if (v216 == 0) {
                m209 = v215;
                m210 = 0xFFFFFFFF;
            } else {
                u64 m205;
                u32 m206;
                u64 l5 = v215;
                for (;;) {
                    u32 v217 = At<u32>((void*)l5, 0x0);
                    u64 m191;
                    if ((u32)(v217 + 0x1u) == 0) {
                        m191 = 0x0;
                    } else {
                        u64 t158 = (u64)((u64)v217 & 0x1FFFFull);
                        u64 t160 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t158];
                        u64 v218 = At<u64>((void*)t160, 0x0);
                        u64 m188;
                        if (v218 == 0) {
                            m188 = 0x0;
                        } else {
                            u32 v219 = At<u32>((void*)v218, 0x18);
                            u64 m186;
                            if (v219 != v217) {
                                m186 = 0x0;
                            } else {
                                u32 v220 = (u32)At<u8>((void*)v218, 0x1C);
                                u32 t161 = (u32)(v220 & 0x6u);
                                u64 m185;
                                if (t161 != 0x2u) {
                                    m185 = 0x0;
                                } else {
                                    m185 = v218;
                                }
                                m186 = m185;
                            }
                            m188 = m186;
                        }
                        m191 = m188;
                    }
                    u64 r38 = Fn_71008E5654(m191);
                    if (r38 == 0) {
                        u64 v221 = At<u64>(frame, 0x48);
                        u64 v222 = (u64)(s32)At<u32>(frame, 0x40);
                        u64 t162 = (u64)(v221 + (v222 << 2));
                        if ((u64)((u64)l5 + 0x4) != t162) {
                            l5 = (u64)((u64)l5 + 0x4);
                            continue;
                        } else {
                            m205 = v221;
                            m206 = 0xFFFFFFFF;
                            break;
                        }
                    } else {
                        u32 v223 = (u32)At<u8>((void*)r38, 0x1C);
                        u32 t163 = (u32)(v223 & 0xF8u);
                        if (t163 != 0xD8u) {
                            u64 v224 = At<u64>(frame, 0x48);
                            u64 v225 = (u64)(s32)At<u32>(frame, 0x40);
                            u64 t164 = (u64)(v224 + (v225 << 2));
                            if ((u64)((u64)l5 + 0x4) != t164) {
                                l5 = (u64)((u64)l5 + 0x4);
                                continue;
                            } else {
                                m205 = v224;
                                m206 = 0xFFFFFFFF;
                                break;
                            }
                        } else {
                            u64 v226 = At<u64>((void*)r38, 0xD0);
                            u64 v227 = (u64)(s32)At<u32>((void*)r38, 0xC8);
                            u64 m202;
                            if ((u32)v227 == 0) {
                                u64 t165 = (u64)(v226 + (v227 << 2));
                                u64 m194;
                                if (v226 == t165) {
                                    m194 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v228 = At<u64>((void*)r38, 0xB0);
                                    u64 t166 = (u64)(v226 - v226);
                                    u64 t167 = (u64)(v228 + t166);
                                    m194 = t167;
                                }
                                m202 = m194;
                            } else {
                                u64 t168 = (u64)(v227 << 2);
                                u64 m199;
                                u64 l6 = v226;
                                u64 l7 = t168;
                                for (;;) {
                                    u32 v229 = At<u32>((void*)l6, 0x0);
                                    if (v229 == 0xFBBDACDu) {
                                        u64 t169 = (u64)(v226 + (v227 << 2));
                                        if (l6 == t169) {
                                            m199 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v230 = At<u64>((void*)r38, 0xB0);
                                            u64 t170 = (u64)(l6 - v226);
                                            u64 t171 = (u64)(v230 + t170);
                                            m199 = t171;
                                            break;
                                        }
                                    } else {
                                        u64 t172 = (u64)(l7 - 0x4ull);
                                        if (l7 != 0x4ull) {
                                            u64 nl6 = (u64)((u64)l6 + 0x4);
                                            u64 nl7 = t172;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m199 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m202 = m199;
                            }
                            u32 v231 = At<u32>((void*)m202, 0x0);
                            if ((u32)(v231 + 0x1u) == 0) {
                                u64 v232 = At<u64>(frame, 0x48);
                                u64 v233 = (u64)(s32)At<u32>(frame, 0x40);
                                u64 t173 = (u64)(v232 + (v233 << 2));
                                if ((u64)((u64)l5 + 0x4) != t173) {
                                    l5 = (u64)((u64)l5 + 0x4);
                                    continue;
                                } else {
                                    m205 = v232;
                                    m206 = 0xFFFFFFFF;
                                    break;
                                }
                            } else {
                                u64 t174 = (u64)((u64)v231 & 0x1FFFFull);
                                u64 t176 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t174];
                                u64 v234 = At<u64>((void*)t176, 0x0);
                                if (v234 == 0) {
                                    u64 v235 = At<u64>(frame, 0x48);
                                    u64 v236 = (u64)(s32)At<u32>(frame, 0x40);
                                    u64 t177 = (u64)(v235 + (v236 << 2));
                                    if ((u64)((u64)l5 + 0x4) != t177) {
                                        l5 = (u64)((u64)l5 + 0x4);
                                        continue;
                                    } else {
                                        m205 = v235;
                                        m206 = 0xFFFFFFFF;
                                        break;
                                    }
                                } else {
                                    u32 v237 = At<u32>((void*)v234, 0x18);
                                    if (v237 != v231) {
                                        u64 v238 = At<u64>(frame, 0x48);
                                        u64 v239 = (u64)(s32)At<u32>(frame, 0x40);
                                        u64 t178 = (u64)(v238 + (v239 << 2));
                                        if ((u64)((u64)l5 + 0x4) != t178) {
                                            l5 = (u64)((u64)l5 + 0x4);
                                            continue;
                                        } else {
                                            m205 = v238;
                                            m206 = 0xFFFFFFFF;
                                            break;
                                        }
                                    } else {
                                        u32 v240 = (u32)At<u8>((void*)v234, 0x1C);
                                        u32 t179 = (u32)(v240 & 0x6u);
                                        if (t179 != 0x2u) {
                                            u64 v241 = At<u64>(frame, 0x48);
                                            u64 v242 = (u64)(s32)At<u32>(frame, 0x40);
                                            u64 t180 = (u64)(v241 + (v242 << 2));
                                            if ((u64)((u64)l5 + 0x4) != t180) {
                                                l5 = (u64)((u64)l5 + 0x4);
                                                continue;
                                            } else {
                                                m205 = v241;
                                                m206 = 0xFFFFFFFF;
                                                break;
                                            }
                                        } else {
                                            u64 v243 = At<u64>((void*)v234, 0x0);
                                            u64 v244 = At<u64>((void*)v243, 0x18);
                                            u64 r39 = ((u64 (*)(u64))v244)(v234);
                                            if ((u32)r39 != 0xFBBDACDu) {
                                                u64 v245 = At<u64>(frame, 0x48);
                                                u64 v246 = (u64)(s32)At<u32>(frame, 0x40);
                                                u64 t181 = (u64)(v245 + (v246 << 2));
                                                if ((u64)((u64)l5 + 0x4) != t181) {
                                                    l5 = (u64)((u64)l5 + 0x4);
                                                    continue;
                                                } else {
                                                    m205 = v245;
                                                    m206 = 0xFFFFFFFF;
                                                    break;
                                                }
                                            } else {
                                                u64 v247 = At<u64>((void*)v234, 0x0);
                                                u64 v248 = At<u64>((void*)v247, 0x80);
                                                u64 r40 = ((u64 (*)(u64, void*))v248)(v234, a1);
                                                if (r40 != 0) {
                                                    u32 v249 = At<u32>((void*)r40, 0x0);
                                                    u64 v250 = At<u64>(frame, 0x48);
                                                    m205 = v250;
                                                    m206 = v249;
                                                    break;
                                                } else {
                                                    u64 v251 = At<u64>(frame, 0x48);
                                                    u64 v252 = (u64)(s32)At<u32>(frame, 0x40);
                                                    u64 t182 = (u64)(v251 + (v252 << 2));
                                                    if ((u64)((u64)l5 + 0x4) != t182) {
                                                        l5 = (u64)((u64)l5 + 0x4);
                                                        continue;
                                                    } else {
                                                        m205 = v251;
                                                        m206 = 0xFFFFFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                m209 = m205;
                m210 = m206;
            }
            Fn_Free(m209);
            u64 v253 = self->mUnk30;
            m218 = v253;
            m217 = m210;
        } else {
            m218 = v195;
            m217 = 0xFFFFFFFF;
        }
        f32 v254 = At<f32>((void*)m218, 0x54);
        f32 v255 = At<f32>(frame, 0x30);
        f32 v256 = At<f32>((void*)v1, 0x2C);
        f32 t183 = v254 * v255;
        f32 t184 = v254 * m183;
        f32 t185 = v254 * m182;
        f32 v257 = At<f32>((void*)v1, 0xC);
        f32 v258 = At<f32>((void*)v1, 0x1C);
        f32 t186 = v256 + t185;
        f32 t187 = v257 + t183;
        f32 t188 = v258 + t184;
        At<f32>(frame, 0x48) = t186;
        f32 v259 = At<f32>((void*)m218, 0x4C);
        At<f32>(frame, 0x40) = t187;
        At<f32>(frame, 0x44) = t188;
        u64 r42 = Fn_Init5E72F4(self, a1, (u64)m217, (frame + 0x40), (frame + 0x30), v259);
        m223 = r42;
    }
    return m223;
}
