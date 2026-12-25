// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182E6C0 __asm__("g_710182E6C0");
void Fn_710007B458(void*, void*, u64, void*, u32, void*) __asm__("Fn_710007B458");
u64 Fn_710007B8BC(void*, void*, u64) __asm__("Fn_710007B8BC");
void Fn_710007CE20(void*, u64, u32, u32) __asm__("Fn_710007CE20");
u64 Fn_710007D1DC(void*, u64, u32, void*, u64) __asm__("Fn_710007D1DC");
u64 Fn_710007D5A4(void*) __asm__("Fn_710007D5A4");
u64 Fn_710007D5EC(void*, void*) __asm__("Fn_710007D5EC");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj7A864 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Get7A864(Obj7A864* self, u8* a1);

// 0x710007A864
u64 Get7A864(Obj7A864* self, u8* a1) {
    alignas(16) u8 loc50[0xD0];
    alignas(16) u8 loc20[0x30];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    u64 m4;
    u64 m301;
    if (!(v0 == 0)) {
        m4 = v0;
        goto tail0;
    }
    {
        u64 r0 = Fn_710007D5A4(self);
        u64 m0;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m0 = r0;
        } else {
            u64 r1 = Fn_710007D5EC(self, a1);
            m0 = r1;
        }
        u64 v1 = self->mUnk00;
        if (v1 != 0) {
            m4 = v1;
            goto tail0;
        }
        m301 = m0;
        goto tail1;
    }
    tail0:;
    {
        u64 v2 = self->mUnk08;
        At<u64>(loc8, 0x0) = (u64)(u64)a1;
        u32 v3 = At<u32>((void*)m4, 0x370);
        u32 t0 = (u32)(v3 ^ 0x1u);
        u64 v4 = At<u64>((void*)v2, 0x10);
        u32 v5 = (u32)At<u8>((void*)v4, 0x20);
        u64 v6 = At<u64>((void*)v4, 0x18);
        At<u32>((void*)m4, 0x370) = t0;
        u32 v7 = (u32)At<u8>((void*)m4, 0x1F1);
        u64 t1 = (u64)((v5 == 0x0u) ? 0x0ull : v6);
        At<u64>(loc8, 0x8) = t1;
        At<u64>(loc8, 0x10) = m4;
        u32 v8 = (u32)At<u8>((void*)m4, 0x1F0);
        if ((v8 != 0x0u) ? v7 == 0x0u : 0) {
            u32 v9 = At<u32>((void*)m4, 0x1E0);
            if (!(v9 != 0)) {
                At<u8>((void*)m4, 0x1F0) = 0x0;
            }
        }
        u32 v10 = (u32)At<u8>((void*)m4, 0x240);
        if (!(v10 == 0)) {
            u32 v11 = (u32)At<u8>((void*)m4, 0x241);
            if (v11 == 0) {
                u32 v12 = At<u32>((void*)m4, 0x1E4);
                if (!(v12 != 0)) {
                    At<u8>((void*)m4, 0x240) = 0x0;
                }
            }
        }
        u32 v13 = (u32)At<u8>((void*)m4, 0x290);
        if (!(v13 == 0)) {
            u32 v14 = (u32)At<u8>((void*)m4, 0x291);
            if (v14 == 0) {
                u32 v15 = At<u32>((void*)m4, 0x1E8);
                if (!(v15 != 0)) {
                    At<u8>((void*)m4, 0x290) = 0x0;
                }
            }
        }
        u32 v16 = (u32)At<u8>((void*)m4, 0x2E0);
        if (!(v16 == 0)) {
            u32 v17 = (u32)At<u8>((void*)m4, 0x2E1);
            if (v17 == 0) {
                u32 v18 = At<u32>((void*)m4, 0x1EC);
                if (!(v18 != 0)) {
                    At<u8>((void*)m4, 0x2E0) = 0x0;
                }
            }
        }
        u64 v19 = At<u64>((void*)m4, 0x10);
        At<u8>(loc50, 0x10) = 0x2;
        u32 v20 = At<u32>((void*)v19, 0x1C);
        At<u64>(loc50, 0x20) = 0x0;
        At<u64>(loc50, 0x28) = 0x0;
        At<u64>(loc50, 0x0) = (u64)(u64)a1;
        At<u64>(loc50, 0x8) = v19;
        u64 t2 = (u64)((u64)v20 << 32);
        At<u64>(loc50, 0x14) = t2;
        u32 v21 = At<u32>((void*)v19, 0x18);
        At<u32>(loc50, 0x14) = v21;
        u64 v22 = At<u64>((void*)v19, 0x8);
        if (!(v22 == 0)) {
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x10);
            ((void (*)(u64, void*, void*))v24)(v22, a1, (loc50 + 0x10));
            u64 v25 = At<u64>(loc50, 0x20);
            if (!(v25 == 0)) {
                At<u64>((void*)v25, 0x0) = 0x0;
                At<u64>((void*)v25, 0x8) = 0x0;
                u64 v26 = At<u64>(loc50, 0x20);
                if (!(v26 == 0)) {
                    u64 v27 = At<u64>(loc50, 0x8);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    if (!(v28 == 0)) {
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>(loc50, 0x0);
                        u64 v31 = At<u64>((void*)v29, 0x18);
                        ((void (*)(u64, u64, void*))v31)(v28, v30, (loc50 + 0x10));
                    }
                }
            }
        }
        u64 v32 = At<u64>(loc50, 0x28);
        if (v32 != 0) {
            At<u64>(loc50, 0x28) = 0x0;
            u64 v33 = At<u64>((void*)v32, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x8);
            ((void (*)(u64))v34)(v32);
        }
        u64 v35 = At<u64>((void*)m4, 0x188);
        Fn_710007CE20((loc8 + 0x10), v35, 0x0, (u64)t0);
        Fn_710007CE20((loc8 + 0x10), v35, 0x1, (u64)v3);
        u32 v36 = (u32)At<u8>((void*)m4, 0x1F0);
        if (v36 != 0) {
            u64 v37 = self->mUnk00;
            u64 v38 = self->mUnk08;
            u32 v39 = At<u32>((void*)v38, 0x30);
            u32 v40 = At<u32>((void*)v38, 0x34);
            u64 v41 = At<u64>((void*)v35, 0x0);
            f32 v42 = At<f32>((void*)v37, 0x374);
            u64 v43 = At<u64>((void*)v41, 0x48);
            u64 r7 = ((u64 (*)(u64, u32))v43)(v35, 0x46);
            if (!(r7 == 0)) {
                At<u32>((void*)r7, 0x0) = 0x0;
                At<u32>((void*)r7, 0x4) = v39;
                At<u32>((void*)r7, 0x8) = v40;
                At<f32>((void*)r7, 0xC) = v42;
            }
            u64 v44 = At<u64>((void*)m4, 0x188);
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x20);
            u64 r8 = ((u64 (*)(u64, u32))v46)(v44, 0x57);
            if (!(r8 == 0)) {
                u64 v47 = self->mUnk08;
                u64 v48 = (u64)(s32)At<u32>((void*)m4, 0x224);
                u64 v49 = At<u64>((void*)v47, 0x40);
                u64 t3 = (u64)(v49 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x128u);
                u64 t4 = (u64)(t3 + 0x98ull);
                Fn_memcpy((u8*)r8 + 0x10, t4, 0x58);
            }
            At<u32>(loc50, 0x0) = 0x0;
            Fn_710007B458((loc8 + 0x0), a1, v35, (u8*)m4 + 0x40, 0x0, (loc50 + 0x0));
        }
        u32 v50 = (u32)At<u8>((void*)m4, 0x240);
        if (v50 != 0) {
            u64 v51 = self->mUnk00;
            u64 v52 = self->mUnk08;
            u32 v53 = At<u32>((void*)v52, 0x30);
            u32 v54 = At<u32>((void*)v52, 0x34);
            u64 v55 = At<u64>((void*)v35, 0x0);
            f32 v56 = At<f32>((void*)v51, 0x374);
            u64 v57 = At<u64>((void*)v55, 0x48);
            u64 r11 = ((u64 (*)(u64, u32))v57)(v35, 0x46);
            if (!(r11 == 0)) {
                At<u32>((void*)r11, 0x8) = v54;
                At<f32>((void*)r11, 0xC) = v56;
                At<u32>((void*)r11, 0x0) = 0x1;
                At<u32>((void*)r11, 0x4) = v53;
            }
            u64 v58 = At<u64>((void*)m4, 0x188);
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x20);
            u64 r12 = ((u64 (*)(u64, u32))v60)(v58, 0x57);
            if (!(r12 == 0)) {
                u64 v61 = self->mUnk08;
                u64 v62 = (u64)(s32)At<u32>((void*)m4, 0x274);
                u64 v63 = At<u64>((void*)v61, 0x40);
                u64 t5 = (u64)(v63 + (u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x128u);
                u64 t6 = (u64)(t5 + 0x98ull);
                Fn_memcpy((u8*)r12 + 0x10, t6, 0x58);
            }
            At<u32>(loc50, 0x0) = 0x0;
            Fn_710007B458((loc8 + 0x0), a1, v35, (u8*)m4 + 0x40, 0x1, (loc50 + 0x0));
        }
        u32 v64 = (u32)At<u8>((void*)m4, 0x290);
        if (v64 != 0) {
            u64 v65 = self->mUnk00;
            u64 v66 = self->mUnk08;
            u32 v67 = At<u32>((void*)v66, 0x30);
            u32 v68 = At<u32>((void*)v66, 0x34);
            u64 v69 = At<u64>((void*)v35, 0x0);
            f32 v70 = At<f32>((void*)v65, 0x374);
            u64 v71 = At<u64>((void*)v69, 0x48);
            u64 r15 = ((u64 (*)(u64, u32))v71)(v35, 0x46);
            if (!(r15 == 0)) {
                At<u32>((void*)r15, 0x8) = v68;
                At<f32>((void*)r15, 0xC) = v70;
                At<u32>((void*)r15, 0x0) = 0x2;
                At<u32>((void*)r15, 0x4) = v67;
            }
            u64 v72 = At<u64>((void*)m4, 0x188);
            u64 v73 = At<u64>((void*)v72, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x20);
            u64 r16 = ((u64 (*)(u64, u32))v74)(v72, 0x57);
            if (!(r16 == 0)) {
                u64 v75 = self->mUnk08;
                u64 v76 = (u64)(s32)At<u32>((void*)m4, 0x2C4);
                u64 v77 = At<u64>((void*)v75, 0x40);
                u64 t7 = (u64)(v77 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x128u);
                u64 t8 = (u64)(t7 + 0x98ull);
                Fn_memcpy((u8*)r16 + 0x10, t8, 0x58);
            }
            At<u32>(loc50, 0x0) = 0x0;
            Fn_710007B458((loc8 + 0x0), a1, v35, (u8*)m4 + 0x40, 0x2, (loc50 + 0x0));
        }
        u32 v78 = (u32)At<u8>((void*)m4, 0x2E0);
        if (v78 != 0) {
            u64 v79 = self->mUnk00;
            u64 v80 = self->mUnk08;
            u32 v81 = At<u32>((void*)v80, 0x30);
            u32 v82 = At<u32>((void*)v80, 0x34);
            u64 v83 = At<u64>((void*)v35, 0x0);
            f32 v84 = At<f32>((void*)v79, 0x374);
            u64 v85 = At<u64>((void*)v83, 0x48);
            u64 r19 = ((u64 (*)(u64, u32))v85)(v35, 0x46);
            if (!(r19 == 0)) {
                At<u32>((void*)r19, 0x8) = v82;
                At<f32>((void*)r19, 0xC) = v84;
                At<u32>((void*)r19, 0x0) = 0x3;
                At<u32>((void*)r19, 0x4) = v81;
            }
            u64 v86 = At<u64>((void*)m4, 0x188);
            u64 v87 = At<u64>((void*)v86, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x20);
            u64 r20 = ((u64 (*)(u64, u32))v88)(v86, 0x57);
            if (!(r20 == 0)) {
                u64 v89 = self->mUnk08;
                u64 v90 = (u64)(s32)At<u32>((void*)m4, 0x314);
                u64 v91 = At<u64>((void*)v89, 0x40);
                u64 t9 = (u64)(v91 + (u64)(s64)(s32)(u32)v90 * (u64)(s64)(s32)0x128u);
                u64 t10 = (u64)(t9 + 0x98ull);
                Fn_memcpy((u8*)r20 + 0x10, t10, 0x58);
            }
            At<u32>(loc50, 0x0) = 0x0;
            Fn_710007B458((loc8 + 0x0), a1, v35, (u8*)m4 + 0x40, 0x3, (loc50 + 0x0));
        }
        u64 v92 = At<u64>((void*)m4, 0x178);
        u64 v93 = self->mUnk00;
        u64 v94 = self->mUnk08;
        f32 v95 = At<f32>((void*)v93, 0x374);
        u32 v96 = At<u32>((void*)v94, 0x30);
        u32 v97 = At<u32>((void*)v94, 0x34);
        u64 v98 = At<u64>((void*)v92, 0x0);
        u64 v99 = At<u64>((void*)v98, 0x48);
        u64 r23 = ((u64 (*)(u64, u32))v99)(v92, 0x46);
        if (!(r23 == 0)) {
            At<u32>((void*)r23, 0x0) = 0x0;
            At<u32>((void*)r23, 0x4) = v96;
            At<u32>((void*)r23, 0x8) = v97;
            At<f32>((void*)r23, 0xC) = v95;
        }
        Fn_710007B8BC((loc8 + 0x0), a1, v92);
        u64 v100 = At<u64>((void*)m4, 0x0);
        At<u8>(loc50, 0x10) = 0x2;
        u32 v101 = At<u32>((void*)v100, 0x1C);
        At<u64>(loc50, 0x20) = 0x0;
        At<u64>(loc50, 0x28) = 0x0;
        At<u64>(loc50, 0x0) = (u64)(u64)a1;
        At<u64>(loc50, 0x8) = v100;
        u64 t11 = (u64)((u64)v101 << 32);
        At<u64>(loc50, 0x14) = t11;
        u32 v102 = At<u32>((void*)v100, 0x18);
        At<u32>(loc50, 0x14) = v102;
        u64 v103 = At<u64>((void*)v100, 0x8);
        if (!(v103 == 0)) {
            u64 v104 = At<u64>((void*)v103, 0x0);
            u64 v105 = At<u64>((void*)v104, 0x10);
            ((void (*)(u64, void*, void*))v105)(v103, a1, (loc50 + 0x10));
            u64 v106 = At<u64>(loc50, 0x20);
            if (!(v106 == 0)) {
                At<u64>((void*)v106, 0x0) = 0x0;
                At<u64>((void*)v106, 0x8) = 0x0;
                u64 v107 = At<u64>(loc50, 0x20);
                if (!(v107 == 0)) {
                    u64 v108 = At<u64>(loc50, 0x8);
                    u64 v109 = At<u64>((void*)v108, 0x8);
                    if (!(v109 == 0)) {
                        u64 v110 = At<u64>((void*)v109, 0x0);
                        u64 v111 = At<u64>(loc50, 0x0);
                        u64 v112 = At<u64>((void*)v110, 0x18);
                        ((void (*)(u64, u64, void*))v112)(v109, v111, (loc50 + 0x10));
                    }
                }
            }
        }
        u64 v113 = At<u64>(loc50, 0x28);
        if (v113 != 0) {
            At<u64>(loc50, 0x28) = 0x0;
            u64 v114 = At<u64>((void*)v113, 0x0);
            u64 v115 = At<u64>((void*)v114, 0x8);
            ((void (*)(u64))v115)(v113);
        }
        u64 v116 = self->mUnk00;
        f32 v117 = At<f32>((void*)v116, 0x374);
        u64 m246;
        if (!(v117 > 0.0f)) {
            m246 = v116;
        } else {
            u64 v118 = At<u64>((void*)m4, 0x180);
            Fn_710007CE20((loc8 + 0x10), v118, 0x1, (u64)v3);
            u32 v119 = (u32)At<u8>((void*)m4, 0x1F0);
            if (!(v119 == 0)) {
                u32 v120 = (u32)At<u8>((void*)m4, 0x1F1);
                if (!(v120 == 0)) {
                    u64 v121 = self->mUnk08;
                    u64 v122 = (u64)(s32)At<u32>((void*)m4, 0x224);
                    u64 v123 = At<u64>((void*)v121, 0x40);
                    u64 t12 = (u64)(v123 + (u64)(s64)(s32)(u32)v122 * (u64)(s64)(s32)0x128u);
                    u64 t13 = (u64)(t12 + 0x18ull);
                    Fn_memcpy((loc50 + 0x0), t13, 0x50);
                    f32 v124 = At<f32>((void*)t12, 0x68);
                    u64 t14 = (u64)(t12 + 0x6Cull);
                    Fn_memcpy((loc20 + 0x0), t14, 0x2C);
                    u64 v125 = self->mUnk00;
                    f32 v126 = At<f32>((void*)m4, 0x378);
                    u32 v127 = At<u32>((void*)v121, 0x30);
                    u32 v128 = At<u32>((void*)v121, 0x34);
                    f32 v129 = At<f32>((void*)v125, 0x374);
                    u64 v130 = At<u64>((void*)v118, 0x0);
                    u64 v131 = At<u64>((void*)v130, 0x48);
                    u64 r31 = ((u64 (*)(u64, u32))v131)(v118, 0x46);
                    if (!(r31 == 0)) {
                        At<u32>((void*)r31, 0x0) = 0x0;
                        At<u32>((void*)r31, 0x4) = v127;
                        At<u32>((void*)r31, 0x8) = v128;
                        At<f32>((void*)r31, 0xC) = v129;
                    }
                    u64 v132 = At<u64>((void*)m4, 0x180);
                    u64 v133 = At<u64>((void*)v132, 0x0);
                    u64 v134 = At<u64>((void*)v133, 0x20);
                    u64 r32 = ((u64 (*)(u64, u32))v134)(v132, 0x57);
                    if (!(r32 == 0)) {
                        f32 t15 = v124 * v126;
                        Fn_memcpy((u8*)r32 + 0x10, (u64)(u64)(loc50 + 0x0), 0x50);
                        At<f32>((void*)r32, 0x60) = t15;
                        Fn_memcpy((u8*)r32 + 0x64, (u64)(u64)(loc20 + 0x0), 0x2C);
                    }
                    u64 t16 = (u64)(v123 + (u64)(s64)(s32)(u32)v122 * (u64)(s64)(s32)0x128u);
                    u32 v135 = (u32)At<u8>((void*)t16, 0xF0);
                    u32 t17 = (u32)(v135 << 20);
                    At<u32>(loc50, 0x5C) = t17;
                    Fn_710007B458((loc8 + 0x0), a1, v118, (u8*)m4 + 0x30, 0x0, (loc50 + 0x5C));
                }
            }
            u32 v136 = (u32)At<u8>((void*)m4, 0x240);
            if (!(v136 == 0)) {
                u32 v137 = (u32)At<u8>((void*)m4, 0x241);
                if (!(v137 == 0)) {
                    u64 v138 = self->mUnk08;
                    u64 v139 = (u64)(s32)At<u32>((void*)m4, 0x274);
                    u64 v140 = At<u64>((void*)v138, 0x40);
                    u64 t18 = (u64)(v140 + (u64)(s64)(s32)(u32)v139 * (u64)(s64)(s32)0x128u);
                    u64 t19 = (u64)(t18 + 0x18ull);
                    Fn_memcpy((loc50 + 0x0), t19, 0x50);
                    f32 v141 = At<f32>((void*)t18, 0x68);
                    u64 t20 = (u64)(t18 + 0x6Cull);
                    Fn_memcpy((loc20 + 0x0), t20, 0x2C);
                    u64 v142 = self->mUnk00;
                    f32 v143 = At<f32>((void*)m4, 0x378);
                    u32 v144 = At<u32>((void*)v138, 0x30);
                    u32 v145 = At<u32>((void*)v138, 0x34);
                    f32 v146 = At<f32>((void*)v142, 0x374);
                    u64 v147 = At<u64>((void*)v118, 0x0);
                    u64 v148 = At<u64>((void*)v147, 0x48);
                    u64 r38 = ((u64 (*)(u64, u32))v148)(v118, 0x46);
                    if (!(r38 == 0)) {
                        At<u32>((void*)r38, 0x8) = v145;
                        At<f32>((void*)r38, 0xC) = v146;
                        At<u32>((void*)r38, 0x0) = 0x1;
                        At<u32>((void*)r38, 0x4) = v144;
                    }
                    u64 v149 = At<u64>((void*)m4, 0x180);
                    u64 v150 = At<u64>((void*)v149, 0x0);
                    u64 v151 = At<u64>((void*)v150, 0x20);
                    u64 r39 = ((u64 (*)(u64, u32))v151)(v149, 0x57);
                    if (!(r39 == 0)) {
                        f32 t21 = v141 * v143;
                        Fn_memcpy((u8*)r39 + 0x10, (u64)(u64)(loc50 + 0x0), 0x50);
                        At<f32>((void*)r39, 0x60) = t21;
                        Fn_memcpy((u8*)r39 + 0x64, (u64)(u64)(loc20 + 0x0), 0x2C);
                    }
                    u64 t22 = (u64)(v140 + (u64)(s64)(s32)(u32)v139 * (u64)(s64)(s32)0x128u);
                    u32 v152 = (u32)At<u8>((void*)t22, 0xF0);
                    u32 t23 = (u32)(v152 << 20);
                    At<u32>(loc50, 0x5C) = t23;
                    Fn_710007B458((loc8 + 0x0), a1, v118, (u8*)m4 + 0x30, 0x1, (loc50 + 0x5C));
                }
            }
            u32 v153 = (u32)At<u8>((void*)m4, 0x290);
            if (!(v153 == 0)) {
                u32 v154 = (u32)At<u8>((void*)m4, 0x291);
                if (!(v154 == 0)) {
                    u64 v155 = self->mUnk08;
                    u64 v156 = (u64)(s32)At<u32>((void*)m4, 0x2C4);
                    u64 v157 = At<u64>((void*)v155, 0x40);
                    u64 t24 = (u64)(v157 + (u64)(s64)(s32)(u32)v156 * (u64)(s64)(s32)0x128u);
                    u64 t25 = (u64)(t24 + 0x18ull);
                    Fn_memcpy((loc50 + 0x0), t25, 0x50);
                    f32 v158 = At<f32>((void*)t24, 0x68);
                    u64 t26 = (u64)(t24 + 0x6Cull);
                    Fn_memcpy((loc20 + 0x0), t26, 0x2C);
                    u64 v159 = self->mUnk00;
                    f32 v160 = At<f32>((void*)m4, 0x378);
                    u32 v161 = At<u32>((void*)v155, 0x30);
                    u32 v162 = At<u32>((void*)v155, 0x34);
                    f32 v163 = At<f32>((void*)v159, 0x374);
                    u64 v164 = At<u64>((void*)v118, 0x0);
                    u64 v165 = At<u64>((void*)v164, 0x48);
                    u64 r45 = ((u64 (*)(u64, u32))v165)(v118, 0x46);
                    if (!(r45 == 0)) {
                        At<u32>((void*)r45, 0x8) = v162;
                        At<f32>((void*)r45, 0xC) = v163;
                        At<u32>((void*)r45, 0x0) = 0x2;
                        At<u32>((void*)r45, 0x4) = v161;
                    }
                    u64 v166 = At<u64>((void*)m4, 0x180);
                    u64 v167 = At<u64>((void*)v166, 0x0);
                    u64 v168 = At<u64>((void*)v167, 0x20);
                    u64 r46 = ((u64 (*)(u64, u32))v168)(v166, 0x57);
                    if (!(r46 == 0)) {
                        f32 t27 = v158 * v160;
                        Fn_memcpy((u8*)r46 + 0x10, (u64)(u64)(loc50 + 0x0), 0x50);
                        At<f32>((void*)r46, 0x60) = t27;
                        Fn_memcpy((u8*)r46 + 0x64, (u64)(u64)(loc20 + 0x0), 0x2C);
                    }
                    u64 t28 = (u64)(v157 + (u64)(s64)(s32)(u32)v156 * (u64)(s64)(s32)0x128u);
                    u32 v169 = (u32)At<u8>((void*)t28, 0xF0);
                    u32 t29 = (u32)(v169 << 20);
                    At<u32>(loc50, 0x5C) = t29;
                    Fn_710007B458((loc8 + 0x0), a1, v118, (u8*)m4 + 0x30, 0x2, (loc50 + 0x5C));
                }
            }
            u32 v170 = (u32)At<u8>((void*)m4, 0x2E0);
            u64 v171 = self->mUnk00;
            u64 m235;
            if (v170 == 0) {
                m235 = v171;
            } else {
                u32 v172 = (u32)At<u8>((void*)m4, 0x2E1);
                u64 m224;
                if (v172 == 0) {
                    m224 = v171;
                } else {
                    u64 v173 = self->mUnk08;
                    u64 v174 = (u64)(s32)At<u32>((void*)m4, 0x314);
                    u64 v175 = At<u64>((void*)v173, 0x40);
                    u64 t30 = (u64)(v175 + (u64)(s64)(s32)(u32)v174 * (u64)(s64)(s32)0x128u);
                    u64 t31 = (u64)(t30 + 0x18ull);
                    Fn_memcpy((loc50 + 0x0), t31, 0x50);
                    f32 v176 = At<f32>((void*)t30, 0x68);
                    u64 t32 = (u64)(t30 + 0x6Cull);
                    Fn_memcpy((loc20 + 0x0), t32, 0x2C);
                    u64 v177 = At<u64>((void*)v118, 0x0);
                    f32 v178 = At<f32>((void*)m4, 0x378);
                    f32 v179 = At<f32>((void*)v171, 0x374);
                    u64 v180 = At<u64>((void*)v177, 0x48);
                    u32 v181 = At<u32>((void*)v173, 0x30);
                    u32 v182 = At<u32>((void*)v173, 0x34);
                    u64 r52 = ((u64 (*)(u64, u32))v180)(v118, 0x46);
                    if (!(r52 == 0)) {
                        At<u32>((void*)r52, 0x8) = v182;
                        At<f32>((void*)r52, 0xC) = v179;
                        At<u32>((void*)r52, 0x0) = 0x3;
                        At<u32>((void*)r52, 0x4) = v181;
                    }
                    u64 v183 = At<u64>((void*)m4, 0x180);
                    u64 v184 = At<u64>((void*)v183, 0x0);
                    u64 v185 = At<u64>((void*)v184, 0x20);
                    u64 r53 = ((u64 (*)(u64, u32))v185)(v183, 0x57);
                    if (!(r53 == 0)) {
                        f32 t33 = v176 * v178;
                        Fn_memcpy((u8*)r53 + 0x10, (u64)(u64)(loc50 + 0x0), 0x50);
                        At<f32>((void*)r53, 0x60) = t33;
                        Fn_memcpy((u8*)r53 + 0x64, (u64)(u64)(loc20 + 0x0), 0x2C);
                    }
                    u64 t34 = (u64)(v175 + (u64)(s64)(s32)(u32)v174 * (u64)(s64)(s32)0x128u);
                    u32 v186 = (u32)At<u8>((void*)t34, 0xF0);
                    u32 t35 = (u32)(v186 << 20);
                    At<u32>(loc50, 0x5C) = t35;
                    Fn_710007B458((loc8 + 0x0), a1, v118, (u8*)m4 + 0x30, 0x3, (loc50 + 0x5C));
                    u64 v187 = self->mUnk00;
                    m224 = v187;
                }
                m235 = m224;
            }
            m246 = m235;
        }
        u64 v188 = At<u64>((void*)m4, 0x190);
        u64 v189 = self->mUnk08;
        u32 v190 = At<u32>((void*)v189, 0x30);
        u32 v191 = At<u32>((void*)v189, 0x34);
        u64 v192 = At<u64>((void*)v188, 0x0);
        f32 v193 = At<f32>((void*)m246, 0x374);
        u64 v194 = At<u64>((void*)v192, 0x48);
        u64 r57 = ((u64 (*)(u64, u32, f32))v194)(v188, 0x46, JUNK_S(0));
        if (!(r57 == 0)) {
            At<u32>((void*)r57, 0x0) = 0x0;
            At<u32>((void*)r57, 0x4) = v190;
            At<u32>((void*)r57, 0x8) = v191;
            At<f32>((void*)r57, 0xC) = v193;
        }
        u64 r58 = Fn_710007B8BC((loc8 + 0x0), a1, v188);
        u32 v195 = At<u32>((void*)m4, 0x1DC);
        u64 m282;
        if (v195 == 0) {
            m282 = r58;
        } else {
            u64 v196 = (u64)(s32)At<u32>((void*)m4, 0x1D8);
            u64 v197 = At<u64>((void*)m4, 0x1C8);
            u64 t36 = (u64)((v197 < v196) ? 0x0ull : v196);
            u64 t37 = (u64)(v197 - t36);
            u64 v198 = At<u64>((void*)m4, 0x1B8);
            u64 v199 = At<u64>((void*)m4, 0x1C0);
            u64 t38 = (u64)((u8*)v199) + (t37 << 2);
            u32 v200 = At<u32>((void*)t38, 0x0);
            u64 t39 = (u64)(((u64)v200 & 0xFFFFFFFF) << 4);
            u64 t40 = (u64)((u8*)v198) + t39;
            u64 v201 = At<u64>((void*)t40, 0x0);
            u64 v202 = At<u64>((void*)v201, 0x0);
            u64 v203 = At<u64>((void*)v202, 0x18);
            u64 r59 = ((u64 (*)(u64, void*))v203)(v201, a1);
            u64 m271;
            if ((((u32)r59 >> 0) & 1) == 0) {
                m271 = r59;
            } else {
                u64 m263;
                u64 l0 = (u64)v200;
                for (;;) {
                    u64 t41 = (u64)((u64)((u64)m4 + 0x330) + (l0 << 4));
                    At<u8>(loc50, 0x0) = 0x0;
                    At<u64>(loc50, 0x4) = 0x4000000000;
                    At<u64>(loc50, 0x10) = 0x0;
                    At<u64>(loc50, 0x18) = 0x0;
                    u64 v204 = At<u64>((void*)t41, 0x0);
                    u64 v205 = At<u64>((void*)v204, 0x0);
                    u64 v206 = At<u64>((void*)v205, 0x10);
                    u64 r60 = ((u64 (*)(u64, void*, void*))v206)(v204, a1, (loc50 + 0x0));
                    if (!((((u32)r60 >> 0) & 1) == 0)) {
                        u64 v207 = At<u64>(loc50, 0x10);
                        u32 v208 = At<u32>((void*)v207, 0x0);
                        At<u32>((void*)m4, 0x1E0) = v208;
                        u32 v209 = At<u32>((void*)v207, 0x10);
                        At<u32>((void*)m4, 0x1E4) = v209;
                        u32 t42 = (u32)((v209 > v208) ? v209 : v208);
                        u32 t43 = (u32)(v209 + v208);
                        u32 v210 = At<u32>((void*)v207, 0x20);
                        At<u32>((void*)m4, 0x1E8) = v210;
                        u32 v211 = At<u32>((void*)v207, 0x30);
                        u32 t44 = (u32)((v210 > t42) ? v210 : t42);
                        At<u32>((void*)m4, 0x1EC) = v211;
                        u32 t45 = (u32)((v211 > t44) ? v211 : t44);
                        u32 t46 = (u32)(v210 + v211);
                        u32 t47 = (u32)(t43 + t46);
                        u32 v212 = At<u32>((void*)m4, 0x37C);
                        u32 t48 = (u32)((t45 > v212) ? t45 : v212);
                        At<u32>((void*)m4, 0x37C) = t48;
                        u32 v213 = At<u32>((void*)m4, 0x380);
                        u32 t49 = (u32)((t47 > v213) ? t47 : v213);
                        At<u32>((void*)m4, 0x380) = t49;
                        u64 v214 = At<u64>((void*)t41, 0x0);
                        u64 v215 = At<u64>((void*)v214, 0x0);
                        u64 v216 = At<u64>((void*)v215, 0x18);
                        ((void (*)(u64, void*, void*))v216)(v214, a1, (loc50 + 0x0));
                    }
                    u64 v217 = At<u64>(loc50, 0x18);
                    u64 m257;
                    if (v217 != 0) {
                        At<u64>(loc50, 0x18) = 0x0;
                        u64 v218 = At<u64>((void*)v217, 0x0);
                        u64 v219 = At<u64>((void*)v218, 0x8);
                        u64 r62 = ((u64 (*)(u64))v219)(v217);
                        m257 = r62;
                    } else {
                        m257 = v217;
                    }
                    u32 v220 = At<u32>((void*)m4, 0x1A8);
                    u32 t50 = (u32)(0x1u << ((u32)l0 & 31));
                    u32 t51 = (u32)(v220 | t50);
                    At<u32>((void*)m4, 0x1A8) = t51;
                    u32 v221 = At<u32>((void*)m4, 0x1DC);
                    u32 t52 = (u32)(v221 - 0x1u);
                    if (v221 == 0x1u) {
                        u64 v222 = At<u64>((void*)m4, 0x1D0);
                        At<u32>((void*)m4, 0x1DC) = 0x0;
                        u64 v223 = (u64)(s32)At<u32>((void*)m4, 0x1D8);
                        u64 t53 = (u64)((u64)((u64)v222 - 0x1) + v223);
                        u64 t54 = (u64)((((u64)((u64)((u64)v222 - 0x1) + v223) < (u64)((u64)v222 - 0x1))) ? t53 : (u64)((u64)v222 - 0x1));
                        At<u64>((void*)m4, 0x1D0) = t54;
                        m263 = m257;
                        break;
                    } else {
                        u64 v224 = At<u64>((void*)m4, 0x1C8);
                        At<u32>((void*)m4, 0x1DC) = t52;
                        u64 v225 = (u64)(s32)At<u32>((void*)m4, 0x1D8);
                        u64 t55 = (u64)(((u64)((u64)v224 + 0x1) < v225) ? 0x0ull : v225);
                        u64 t56 = (u64)((u64)((u64)v224 + 0x1) - t55);
                        At<u64>((void*)m4, 0x1C8) = t56;
                        u64 t57 = (u64)((t56 < v225) ? 0x0ull : v225);
                        u64 t58 = (u64)(t56 - t57);
                        u64 v226 = At<u64>((void*)m4, 0x1B8);
                        u64 v227 = At<u64>((void*)m4, 0x1C0);
                        u64 t59 = (u64)((u8*)v227) + (t58 << 2);
                        u32 v228 = At<u32>((void*)t59, 0x0);
                        u64 t60 = (u64)(((u64)v228 & 0xFFFFFFFF) << 4);
                        u64 t61 = (u64)((u8*)v226) + t60;
                        u64 v229 = At<u64>((void*)t61, 0x0);
                        u64 v230 = At<u64>((void*)v229, 0x0);
                        u64 v231 = At<u64>((void*)v230, 0x18);
                        u64 r63 = ((u64 (*)(u64, void*))v231)(v229, a1);
                        if ((((u32)r63 >> 0) & 1) != 0) {
                            l0 = (u64)v228;
                            continue;
                        } else {
                            m263 = r63;
                            break;
                        }
                    }
                }
                m271 = m263;
            }
            m282 = m271;
        }
        u32 v232 = At<u32>((void*)m4, 0x1A8);
        u32 m290;
        u32 m289;
        u64 m295;
        if (!(((v232 >> 0) & 1) == 0)) {
            m290 = 0x0;
            m289 = 0xFFFFFFFE;
            goto tail2;
        }
        {
            if (!(((v232 >> 1) & 1) == 0)) {
                m290 = 0x1;
                m289 = 0xFFFFFFFD;
                goto tail2;
            }
            if (!(((v232 >> 2) & 1) == 0)) {
                m290 = 0x2;
                m289 = 0xFFFFFFFB;
                goto tail2;
            }
            if (!(((v232 >> 3) & 1) == 0)) {
                m290 = 0x3;
                m289 = 0xFFFFFFF7;
                goto tail2;
            }
            m295 = m282;
            goto tail5;
        }
        tail2:;
        {
            u64 v233 = At<u64>((void*)m4, 0x40);
            u64 t62 = (u64)(m4 + ((u64)(u32)m290 << 4));
            u64 v234 = At<u64>(a1, 0x978);
            u64 v235 = At<u64>((void*)t62, 0x330);
            u64 t63 = (u64)(((u64)m290 & 0xFFFFFFFF) << 4);
            u32 v236 = At<u32>((void*)v233, 0x18);
            u64 v237 = At<u64>((void*)v233, 0x8);
            u64 v238 = At<u64>((void*)v235, 0x90);
            u64 v239 = At<u64>((void*)v237, 0x90);
            u64 t64 = (u64)(v239 + (u64)v236);
            u64 v240 = G_710182E6C0;
            ((void (*)(void*, u64, u64, u32, u32))v240)((u8*)v234 + 0x28, t64, v238, 0x40, 0x0);
            u64 v241 = At<u64>((void*)m4, 0x1B8);
            u64 t65 = (u64)((u8*)v241) + t63;
            u64 v242 = At<u64>((void*)t65, 0x0);
            u64 v243 = At<u64>((void*)v242, 0x0);
            u64 v244 = At<u64>((void*)v243, 0x10);
            ((void (*)(u64, void*))v244)(v242, a1);
            u32 v245 = At<u32>((void*)m4, 0x1A8);
            u64 v246 = (u64)(s32)At<u32>((void*)m4, 0x1DC);
            At<u32>(loc50, 0x0) = m290;
            u32 t66 = (u32)(v245 & m289);
            At<u32>((void*)m4, 0x1A8) = t66;
            u64 r66 = Fn_710007D1DC((u8*)m4 + 0x1C0, v246, 0x1, (loc50 + 0x0), 0x0);
            m295 = r66;
        }
        tail5:;
        m301 = m295;
    }
    tail1:;
    return m301;
}
