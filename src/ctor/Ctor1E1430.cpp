// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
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
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
bool Fn_71001E1AB0(u64, void*, u64, u64, void*, void*) __asm__("Fn_71001E1AB0");
void Fn_71001E2200(void*) __asm__("Fn_71001E2200");
Result Fn_71001E2288(void*, void*) __asm__("Fn_71001E2288");
Result Fn_71001E244C(void*, void*) __asm__("Fn_71001E244C");
Result Fn_71001E27B0(void*, void*) __asm__("Fn_71001E27B0");
void Fn_71001E28D4(void*, void*, void*, void*) __asm__("Fn_71001E28D4");
bool Fn_710020CAC8(void*, void*, void*, void*, u64) __asm__("Fn_710020CAC8");
Floats3f Fn_71006A9EB0(u64, void*, void*) __asm__("Fn_71006A9EB0");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");

struct Obj1E1430 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x108];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
};

u32 Get1E1430(Obj1E1430* self, u8* a1, u8* a2, u64 a3);

// 0x71001E1430
u32 Get1E1430(Obj1E1430* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x170];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x20D);
    void* m11;
    u32 m173;
    if (v1 == 0) {
        m11 = a2;
        goto tail0;
    }
    {
        u64 v2 = At<u64>(a2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x30);
        bool r0 = ((bool (*)(void*))v3)(a2);
        if (!r0) {
            goto tail1;
        } else {
            m11 = a2;
            goto tail0;
        }
        tail1:;
        {
        }
        m173 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u32 v4 = self->mUnk18;
        u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v5 = At<u64>((void*)t2, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x10);
        ((void (*)(u64))v7)(v5);
        u64 v8 = At<u64>((void*)v5, 0x2E8);
        u64 v9 = At<u64>((void*)v8, 0x0);
        f32 v10 = At<f32>((void*)v9, 0x7B8);
        f32 v11 = At<f32>((void*)v9, 0x7D0);
        u32 m154;
        if (v10 < v11) {
            goto tail4;
        }
        {
            bool r2 = Fn_710020CAC8((u8*)self + 0x90, a1, self, m11, a3);
            if (!(r2)) {
                goto tail4;
            }
            u64 v12 = At<u64>((void*)m11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x28);
            u64 r3 = ((u64 (*)(void*, void*))v13)(m11, a1);
            u32 m131;
            if (r3 == 0) {
                goto tail5;
            }
            {
                u64 r4 = Fn_FindEntityRecord2571E4(r3, a1);
                if (r4 == 0) {
                    goto tail5;
                }
                new ((frame + 0xA0)) Result(Fn_71001E244C(self, a1));
                u32 v14 = self->mUnk1C;
                u64 t3 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
                u64 v15 = At<u64>((void*)t5, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                ((void (*)(u64))v17)(v15);
                Floats3f r7 = Fn_71006A9EB0(v15, a1, (frame + 0xA0));
                u64 v18 = At<u64>((void*)m11, 0x0);
                At<f32>(frame, 0x94) = r7.f0;
                At<f32>(frame, 0x98) = r7.f1;
                At<f32>(frame, 0x9C) = r7.f2;
                u64 v19 = At<u64>((void*)v18, 0x18);
                u64 r8 = ((u64 (*)(void*))v19)(m11);
                f32 v20 = At<f32>((void*)r8, 0xC);
                f32 t6 = __builtin_fabsf(r7.f0 - v20);
                f32 v21 = G_71013BEE0C;
                u32 m107;
                if (!(t6 < v21)) {
                    goto tail6;
                }
                {
                    f32 v22 = At<f32>((void*)r8, 0x1C);
                    f32 t7 = __builtin_fabsf(r7.f1 - v22);
                    if (!(t7 < v21)) {
                        goto tail6;
                    }
                    f32 v23 = At<f32>((void*)r8, 0x2C);
                    f32 t8 = __builtin_fabsf(r7.f2 - v23);
                    if (t8 < v21) {
                        goto tail8;
                    } else {
                        goto tail6;
                    }
                    tail8:;
                    {
                    }
                    m107 = 0x1;
                    goto tail10;
                }
                tail6:;
                {
                    At<f32>(frame, 0x138) = v21;
                    new ((frame + 0x7C)) Result(Fn_71001E2288(self, a1));
                    new ((frame + 0x60)) Result(Fn_71001E27B0(self, a1));
                    u64 v24 = At<u64>(frame, 0x60);
                    f32 m19;
                    f32 m20;
                    f32 m24;
                    f32 m21;
                    f32 m23;
                    f32 m22;
                    if (v24 == 0) {
                        m19 = 0.0f;
                        m20 = 0.0f;
                        m24 = 0.0f;
                        m21 = 0.0f;
                        m23 = 0.0f;
                        m22 = 0.0f;
                    } else {
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x60);
                        f32 r11 = ((f32 (*)(u64))v26)(v24);
                        new ((frame + 0x20)) Result(Fn_Pose1B7C1C_GetMatrix(r4));
                        f32 v27 = At<f32>(frame, 0x28);
                        f32 t9 = r11 * v27;
                        f32 v28 = At<f32>(frame, 0x38);
                        f32 v29 = At<f32>(frame, 0x48);
                        f32 t10 = r11 * v28;
                        f32 t11 = r11 * v29;
                        m19 = v27;
                        m20 = v28;
                        m24 = v29;
                        m21 = t10;
                        m23 = t9;
                        m22 = t11;
                    }
                    u64 v30 = At<u64>(frame, 0x68);
                    u32 m28;
                    for (;;) {
                        u32 t12 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t13 = (u32)(t12 - 0x1u);
                        u32 t14 = t12;
                        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t15 != 0) {
                            continue;
                        } else {
                            m28 = t13;
                            break;
                        }
                    }
                    if ((s32)m28 <= (s32)0x0u) {
                        u64 v31 = At<u64>(frame, 0x68);
                        u64 v32 = At<u64>((void*)v31, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x8);
                        ((void (*)(u64, f32, f32, f32))v33)(v31, m19, m20, m24);
                    }
                    f64 v34 = At<f64>((void*)r4, 0x28);
                    f64 v35 = At<f64>((void*)r4, 0x30);
                    f64 v36 = At<f64>((void*)r4, 0x120);
                    f64 v37 = At<f64>((void*)r4, 0x128);
                    f64 t16 = v35 - v37;
                    f64 v38 = At<f64>((void*)r4, 0x130);
                    f64 t17 = v34 - v36;
                    f64 v39 = At<f64>((void*)r4, 0x38);
                    f32 t18 = (f32)t16;
                    f64 t19 = v39 - v38;
                    f32 t20 = (f32)t17;
                    f32 t21 = m21 + t18;
                    f32 t22 = (f32)t19;
                    f32 t23 = m23 + t20;
                    At<f32>(frame, 0x20) = t23;
                    At<f32>(frame, 0x24) = t21;
                    f32 t24 = m22 + t22;
                    At<f32>(frame, 0x28) = t24;
                    Fn_71001E28D4((frame + 0x60), (frame + 0x7C), (frame + 0x20), (frame + 0x94));
                    f32 v40 = At<f32>(frame, 0x60);
                    f32 v41 = At<f32>(frame, 0x64);
                    f32 v42 = At<f32>(frame, 0x70);
                    f32 t25 = v42 * v40;
                    f32 v43 = At<f32>(frame, 0x68);
                    f32 t26 = v42 * v41;
                    f32 t27 = v42 * v43;
                    u64 v44 = self->mUnk08;
                    f64 v45 = At<f64>((void*)r4, 0x120);
                    f64 v46 = At<f64>((void*)r4, 0x128);
                    f32 v47 = At<f32>((void*)v44, 0x1A8);
                    At<f32>(frame, 0x0) = t25;
                    f64 v48 = At<f64>((void*)r4, 0x28);
                    f64 v49 = At<f64>((void*)r4, 0x30);
                    f32 v50 = At<f32>((void*)v44, 0x1AC);
                    f32 v51 = At<f32>((void*)v44, 0x1B0);
                    u64 v52 = At<u64>((void*)m11, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x18);
                    f64 t28 = v49 - v46;
                    f64 v54 = At<f64>((void*)r4, 0x130);
                    f64 t29 = v48 - v45;
                    f64 v55 = At<f64>((void*)r4, 0x38);
                    f32 t30 = (f32)t28;
                    f64 t31 = v55 - v54;
                    f32 t32 = (f32)t29;
                    f32 t33 = m21 + t30;
                    f32 t34 = (f32)t31;
                    f32 t35 = m23 + t32;
                    f32 t36 = m22 + t34;
                    u64 r15 = ((u64 (*)(void*, f32, f32, f32, f64))v53)(m11, t32, t30, t34, v54);
                    u64 v56 = self->mUnk08;
                    f32 v57 = At<f32>((void*)r15, 0x4);
                    f32 v58 = At<f32>((void*)r15, 0x24);
                    f32 v59 = At<f32>((void*)r15, 0x14);
                    f32 v60 = At<f32>(frame, 0x138);
                    f32 v61 = At<f32>((void*)v56, 0x1B4);
                    f32 t37 = v57 * v61;
                    f32 t38 = v58 * v61;
                    f32 t39 = v59 * v61;
                    u32 v62 = (u32)At<u8>((void*)v56, 0x211);
                    f32 t40 = t35 + t37;
                    f32 t41 = t36 + t38;
                    f32 v63 = At<f32>(frame, 0x0);
                    f32 t42 = t33 + t39;
                    f32 t43 = v47 + t40;
                    f32 t44 = v51 + t41;
                    f32 t45 = __builtin_fabsf(v63);
                    f32 t46 = v50 + t42;
                    At<f32>(frame, 0x54) = t43;
                    At<f32>(frame, 0x58) = t46;
                    At<f32>(frame, 0x5C) = t44;
                    u32 m92;
                    if (!(t45 < v60)) {
                        goto tail11;
                    }
                    {
                        f32 t47 = __builtin_fabsf(t26);
                        if (!(t47 < v60)) {
                            goto tail11;
                        }
                        f32 t48 = __builtin_fabsf(t27);
                        u32 m55;
                        if (t48 < v60) {
                            goto tail13;
                        } else {
                            goto tail11;
                        }
                        tail13:;
                        {
                            f32 v64 = At<f32>(frame, 0x94);
                            f32 v65 = At<f32>(frame, 0x98);
                            f32 t49 = v63 + t43;
                            f32 t50 = t26 + t46;
                            f32 t51 = t27 + t44;
                            f32 t52 = v61 * 0.0f;
                            f32 t53 = v61 + v65;
                            f32 v66 = At<f32>(frame, 0x9C);
                            At<f32>(frame, 0x14) = t50;
                            At<f32>(frame, 0x18) = t51;
                            f32 t54 = t52 + v64;
                            f32 t55 = t52 + v66;
                            f32 t56 = v50 + t53;
                            f32 t57 = v47 + t54;
                            f32 t58 = v51 + t55;
                            At<f32>(frame, 0x4) = t57;
                            At<f32>(frame, 0x8) = t56;
                            At<f32>(frame, 0xC) = t58;
                            At<f32>(frame, 0x10) = t49;
                            Fn_InitSoundSegment((frame + 0x20), (frame + 0x10), (frame + 0x4));
                            u64 v67 = self->mUnk08;
                            f32 v68 = At<f32>(frame, 0x50);
                            At<f32>(frame, 0x13C) = v68;
                            f32 v69 = At<f32>((void*)v67, 0x1B4);
                            u64 v70 = At<u64>(frame, 0x20);
                            u32 v71 = At<u32>(frame, 0x28);
                            At<u64>(frame, 0x10) = v70;
                            At<u32>(frame, 0x18) = v71;
                            u64 v72 = At<u64>(a1, 0x6F02B8);
                            At<f32>(frame, 0x1C) = v69;
                            u64 m42;
                            if (v72 == 0) {
                                Fn_710017316C(a1);
                                u64 v73 = At<u64>(a1, 0x6F02B8);
                                m42 = v73;
                            } else {
                                m42 = v72;
                            }
                            u64 m47;
                            u64 m48;
                            if (v62 != 0) {
                                u64 v74 = self->mUnk128;
                                m47 = v74;
                                m48 = v74;
                            } else {
                                u64 v75 = self->mUnk148;
                                u64 v76 = self->mUnk138;
                                m47 = v75;
                                m48 = v76;
                            }
                            bool r18 = Fn_71001E1AB0(m42, (frame + 0x10), m47, m48, (frame + 0x44), (frame + 0x13C));
                            u32 t59 = r18;
                            m55 = t59;
                        }
                        m92 = m55;
                        goto tail15;
                    }
                    tail11:;
                    {
                        f32 t60 = v63 + t43;
                        f32 t61 = t26 + t46;
                        f32 t62 = t27 + t44;
                        At<f32>(frame, 0x10) = t60;
                        At<f32>(frame, 0x14) = t61;
                        At<f32>(frame, 0x18) = t62;
                        Fn_InitSoundSegment((frame + 0x20), (frame + 0x54), (frame + 0x10));
                        u64 v77 = self->mUnk08;
                        f32 v78 = At<f32>(frame, 0x50);
                        At<f32>(frame, 0x4) = v78;
                        f32 v79 = At<f32>((void*)v77, 0x1B4);
                        u64 v80 = At<u64>(frame, 0x20);
                        u32 v81 = At<u32>(frame, 0x28);
                        At<u64>(frame, 0x10) = v80;
                        At<u32>(frame, 0x18) = v81;
                        u64 v82 = At<u64>(a1, 0x6F02B8);
                        At<f32>(frame, 0x1C) = v79;
                        u64 m61;
                        if (v82 == 0) {
                            Fn_710017316C(a1);
                            u64 v83 = At<u64>(a1, 0x6F02B8);
                            m61 = v83;
                        } else {
                            m61 = v82;
                        }
                        u64 m66;
                        u64 m67;
                        if (v62 != 0) {
                            u64 v84 = self->mUnk128;
                            m66 = v84;
                            m67 = v84;
                        } else {
                            u64 v85 = self->mUnk148;
                            u64 v86 = self->mUnk138;
                            m66 = v85;
                            m67 = v86;
                        }
                        bool r21 = Fn_71001E1AB0(m61, (frame + 0x10), m66, m67, (frame + 0x44), (frame + 0x4));
                        u32 m85;
                        if (!r21) {
                            u64 v87 = self->mUnk08;
                            f32 v88 = At<f32>(frame, 0x54);
                            f32 v89 = At<f32>(frame, 0x58);
                            f32 v90 = At<f32>(frame, 0x5C);
                            f32 v91 = At<f32>((void*)v87, 0x1B4);
                            f32 v92 = At<f32>(frame, 0x94);
                            f32 v93 = At<f32>(frame, 0x98);
                            f32 t63 = v63 + v88;
                            f32 t64 = t26 + v89;
                            f32 t65 = t27 + v90;
                            f32 t66 = v91 * 0.0f;
                            f32 t67 = v91 + v93;
                            f32 v94 = At<f32>(frame, 0x9C);
                            At<f32>(frame, 0x14) = t64;
                            At<f32>(frame, 0x18) = t65;
                            f32 t68 = t66 + v92;
                            f32 t69 = t66 + v94;
                            f32 t70 = v50 + t67;
                            f32 t71 = v47 + t68;
                            f32 t72 = v51 + t69;
                            At<f32>(frame, 0x4) = t71;
                            At<f32>(frame, 0x8) = t70;
                            At<f32>(frame, 0xC) = t72;
                            At<f32>(frame, 0x10) = t63;
                            Fn_InitSoundSegment((frame + 0x20), (frame + 0x10), (frame + 0x4));
                            u64 v95 = self->mUnk08;
                            f32 v96 = At<f32>(frame, 0x50);
                            At<f32>(frame, 0x13C) = v96;
                            f32 v97 = At<f32>((void*)v95, 0x1B4);
                            u64 v98 = At<u64>(frame, 0x20);
                            u32 v99 = At<u32>(frame, 0x28);
                            At<u64>(frame, 0x10) = v98;
                            At<u32>(frame, 0x18) = v99;
                            u64 v100 = At<u64>(a1, 0x6F02B8);
                            At<f32>(frame, 0x1C) = v97;
                            u64 m72;
                            if (v100 == 0) {
                                Fn_710017316C(a1);
                                u64 v101 = At<u64>(a1, 0x6F02B8);
                                m72 = v101;
                            } else {
                                m72 = v100;
                            }
                            u64 m77;
                            u64 m78;
                            if (v62 != 0) {
                                u64 v102 = self->mUnk128;
                                m77 = v102;
                                m78 = v102;
                            } else {
                                u64 v103 = self->mUnk148;
                                u64 v104 = self->mUnk138;
                                m77 = v103;
                                m78 = v104;
                            }
                            bool r24 = Fn_71001E1AB0(m72, (frame + 0x10), m77, m78, (frame + 0x44), (frame + 0x13C));
                            u32 t73 = r24;
                            m85 = t73;
                        } else {
                            m85 = 0x1;
                        }
                        m92 = m85;
                    }
                    tail15:;
                    m107 = m92;
                }
                tail10:;
                Fn_71001E2200((frame + 0xA0));
                m131 = m107;
                goto tail16;
            }
            tail5:;
            {
                m131 = 0x1;
            }
            tail16:;
            u32 t74 = (u32)((m131 == 0x0u) ? 1 : 0);
            m154 = t74;
            goto tail17;
        }
        tail4:;
        {
            m154 = 0x0;
        }
        tail17:;
        m173 = m154;
    }
    tail3:;
    return m173;
}
