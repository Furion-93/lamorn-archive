// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
// Stack arguments: the original passes 1 to Fn_7100E008F0; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100091E70(u64, u64, void*, u64, u64, u64, void*, void*, u64) __asm__("Fn_7100091E70");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void Fn_71004B1ECC(void*, void*, void*, u64) __asm__("Fn_71004B1ECC");
bool Fn_71004D0EA0(u64, u64, void*, u64, u64) __asm__("Fn_71004D0EA0");
Result Fn_71006CF030(u64, void*, u64) __asm__("Fn_71006CF030");
u64 Fn_7100765DB4(u64, void*, u64) __asm__("Fn_7100765DB4");
bool Fn_7100E008F0(u64, u64, void*, u64, u64, u64, void*, void*, u64) __asm__("Fn_7100E008F0");
bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
bool Fn_Init4B1CC0(u64, u64, void*, u64, u64, u64, void*) __asm__("_Z10Init4B1CC0P9Obj4B1CC0PhmmmmS1_");
void Fn_Init78EF10(u64, u64, void*, u64, u64, u64, void*) __asm__("_Z10Init78EF10P9Obj78EF10Phmmmmm");
void Fn_Invoke69D91C(void*, void*) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj4B14E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x14];
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0xC];
    f32 mUnk6C;  // 0x6C
    u8 mPad70[0xC];
    f32 mUnk7C;  // 0x7C
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    f32 mUnkB8;  // 0xB8
};

u32 Init4B14E8(Obj4B14E8* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u32 a6);

// 0x71004B14E8
u32 Init4B14E8(Obj4B14E8* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u32 a6) {
    alignas(16) u8 frame[0xC90];
    At<u32>(a4, 0x0) = 0x0;
    At<u32>(a5, 0x0) = 0xFFFFFFFF;
    u64 v0 = self->mUnk08;
    u32 m571;
    if (v0 == 0) {
        m571 = 0x0;
    } else {
        u64 v1 = self->mUnk40;
        u32 m562;
        if (v1 == 0) {
            m562 = 0x0;
        } else {
            u64 v2 = self->mUnk30;
            u32 m553;
            if (v2 == 0) {
                m553 = 0x0;
            } else {
                u64 v3 = At<u64>(a1, 0x6F02B8);
                u64 m6;
                if (v3 == 0) {
                    Fn_710017316C(a1);
                    u64 v4 = At<u64>(a1, 0x6F02B8);
                    m6 = v4;
                } else {
                    m6 = v3;
                }
                u64 v5 = self->mUnk00;
                u32 v6 = (u32)At<u8>((void*)v5, 0x128);
                if (v6 != 0) {
                    f32 v7 = self->mUnkB8;
                    f32 r1 = Fn_EvaluateCurveRaw((u8*)v5 + 0x10, 0x0, v7);
                    u32 v8 = (u32)(s8)At<u8>((void*)v5, 0x3A);
                    f32 m29;
                    if (v8 == 0x1u) {
                        f32 v9 = At<f32>((void*)v5, 0x30);
                        f32 v10 = At<f32>((void*)v5, 0x34);
                        f32 t0 = v9 - r1;
                        f32 t1 = (t0 >= 0.0f) ? v9 : r1;
                        f32 t2 = t1 - v10;
                        f32 t3 = (t2 >= 0.0f) ? v10 : t1;
                        m29 = t3;
                    } else {
                        f32 m23;
                        if (v8 == 0x2u) {
                            f32 v11 = At<f32>((void*)v5, 0x30);
                            f32 v12 = At<f32>((void*)v5, 0x34);
                            f32 t4 = v12 - v11;
                            f32 m17;
                            if (!(t4 > 0.0f)) {
                                m17 = v11;
                            } else {
                                f32 t5 = v12 + 1.1920928955078125e-07f;
                                f32 m12;
                                if (r1 > t5) {
                                    f32 t6 = r1 - v12;
                                    f32 t7 = t6 / t4;
                                    u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                                    u32 t9 = (u32)(t8 + 0x1u);
                                    f32 t10 = (f32)(s32)t9;
                                    f32 t11 = __builtin_elementwise_fma(-(t4), t10, r1);
                                    m12 = t11;
                                } else {
                                    f32 t12 = v11 + -1.1920928955078125e-07f;
                                    f32 m8;
                                    if (!(r1 < t12)) {
                                        m8 = r1;
                                    } else {
                                        f32 t13 = r1 - v11;
                                        f32 t14 = t13 / t4;
                                        u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                                        u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                                        u32 t17 = (u32)(t16 + 0x1u);
                                        f32 t18 = (f32)(s32)t17;
                                        f32 t19 = __builtin_elementwise_fma(t4, t18, r1);
                                        m8 = t19;
                                    }
                                    m12 = m8;
                                }
                                m17 = m12;
                            }
                            m23 = m17;
                        } else {
                            m23 = r1;
                        }
                        m29 = m23;
                    }
                    u64 v13 = self->mUnk00;
                    Fn_memcpy((frame + 0x28), G_71013C0168, 0x30);
                    At<f32>(frame, 0x58) = m29;
                    At<f32>(frame, 0x5C) = m29;
                    At<f32>(frame, 0x60) = m29;
                    At<u64>(frame, 0x64) = 0x0;
                    At<u32>(frame, 0x6C) = 0x0;
                    new ((frame + 0xC08)) Result(Fn_71006CF030(v13, (frame + 0x28), 0x0));
                    u64 v14 = self->mUnk08;
                    u64 v15 = At<u64>(frame, 0xC08);
                    if (!(v14 == v15)) {
                        u64 v16 = self->mUnk10;
                        u32 m32;
                        u32 t21 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m32 = t21;
                        if ((s32)m32 <= (s32)0x0u) {
                            u64 v17 = self->mUnk10;
                            u64 v18 = At<u64>((void*)v17, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x8);
                            ((void (*)(u64))v19)(v17);
                        }
                        u64 v20 = At<u64>(frame, 0xC08);
                        u64 v21 = At<u64>(frame, 0xC10);
                        u64 v22 = (u64)Got_7101822E08;
                        self->mUnk08 = v20;
                        self->mUnk10 = v21;
                        At<u64>(frame, 0xC08) = 0x0;
                        At<u64>(frame, 0xC10) = v22;
                        __atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    }
                    u64 v23 = At<u64>(frame, 0xC10);
                    u32 m38;
                    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m38 = t29;
                    if ((s32)m38 <= (s32)0x0u) {
                        u64 v24 = At<u64>(frame, 0xC10);
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x8);
                        ((void (*)(u64))v26)(v24);
                    }
                    u64 v27 = self->mUnk08;
                    if (!(v27 == 0)) {
                        u64 v28 = self->mUnk18;
                        u64 v29 = self->mUnk20;
                        u32 v30 = self->mUnk28;
                        At<u32>((void*)v27, 0x20) = v30;
                        At<u64>((void*)v27, 0x10) = v28;
                        At<u64>((void*)v27, 0x18) = v29;
                    }
                    f32 v31 = At<f32>((void*)m6, 0x0);
                    f32 v32 = self->mUnkB8;
                    f32 t32 = v31 + v32;
                    self->mUnkB8 = t32;
                }
                u64 v33 = self->mUnk08;
                At<u32>((void*)v33, 0x8) = (u32)a2;
                if (!((u32)((u32)a2 + 0x1u) == 0)) {
                    u64 t33 = (u64)((u64)a2 & 0x7FFull);
                    u64 t34 = (u64)&((u64*)(m6))[t33];
                    u64 v34 = At<u64>((void*)t34, 0x10);
                    if (!(v34 == 0)) {
                        u32 v35 = At<u32>((void*)v34, 0x0);
                        if (!(v35 != (u32)a2)) {
                            u64 v36 = self->mUnk08;
                            u32 v37 = At<u32>((void*)v34, 0x4);
                            At<u32>((void*)v36, 0xC) = v37;
                        }
                    }
                }
                u64 v38 = self->mUnk00;
                u32 v39 = (u32)At<u8>((void*)v38, 0x12A);
                void* m543;
                u32 m545;
                if (v39 != 0) {
                    At<u64>(frame, 0x980) = 0x0;
                    At<u64>(frame, 0x988) = 0x0;
                    At<u8>(frame, 0x99C) = 0x0;
                    At<u32>(frame, 0x9A0) = 0x0;
                    At<void*>(frame, 0x68) = (frame + 0x34);
                    At<u32>(frame, 0x998) = 0x0;
                    At<void*>(frame, 0x990) = (frame + 0x7C);
                    At<u64>(frame, 0xBE8) = 0x0;
                    At<u64>(frame, 0xBF0) = 0x0;
                    At<void*>(frame, 0xBF8) = (frame + 0x9A4);
                    At<u32>(frame, 0xC00) = 0xFFFFFFFF;
                    u32 v40 = (u32)At<u8>((void*)v38, 0x129);
                    At<u32>(frame, 0x28) = 0x0;
                    At<u8>(frame, 0x2C) = 0x0;
                    At<u32>(frame, 0x30) = 0x0;
                    At<u32>(frame, 0x70) = 0x0;
                    At<u8>(frame, 0x74) = 0x0;
                    At<u32>(frame, 0x78) = 0x0;
                    At<u64>(frame, 0x58) = 0x0;
                    At<u64>(frame, 0x60) = 0x0;
                    void* m56;
                    if (v40 == 0) {
                        u64 v41 = self->mUnk08;
                        u64 t35 = (u64)((u64)a2 & 0xFFFFFFFFull);
                        u64 v42 = self->mUnk40;
                        u64 v43 = self->mUnk30;
                        Fn_Init78EF10(m6, v41, a3, v42, v43, t35, (frame + 0x28));
                        m56 = a3;
                    } else {
                        u32 v44 = (u32)self->mUnk80;
                        void* m52;
                        if (v44 == 0) {
                            u64 v45 = self->mUnk08;
                            u64 t36 = (u64)((u64)a2 & 0xFFFFFFFFull);
                            u64 v46 = self->mUnk40;
                            u64 v47 = self->mUnk30;
                            Fn_Init78EF10(m6, v45, a3, v46, v47, t36, (frame + 0x28));
                            m52 = a3;
                        } else {
                            f32 v48 = At<f32>(a3, 0xC);
                            f32 v49 = At<f32>(a3, 0x1C);
                            f32 v50 = self->mUnk5C;
                            f32 t37 = v48 - v50;
                            f32 v51 = self->mUnk6C;
                            f32 v52 = At<f32>(a3, 0x2C);
                            f32 v53 = self->mUnk7C;
                            f32 t38 = v49 - v51;
                            At<f32>(frame, 0xC08) = t37;
                            At<f32>(frame, 0xC0C) = t38;
                            f32 t39 = v52 - v53;
                            At<f32>(frame, 0xC10) = t39;
                            bool r8 = Fn_CanNormalizeVec((frame + 0xC08));
                            if (!r8) {
                                u64 v54 = self->mUnk08;
                                u64 t40 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                u64 v55 = self->mUnk40;
                                u64 v56 = self->mUnk30;
                                Fn_Init78EF10(m6, v54, a3, v55, v56, t40, (frame + 0x28));
                            } else {
                                f32 v57 = At<f32>(a3, 0xC);
                                f32 v58 = At<f32>(a3, 0x1C);
                                f32 v59 = self->mUnk5C;
                                f32 t41 = v57 - v59;
                                f32 v60 = self->mUnk6C;
                                f32 v61 = At<f32>(a3, 0x2C);
                                f32 v62 = self->mUnk7C;
                                f32 t42 = v58 - v60;
                                At<f32>(frame, 0xC08) = t41;
                                At<f32>(frame, 0xC0C) = t42;
                                f32 t43 = v61 - v62;
                                At<f32>(frame, 0xC10) = t43;
                                f32 r10 = Fn_Normalize((frame + 0xC08));
                                u64 v63 = At<u64>(frame, 0xC08);
                                u64 t44 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                u32 v64 = At<u32>(frame, 0xC10);
                                u64 v65 = self->mUnk08;
                                At<f32>(frame, 0xC2C) = r10;
                                u64 v66 = self->mUnk40;
                                At<u64>(frame, 0x18) = v63;
                                u64 v67 = self->mUnk30;
                                At<u32>(frame, 0x20) = v64;
                                At<void*>(frame, 0x0) = (frame + 0x28);
                                Fn_7100091E70(m6, v65, (u8*)self + 0x50, v66, v67, t44, (frame + 0x18), (frame + 0xC2C), (u64)At<void*>(frame, 0x0));
                            }
                            m52 = a3;
                        }
                        m56 = m52;
                    }
                    u32 v68 = At<u32>(frame, 0x28);
                    u32 m83;
                    if (v68 == 0) {
                        m83 = 0x0;
                    } else {
                        u64 v69 = (u64)(s32)At<u32>(frame, 0x70);
                        if (!((u32)v69 == 0)) {
                            u64 v70 = At<u64>(frame, 0x990);
                            u64 t45 = (u64)(v70 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x90u);
                            u64 l0 = v70;
                            for (;;) {
                                u64 v71 = self->mUnk08;
                                u32 v72 = At<u32>((void*)v71, 0x8);
                                u32 v73 = At<u32>((void*)l0, 0x30);
                                u32 m58;
                                if (v73 == v72) {
                                    u32 v74 = At<u32>((void*)l0, 0x78);
                                    m58 = v74;
                                } else {
                                    m58 = v73;
                                }
                                u64 v75 = (u64)(s32)At<u32>(a4, 0x0);
                                u64 t46 = (u64)((u64)((u64)a4 + 0x4) + (v75 << 2));
                                if ((u32)v75 == 0) {
                                    if (!((s32)(u32)v75 > (s32)0x7Fu)) {
                                        if (!((u64)((u64)a4 + 0x4) != t46)) {
                                            At<u32>((void*)t46, 0x0) = m58;
                                            u32 v76 = At<u32>(a4, 0x0);
                                            u32 t47 = (u32)(v76 + 0x1u);
                                            At<u32>(a4, 0x0) = t47;
                                        }
                                    }
                                } else {
                                    u64 t48 = (u64)(v75 << 2);
                                    u8* l1 = (u8*)a4 + 0x4;
                                    u8* e2 = (u8*)((u64)(l1 + (t48)));
                                    for (;;) {
                                        u32 v77 = At<u32>(l1, 0x0);
                                        if (v77 == m58) {
                                            if ((s32)(u32)v75 > (s32)0x7Fu) {
                                                break;
                                            } else {
                                                if ((u64)l1 != t46) {
                                                    break;
                                                } else {
                                                    At<u32>((void*)t46, 0x0) = m58;
                                                    u32 v78 = At<u32>(a4, 0x0);
                                                    u32 t49 = (u32)(v78 + 0x1u);
                                                    At<u32>(a4, 0x0) = t49;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u8* nl1 = l1 + 0x4;
                                            if (nl1 != e2) {
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                if ((s32)(u32)v75 <= (s32)0x7Fu) {
                                                    At<u32>((void*)t46, 0x0) = m58;
                                                    u32 v79 = At<u32>(a4, 0x0);
                                                    u32 t51 = (u32)(v79 + 0x1u);
                                                    At<u32>(a4, 0x0) = t51;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((u64)((u64)l0 + 0x90) != t45) {
                                    l0 = (u64)((u64)l0 + 0x90);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v80 = self->mUnk08;
                        u32 v81 = At<u32>((void*)v80, 0xC);
                        Fn_71004B1ECC((u8*)self + 0x88, a1, a4, (u64)v81);
                        Fn_Invoke69D91C((u8*)self + 0xA0, a1);
                        u64 v82 = (u64)(s32)At<u32>(frame, 0x28);
                        if (!((u32)v82 == 0)) {
                            u64 v83 = At<u64>(frame, 0x68);
                            u64 t52 = (u64)&((u64*)(v83))[v82];
                            At<u64>(frame, 0x8) = t52;
                            At<void*>(frame, 0x10) = (u8*)self + 0x18;
                            u64 l3 = v83;
                            for (;;) {
                                u32 v84 = At<u32>((void*)l3, 0x0);
                                u32 v85 = At<u32>((void*)l3, 0x4);
                                u32 t53 = (u32)(v85 - v84);
                                if (((u32)(v84 + 0x1u) != 0) ? t53 <= 0x7FFFFFFEu : 0) {
                                    u32 t54 = (u32)(t53 + 0x1u);
                                    u64 l4 = 0x0;
                                    for (;;) {
                                        u64 r14 = Fn_7100765DB4(l3, (frame + 0x28), (u64)(u32)l4);
                                        u64 v86 = self->mUnk08;
                                        u32 v87 = At<u32>((void*)r14, 0x34);
                                        u32 v88 = At<u32>((void*)v86, 0xC);
                                        u32 m73;
                                        if ((u64)v87 == (u64)v88) {
                                            u32 v89 = At<u32>((void*)r14, 0x7C);
                                            m73 = v89;
                                        } else {
                                            m73 = v87;
                                        }
                                        u64 r15 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)m73);
                                        if (r15 == 0) {
                                            u32 t55 = (u32)((u32)l4 + 0x1u);
                                            if (t54 != t55) {
                                                l4 = (u64)t55;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 v90 = At<u64>((void*)r15, 0x0);
                                            u64 v91 = At<u64>((void*)v90, 0x18);
                                            u64 r16 = ((u64 (*)(u64))v91)(r15);
                                            if ((u32)r16 != 0xFBBDACDu) {
                                                u32 t56 = (u32)((u32)l4 + 0x1u);
                                                if (t54 != t56) {
                                                    l4 = (u64)t56;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 v92 = At<u64>((void*)r15, 0x0);
                                                u64 v93 = At<u64>((void*)v92, 0x80);
                                                u64 r17 = ((u64 (*)(u64, void*))v93)(r15, a1);
                                                if (r17 == 0) {
                                                    u32 t57 = (u32)((u32)l4 + 0x1u);
                                                    if (t54 != t57) {
                                                        l4 = (u64)t57;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    u64 v94 = At<u64>((void*)r17, 0x168);
                                                    if (v94 == 0) {
                                                        u32 t58 = (u32)((u32)l4 + 0x1u);
                                                        if (t54 != t58) {
                                                            l4 = (u64)t58;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v95 = At<u64>((void*)r17, 0x198);
                                                        u64 v96 = self->mUnk08;
                                                        u64 v97 = At<u64>(frame, 0x10);
                                                        u64 v98 = At<u64>((void*)v95, 0x0);
                                                        u64 v99 = At<u64>((void*)v98, 0x10);
                                                        bool r18 = ((bool (*)(u64, u64, u64))v99)(v95, v96, v97);
                                                        if (r18) {
                                                            u64 v100 = At<u64>((void*)r15, 0x0);
                                                            u64 v101 = At<u64>((void*)v100, 0xA0);
                                                            ((void (*)(u64, void*, void*))v101)(r15, a1, (frame + 0x28));
                                                            break;
                                                        } else {
                                                            u32 t59 = (u32)((u32)l4 + 0x1u);
                                                            if (t54 != t59) {
                                                                l4 = (u64)t59;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                u64 v102 = At<u64>(frame, 0x8);
                                if ((u64)((u64)l3 + 0x8) != v102) {
                                    l3 = (u64)((u64)l3 + 0x8);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m83 = 0x1;
                    }
                    Fn_FreeThreeBuffers((frame + 0x28));
                    m543 = m56;
                    m545 = m83;
                } else {
                    u32 v103 = (u32)At<u8>((void*)v38, 0x129);
                    void* m536;
                    u32 m538;
                    if (v103 != 0) {
                        u32 v104 = (u32)self->mUnk80;
                        void* m394;
                        u32 m396;
                        if (v104 == 0) {
                            u32 m219;
                            if ((((u32)a6 >> 0) & 1) == 0) {
                                u64 v105 = self->mUnk00;
                                u32 v106 = (u32)At<u8>((void*)v105, 0x12A);
                                u32 m184;
                                if (v106 != 0) {
                                    u64 v107 = self->mUnk08;
                                    u64 t60 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                    u64 v108 = self->mUnk40;
                                    u64 v109 = self->mUnk30;
                                    bool r21 = Fn_Init4B1CC0(m6, v107, a3, v108, v109, t60, a4);
                                    u32 m114;
                                    if (r21) {
                                        u64 v110 = self->mUnk88;
                                        bool m95;
                                        if (v110 != 0) {
                                            u64 v111 = self->mUnk08;
                                            u32 v112 = At<u32>((void*)v111, 0xC);
                                            bool m92;
                                            u64 l5 = v110;
                                            for (;;) {
                                                u64 v113 = At<u64>((void*)l5, 0x18);
                                                u64 v114 = At<u64>((void*)l5, 0x20);
                                                u64 v115 = At<u64>((void*)l5, 0x28);
                                                u64 t61 = (u64)(v113 + (u64)((s64)v115 >> 1));
                                                u64 m86;
                                                if ((((u32)v115 >> 0) & 1) == 0) {
                                                    m86 = v114;
                                                } else {
                                                    u64 v116 = At<u64>((void*)t61, 0x0);
                                                    u64 t62 = (u64)((u8*)v116) + v114;
                                                    u64 v117 = At<u64>((void*)t62, 0x0);
                                                    m86 = v117;
                                                }
                                                u64 v118 = At<u64>((void*)l5, 0x10);
                                                bool r22 = ((bool (*)(u64, void*, void*, u64))m86)(t61, a1, a4, (u64)v112);
                                                if (v118 == 0) {
                                                    m92 = r22;
                                                    break;
                                                } else {
                                                    l5 = v118;
                                                    continue;
                                                }
                                            }
                                            m95 = m92;
                                        } else {
                                            m95 = r21;
                                        }
                                        u64 v119 = self->mUnkA0;
                                        if (v119 != 0) {
                                            bool l6 = m95;
                                            u64 l7 = v119;
                                            for (;;) {
                                                u64 v120 = At<u64>((void*)l7, 0x18);
                                                u64 v121 = At<u64>((void*)l7, 0x20);
                                                u64 v122 = At<u64>((void*)l7, 0x28);
                                                u64 t63 = (u64)(v120 + (u64)((s64)v122 >> 1));
                                                u64 m99;
                                                if ((((u32)v122 >> 0) & 1) == 0) {
                                                    m99 = v121;
                                                } else {
                                                    u64 v123 = At<u64>((void*)t63, 0x0);
                                                    u64 t64 = (u64)((u8*)v123) + v121;
                                                    u64 v124 = At<u64>((void*)t64, 0x0);
                                                    m99 = v124;
                                                }
                                                u64 v125 = At<u64>((void*)l7, 0x10);
                                                bool r23 = ((bool (*)(u64, void*))m99)(t63, a1);
                                                if (v125 == 0) {
                                                    break;
                                                } else {
                                                    bool nl6 = r23;
                                                    u64 nl7 = v125;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                }
                                            }
                                        }
                                        m114 = 0x1;
                                    } else {
                                        m114 = 0x0;
                                    }
                                    m184 = m114;
                                } else {
                                    u64 v126 = self->mUnk88;
                                    u32 m179;
                                    if (v126 != 0) {
                                        u64 v127 = self->mUnk08;
                                        u64 t65 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                        u64 v128 = self->mUnk40;
                                        u64 v129 = self->mUnk30;
                                        bool r24 = Fn_Init4B1CC0(m6, v127, a3, v128, v129, t65, a4);
                                        u32 m144;
                                        if (r24) {
                                            u64 v130 = self->mUnk88;
                                            bool m125;
                                            if (v130 != 0) {
                                                u64 v131 = self->mUnk08;
                                                u32 v132 = At<u32>((void*)v131, 0xC);
                                                bool m122;
                                                u64 l8 = v130;
                                                for (;;) {
                                                    u64 v133 = At<u64>((void*)l8, 0x18);
                                                    u64 v134 = At<u64>((void*)l8, 0x20);
                                                    u64 v135 = At<u64>((void*)l8, 0x28);
                                                    u64 t66 = (u64)(v133 + (u64)((s64)v135 >> 1));
                                                    u64 m116;
                                                    if ((((u32)v135 >> 0) & 1) == 0) {
                                                        m116 = v134;
                                                    } else {
                                                        u64 v136 = At<u64>((void*)t66, 0x0);
                                                        u64 t67 = (u64)((u8*)v136) + v134;
                                                        u64 v137 = At<u64>((void*)t67, 0x0);
                                                        m116 = v137;
                                                    }
                                                    u64 v138 = At<u64>((void*)l8, 0x10);
                                                    bool r25 = ((bool (*)(u64, void*, void*, u64))m116)(t66, a1, a4, (u64)v132);
                                                    if (v138 == 0) {
                                                        m122 = r25;
                                                        break;
                                                    } else {
                                                        l8 = v138;
                                                        continue;
                                                    }
                                                }
                                                m125 = m122;
                                            } else {
                                                m125 = r24;
                                            }
                                            u64 v139 = self->mUnkA0;
                                            if (v139 != 0) {
                                                bool l9 = m125;
                                                u64 l10 = v139;
                                                for (;;) {
                                                    u64 v140 = At<u64>((void*)l10, 0x18);
                                                    u64 v141 = At<u64>((void*)l10, 0x20);
                                                    u64 v142 = At<u64>((void*)l10, 0x28);
                                                    u64 t68 = (u64)(v140 + (u64)((s64)v142 >> 1));
                                                    u64 m129;
                                                    if ((((u32)v142 >> 0) & 1) == 0) {
                                                        m129 = v141;
                                                    } else {
                                                        u64 v143 = At<u64>((void*)t68, 0x0);
                                                        u64 t69 = (u64)((u8*)v143) + v141;
                                                        u64 v144 = At<u64>((void*)t69, 0x0);
                                                        m129 = v144;
                                                    }
                                                    u64 v145 = At<u64>((void*)l10, 0x10);
                                                    bool r26 = ((bool (*)(u64, void*))m129)(t68, a1);
                                                    if (v145 == 0) {
                                                        break;
                                                    } else {
                                                        bool nl9 = r26;
                                                        u64 nl10 = v145;
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        continue;
                                                    }
                                                }
                                            }
                                            m144 = 0x1;
                                        } else {
                                            m144 = 0x0;
                                        }
                                        m179 = m144;
                                    } else {
                                        u64 v146 = self->mUnk08;
                                        u64 v147 = self->mUnk40;
                                        u64 v148 = self->mUnk30;
                                        bool r27 = Fn_71004D0EA0(m6, v146, a3, v147, v148);
                                        u32 m174;
                                        if (!r27) {
                                            m174 = 0x0;
                                        } else {
                                            u64 v149 = self->mUnk88;
                                            bool m155;
                                            if (v149 != 0) {
                                                u64 v150 = self->mUnk08;
                                                u32 v151 = At<u32>((void*)v150, 0xC);
                                                bool m152;
                                                u64 l11 = v149;
                                                for (;;) {
                                                    u64 v152 = At<u64>((void*)l11, 0x18);
                                                    u64 v153 = At<u64>((void*)l11, 0x20);
                                                    u64 v154 = At<u64>((void*)l11, 0x28);
                                                    u64 t70 = (u64)(v152 + (u64)((s64)v154 >> 1));
                                                    u64 m146;
                                                    if ((((u32)v154 >> 0) & 1) == 0) {
                                                        m146 = v153;
                                                    } else {
                                                        u64 v155 = At<u64>((void*)t70, 0x0);
                                                        u64 t71 = (u64)((u8*)v155) + v153;
                                                        u64 v156 = At<u64>((void*)t71, 0x0);
                                                        m146 = v156;
                                                    }
                                                    u64 v157 = At<u64>((void*)l11, 0x10);
                                                    bool r28 = ((bool (*)(u64, void*, void*, u64))m146)(t70, a1, a4, (u64)v151);
                                                    if (v157 == 0) {
                                                        m152 = r28;
                                                        break;
                                                    } else {
                                                        l11 = v157;
                                                        continue;
                                                    }
                                                }
                                                m155 = m152;
                                            } else {
                                                m155 = r27;
                                            }
                                            u64 v158 = self->mUnkA0;
                                            if (v158 != 0) {
                                                bool l12 = m155;
                                                u64 l13 = v158;
                                                for (;;) {
                                                    u64 v159 = At<u64>((void*)l13, 0x18);
                                                    u64 v160 = At<u64>((void*)l13, 0x20);
                                                    u64 v161 = At<u64>((void*)l13, 0x28);
                                                    u64 t72 = (u64)(v159 + (u64)((s64)v161 >> 1));
                                                    u64 m159;
                                                    if ((((u32)v161 >> 0) & 1) == 0) {
                                                        m159 = v160;
                                                    } else {
                                                        u64 v162 = At<u64>((void*)t72, 0x0);
                                                        u64 t73 = (u64)((u8*)v162) + v160;
                                                        u64 v163 = At<u64>((void*)t73, 0x0);
                                                        m159 = v163;
                                                    }
                                                    u64 v164 = At<u64>((void*)l13, 0x10);
                                                    bool r29 = ((bool (*)(u64, void*))m159)(t72, a1);
                                                    if (v164 == 0) {
                                                        break;
                                                    } else {
                                                        bool nl12 = r29;
                                                        u64 nl13 = v164;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    }
                                                }
                                            }
                                            m174 = 0x1;
                                        }
                                        m179 = m174;
                                    }
                                    m184 = m179;
                                }
                                m219 = m184;
                            } else {
                                u64 v165 = self->mUnk08;
                                u64 t74 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                u64 v166 = self->mUnk40;
                                u64 v167 = self->mUnk30;
                                bool r30 = Fn_Init4B1CC0(m6, v165, a3, v166, v167, t74, a4);
                                u32 m214;
                                if (r30) {
                                    u64 v168 = self->mUnk88;
                                    bool m195;
                                    if (v168 != 0) {
                                        u64 v169 = self->mUnk08;
                                        u32 v170 = At<u32>((void*)v169, 0xC);
                                        bool m192;
                                        u64 l14 = v168;
                                        for (;;) {
                                            u64 v171 = At<u64>((void*)l14, 0x18);
                                            u64 v172 = At<u64>((void*)l14, 0x20);
                                            u64 v173 = At<u64>((void*)l14, 0x28);
                                            u64 t75 = (u64)(v171 + (u64)((s64)v173 >> 1));
                                            u64 m186;
                                            if ((((u32)v173 >> 0) & 1) == 0) {
                                                m186 = v172;
                                            } else {
                                                u64 v174 = At<u64>((void*)t75, 0x0);
                                                u64 t76 = (u64)((u8*)v174) + v172;
                                                u64 v175 = At<u64>((void*)t76, 0x0);
                                                m186 = v175;
                                            }
                                            u64 v176 = At<u64>((void*)l14, 0x10);
                                            bool r31 = ((bool (*)(u64, void*, void*, u64))m186)(t75, a1, a4, (u64)v170);
                                            if (v176 == 0) {
                                                m192 = r31;
                                                break;
                                            } else {
                                                l14 = v176;
                                                continue;
                                            }
                                        }
                                        m195 = m192;
                                    } else {
                                        m195 = r30;
                                    }
                                    u64 v177 = self->mUnkA0;
                                    if (v177 != 0) {
                                        bool l15 = m195;
                                        u64 l16 = v177;
                                        for (;;) {
                                            u64 v178 = At<u64>((void*)l16, 0x18);
                                            u64 v179 = At<u64>((void*)l16, 0x20);
                                            u64 v180 = At<u64>((void*)l16, 0x28);
                                            u64 t77 = (u64)(v178 + (u64)((s64)v180 >> 1));
                                            u64 m199;
                                            if ((((u32)v180 >> 0) & 1) == 0) {
                                                m199 = v179;
                                            } else {
                                                u64 v181 = At<u64>((void*)t77, 0x0);
                                                u64 t78 = (u64)((u8*)v181) + v179;
                                                u64 v182 = At<u64>((void*)t78, 0x0);
                                                m199 = v182;
                                            }
                                            u64 v183 = At<u64>((void*)l16, 0x10);
                                            bool r32 = ((bool (*)(u64, void*))m199)(t77, a1);
                                            if (v183 == 0) {
                                                break;
                                            } else {
                                                bool nl15 = r32;
                                                u64 nl16 = v183;
                                                l15 = nl15;
                                                l16 = nl16;
                                                continue;
                                            }
                                        }
                                    }
                                    m214 = 0x1;
                                } else {
                                    m214 = 0x0;
                                }
                                m219 = m214;
                            }
                            m394 = a3;
                            m396 = m219;
                        } else {
                            f32 v184 = At<f32>(a3, 0xC);
                            f32 v185 = At<f32>(a3, 0x1C);
                            f32 v186 = self->mUnk5C;
                            f32 t79 = v184 - v186;
                            f32 v187 = self->mUnk6C;
                            f32 v188 = At<f32>(a3, 0x2C);
                            f32 v189 = self->mUnk7C;
                            f32 t80 = v185 - v187;
                            At<f32>(frame, 0x28) = t79;
                            At<f32>(frame, 0x2C) = t80;
                            f32 t81 = v188 - v189;
                            At<f32>(frame, 0x30) = t81;
                            bool r33 = Fn_CanNormalizeVec((frame + 0x28));
                            u32 m389;
                            if (!r33) {
                                u32 m354;
                                if ((((u32)a6 >> 0) & 1) == 0) {
                                    u64 v190 = self->mUnk00;
                                    u32 v191 = (u32)At<u8>((void*)v190, 0x12A);
                                    u32 m319;
                                    if (v191 != 0) {
                                        u64 v192 = self->mUnk08;
                                        u64 t82 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                        u64 v193 = self->mUnk40;
                                        u64 v194 = self->mUnk30;
                                        bool r34 = Fn_Init4B1CC0(m6, v192, a3, v193, v194, t82, a4);
                                        u32 m249;
                                        if (r34) {
                                            u64 v195 = self->mUnk88;
                                            bool m230;
                                            if (v195 != 0) {
                                                u64 v196 = self->mUnk08;
                                                u32 v197 = At<u32>((void*)v196, 0xC);
                                                bool m227;
                                                u64 l17 = v195;
                                                for (;;) {
                                                    u64 v198 = At<u64>((void*)l17, 0x18);
                                                    u64 v199 = At<u64>((void*)l17, 0x20);
                                                    u64 v200 = At<u64>((void*)l17, 0x28);
                                                    u64 t83 = (u64)(v198 + (u64)((s64)v200 >> 1));
                                                    u64 m221;
                                                    if ((((u32)v200 >> 0) & 1) == 0) {
                                                        m221 = v199;
                                                    } else {
                                                        u64 v201 = At<u64>((void*)t83, 0x0);
                                                        u64 t84 = (u64)((u8*)v201) + v199;
                                                        u64 v202 = At<u64>((void*)t84, 0x0);
                                                        m221 = v202;
                                                    }
                                                    u64 v203 = At<u64>((void*)l17, 0x10);
                                                    bool r35 = ((bool (*)(u64, void*, void*, u64))m221)(t83, a1, a4, (u64)v197);
                                                    if (v203 == 0) {
                                                        m227 = r35;
                                                        break;
                                                    } else {
                                                        l17 = v203;
                                                        continue;
                                                    }
                                                }
                                                m230 = m227;
                                            } else {
                                                m230 = r34;
                                            }
                                            u64 v204 = self->mUnkA0;
                                            if (v204 != 0) {
                                                bool l18 = m230;
                                                u64 l19 = v204;
                                                for (;;) {
                                                    u64 v205 = At<u64>((void*)l19, 0x18);
                                                    u64 v206 = At<u64>((void*)l19, 0x20);
                                                    u64 v207 = At<u64>((void*)l19, 0x28);
                                                    u64 t85 = (u64)(v205 + (u64)((s64)v207 >> 1));
                                                    u64 m234;
                                                    if ((((u32)v207 >> 0) & 1) == 0) {
                                                        m234 = v206;
                                                    } else {
                                                        u64 v208 = At<u64>((void*)t85, 0x0);
                                                        u64 t86 = (u64)((u8*)v208) + v206;
                                                        u64 v209 = At<u64>((void*)t86, 0x0);
                                                        m234 = v209;
                                                    }
                                                    u64 v210 = At<u64>((void*)l19, 0x10);
                                                    bool r36 = ((bool (*)(u64, void*))m234)(t85, a1);
                                                    if (v210 == 0) {
                                                        break;
                                                    } else {
                                                        bool nl18 = r36;
                                                        u64 nl19 = v210;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        continue;
                                                    }
                                                }
                                            }
                                            m249 = 0x1;
                                        } else {
                                            m249 = 0x0;
                                        }
                                        m319 = m249;
                                    } else {
                                        u64 v211 = self->mUnk88;
                                        u32 m314;
                                        if (v211 != 0) {
                                            u64 v212 = self->mUnk08;
                                            u64 t87 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                            u64 v213 = self->mUnk40;
                                            u64 v214 = self->mUnk30;
                                            bool r37 = Fn_Init4B1CC0(m6, v212, a3, v213, v214, t87, a4);
                                            u32 m279;
                                            if (r37) {
                                                u64 v215 = self->mUnk88;
                                                bool m260;
                                                if (v215 != 0) {
                                                    u64 v216 = self->mUnk08;
                                                    u32 v217 = At<u32>((void*)v216, 0xC);
                                                    bool m257;
                                                    u64 l20 = v215;
                                                    for (;;) {
                                                        u64 v218 = At<u64>((void*)l20, 0x18);
                                                        u64 v219 = At<u64>((void*)l20, 0x20);
                                                        u64 v220 = At<u64>((void*)l20, 0x28);
                                                        u64 t88 = (u64)(v218 + (u64)((s64)v220 >> 1));
                                                        u64 m251;
                                                        if ((((u32)v220 >> 0) & 1) == 0) {
                                                            m251 = v219;
                                                        } else {
                                                            u64 v221 = At<u64>((void*)t88, 0x0);
                                                            u64 t89 = (u64)((u8*)v221) + v219;
                                                            u64 v222 = At<u64>((void*)t89, 0x0);
                                                            m251 = v222;
                                                        }
                                                        u64 v223 = At<u64>((void*)l20, 0x10);
                                                        bool r38 = ((bool (*)(u64, void*, void*, u64))m251)(t88, a1, a4, (u64)v217);
                                                        if (v223 == 0) {
                                                            m257 = r38;
                                                            break;
                                                        } else {
                                                            l20 = v223;
                                                            continue;
                                                        }
                                                    }
                                                    m260 = m257;
                                                } else {
                                                    m260 = r37;
                                                }
                                                u64 v224 = self->mUnkA0;
                                                if (v224 != 0) {
                                                    bool l21 = m260;
                                                    u64 l22 = v224;
                                                    for (;;) {
                                                        u64 v225 = At<u64>((void*)l22, 0x18);
                                                        u64 v226 = At<u64>((void*)l22, 0x20);
                                                        u64 v227 = At<u64>((void*)l22, 0x28);
                                                        u64 t90 = (u64)(v225 + (u64)((s64)v227 >> 1));
                                                        u64 m264;
                                                        if ((((u32)v227 >> 0) & 1) == 0) {
                                                            m264 = v226;
                                                        } else {
                                                            u64 v228 = At<u64>((void*)t90, 0x0);
                                                            u64 t91 = (u64)((u8*)v228) + v226;
                                                            u64 v229 = At<u64>((void*)t91, 0x0);
                                                            m264 = v229;
                                                        }
                                                        u64 v230 = At<u64>((void*)l22, 0x10);
                                                        bool r39 = ((bool (*)(u64, void*))m264)(t90, a1);
                                                        if (v230 == 0) {
                                                            break;
                                                        } else {
                                                            bool nl21 = r39;
                                                            u64 nl22 = v230;
                                                            l21 = nl21;
                                                            l22 = nl22;
                                                            continue;
                                                        }
                                                    }
                                                }
                                                m279 = 0x1;
                                            } else {
                                                m279 = 0x0;
                                            }
                                            m314 = m279;
                                        } else {
                                            u64 v231 = self->mUnk08;
                                            u64 v232 = self->mUnk40;
                                            u64 v233 = self->mUnk30;
                                            bool r40 = Fn_71004D0EA0(m6, v231, a3, v232, v233);
                                            u32 m309;
                                            if (!r40) {
                                                m309 = 0x0;
                                            } else {
                                                u64 v234 = self->mUnk88;
                                                bool m290;
                                                if (v234 != 0) {
                                                    u64 v235 = self->mUnk08;
                                                    u32 v236 = At<u32>((void*)v235, 0xC);
                                                    bool m287;
                                                    u64 l23 = v234;
                                                    for (;;) {
                                                        u64 v237 = At<u64>((void*)l23, 0x18);
                                                        u64 v238 = At<u64>((void*)l23, 0x20);
                                                        u64 v239 = At<u64>((void*)l23, 0x28);
                                                        u64 t92 = (u64)(v237 + (u64)((s64)v239 >> 1));
                                                        u64 m281;
                                                        if ((((u32)v239 >> 0) & 1) == 0) {
                                                            m281 = v238;
                                                        } else {
                                                            u64 v240 = At<u64>((void*)t92, 0x0);
                                                            u64 t93 = (u64)((u8*)v240) + v238;
                                                            u64 v241 = At<u64>((void*)t93, 0x0);
                                                            m281 = v241;
                                                        }
                                                        u64 v242 = At<u64>((void*)l23, 0x10);
                                                        bool r41 = ((bool (*)(u64, void*, void*, u64))m281)(t92, a1, a4, (u64)v236);
                                                        if (v242 == 0) {
                                                            m287 = r41;
                                                            break;
                                                        } else {
                                                            l23 = v242;
                                                            continue;
                                                        }
                                                    }
                                                    m290 = m287;
                                                } else {
                                                    m290 = r40;
                                                }
                                                u64 v243 = self->mUnkA0;
                                                if (v243 != 0) {
                                                    bool l24 = m290;
                                                    u64 l25 = v243;
                                                    for (;;) {
                                                        u64 v244 = At<u64>((void*)l25, 0x18);
                                                        u64 v245 = At<u64>((void*)l25, 0x20);
                                                        u64 v246 = At<u64>((void*)l25, 0x28);
                                                        u64 t94 = (u64)(v244 + (u64)((s64)v246 >> 1));
                                                        u64 m294;
                                                        if ((((u32)v246 >> 0) & 1) == 0) {
                                                            m294 = v245;
                                                        } else {
                                                            u64 v247 = At<u64>((void*)t94, 0x0);
                                                            u64 t95 = (u64)((u8*)v247) + v245;
                                                            u64 v248 = At<u64>((void*)t95, 0x0);
                                                            m294 = v248;
                                                        }
                                                        u64 v249 = At<u64>((void*)l25, 0x10);
                                                        bool r42 = ((bool (*)(u64, void*))m294)(t94, a1);
                                                        if (v249 == 0) {
                                                            break;
                                                        } else {
                                                            bool nl24 = r42;
                                                            u64 nl25 = v249;
                                                            l24 = nl24;
                                                            l25 = nl25;
                                                            continue;
                                                        }
                                                    }
                                                }
                                                m309 = 0x1;
                                            }
                                            m314 = m309;
                                        }
                                        m319 = m314;
                                    }
                                    m354 = m319;
                                } else {
                                    u64 v250 = self->mUnk08;
                                    u64 t96 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                    u64 v251 = self->mUnk40;
                                    u64 v252 = self->mUnk30;
                                    bool r43 = Fn_Init4B1CC0(m6, v250, a3, v251, v252, t96, a4);
                                    u32 m349;
                                    if (r43) {
                                        u64 v253 = self->mUnk88;
                                        bool m330;
                                        if (v253 != 0) {
                                            u64 v254 = self->mUnk08;
                                            u32 v255 = At<u32>((void*)v254, 0xC);
                                            bool m327;
                                            u64 l26 = v253;
                                            for (;;) {
                                                u64 v256 = At<u64>((void*)l26, 0x18);
                                                u64 v257 = At<u64>((void*)l26, 0x20);
                                                u64 v258 = At<u64>((void*)l26, 0x28);
                                                u64 t97 = (u64)(v256 + (u64)((s64)v258 >> 1));
                                                u64 m321;
                                                if ((((u32)v258 >> 0) & 1) == 0) {
                                                    m321 = v257;
                                                } else {
                                                    u64 v259 = At<u64>((void*)t97, 0x0);
                                                    u64 t98 = (u64)((u8*)v259) + v257;
                                                    u64 v260 = At<u64>((void*)t98, 0x0);
                                                    m321 = v260;
                                                }
                                                u64 v261 = At<u64>((void*)l26, 0x10);
                                                bool r44 = ((bool (*)(u64, void*, void*, u64))m321)(t97, a1, a4, (u64)v255);
                                                if (v261 == 0) {
                                                    m327 = r44;
                                                    break;
                                                } else {
                                                    l26 = v261;
                                                    continue;
                                                }
                                            }
                                            m330 = m327;
                                        } else {
                                            m330 = r43;
                                        }
                                        u64 v262 = self->mUnkA0;
                                        if (v262 != 0) {
                                            bool l27 = m330;
                                            u64 l28 = v262;
                                            for (;;) {
                                                u64 v263 = At<u64>((void*)l28, 0x18);
                                                u64 v264 = At<u64>((void*)l28, 0x20);
                                                u64 v265 = At<u64>((void*)l28, 0x28);
                                                u64 t99 = (u64)(v263 + (u64)((s64)v265 >> 1));
                                                u64 m334;
                                                if ((((u32)v265 >> 0) & 1) == 0) {
                                                    m334 = v264;
                                                } else {
                                                    u64 v266 = At<u64>((void*)t99, 0x0);
                                                    u64 t100 = (u64)((u8*)v266) + v264;
                                                    u64 v267 = At<u64>((void*)t100, 0x0);
                                                    m334 = v267;
                                                }
                                                u64 v268 = At<u64>((void*)l28, 0x10);
                                                bool r45 = ((bool (*)(u64, void*))m334)(t99, a1);
                                                if (v268 == 0) {
                                                    break;
                                                } else {
                                                    bool nl27 = r45;
                                                    u64 nl28 = v268;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    continue;
                                                }
                                            }
                                        }
                                        m349 = 0x1;
                                    } else {
                                        m349 = 0x0;
                                    }
                                    m354 = m349;
                                }
                                m389 = m354;
                            } else {
                                f32 v269 = At<f32>(a3, 0xC);
                                f32 v270 = At<f32>(a3, 0x1C);
                                f32 v271 = self->mUnk5C;
                                f32 t101 = v269 - v271;
                                f32 v272 = self->mUnk6C;
                                f32 v273 = At<f32>(a3, 0x2C);
                                f32 v274 = self->mUnk7C;
                                f32 t102 = v270 - v272;
                                At<f32>(frame, 0x28) = t101;
                                At<f32>(frame, 0x2C) = t102;
                                f32 t103 = v273 - v274;
                                At<f32>(frame, 0x30) = t103;
                                f32 r46 = Fn_Normalize((frame + 0x28));
                                u64 v275 = At<u64>(frame, 0x28);
                                u64 t104 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                u32 v276 = At<u32>(frame, 0x30);
                                u64 v277 = self->mUnk08;
                                At<f32>(frame, 0x18) = r46;
                                u64 v278 = self->mUnk40;
                                At<u64>(frame, 0xC08) = v275;
                                u64 v279 = self->mUnk30;
                                At<u32>(frame, 0xC10) = v276;
                                At<void*>(frame, 0x0) = (frame + 0x18);
                                bool r47 = Fn_7100E008F0(m6, v277, (u8*)self + 0x50, v278, v279, t104, (frame + 0xC08), a4, (u64)At<void*>(frame, 0x0));
                                u32 m384;
                                if (!r47) {
                                    m384 = 0x0;
                                } else {
                                    u64 v280 = self->mUnk88;
                                    bool m365;
                                    if (v280 != 0) {
                                        u64 v281 = self->mUnk08;
                                        u32 v282 = At<u32>((void*)v281, 0xC);
                                        bool m362;
                                        u64 l29 = v280;
                                        for (;;) {
                                            u64 v283 = At<u64>((void*)l29, 0x18);
                                            u64 v284 = At<u64>((void*)l29, 0x20);
                                            u64 v285 = At<u64>((void*)l29, 0x28);
                                            u64 t105 = (u64)(v283 + (u64)((s64)v285 >> 1));
                                            u64 m356;
                                            if ((((u32)v285 >> 0) & 1) == 0) {
                                                m356 = v284;
                                            } else {
                                                u64 v286 = At<u64>((void*)t105, 0x0);
                                                u64 t106 = (u64)((u8*)v286) + v284;
                                                u64 v287 = At<u64>((void*)t106, 0x0);
                                                m356 = v287;
                                            }
                                            u64 v288 = At<u64>((void*)l29, 0x10);
                                            bool r48 = ((bool (*)(u64, void*, void*, u64))m356)(t105, a1, a4, (u64)v282);
                                            if (v288 == 0) {
                                                m362 = r48;
                                                break;
                                            } else {
                                                l29 = v288;
                                                continue;
                                            }
                                        }
                                        m365 = m362;
                                    } else {
                                        m365 = r47;
                                    }
                                    u64 v289 = self->mUnkA0;
                                    if (v289 != 0) {
                                        bool l30 = m365;
                                        u64 l31 = v289;
                                        for (;;) {
                                            u64 v290 = At<u64>((void*)l31, 0x18);
                                            u64 v291 = At<u64>((void*)l31, 0x20);
                                            u64 v292 = At<u64>((void*)l31, 0x28);
                                            u64 t107 = (u64)(v290 + (u64)((s64)v292 >> 1));
                                            u64 m369;
                                            if ((((u32)v292 >> 0) & 1) == 0) {
                                                m369 = v291;
                                            } else {
                                                u64 v293 = At<u64>((void*)t107, 0x0);
                                                u64 t108 = (u64)((u8*)v293) + v291;
                                                u64 v294 = At<u64>((void*)t108, 0x0);
                                                m369 = v294;
                                            }
                                            u64 v295 = At<u64>((void*)l31, 0x10);
                                            bool r49 = ((bool (*)(u64, void*))m369)(t107, a1);
                                            if (v295 == 0) {
                                                break;
                                            } else {
                                                bool nl30 = r49;
                                                u64 nl31 = v295;
                                                l30 = nl30;
                                                l31 = nl31;
                                                continue;
                                            }
                                        }
                                    }
                                    m384 = 0x1;
                                }
                                m389 = m384;
                            }
                            m394 = a3;
                            m396 = m389;
                        }
                        m536 = m394;
                        m538 = m396;
                    } else {
                        u32 m532;
                        if ((((u32)a6 >> 0) & 1) == 0) {
                            u64 v296 = self->mUnk00;
                            u32 v297 = (u32)At<u8>((void*)v296, 0x12A);
                            u32 m497;
                            if (v297 != 0) {
                                u64 v298 = self->mUnk08;
                                u64 t109 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                u64 v299 = self->mUnk40;
                                u64 v300 = self->mUnk30;
                                bool r50 = Fn_Init4B1CC0(m6, v298, a3, v299, v300, t109, a4);
                                u32 m427;
                                if (r50) {
                                    u64 v301 = self->mUnk88;
                                    bool m408;
                                    if (v301 != 0) {
                                        u64 v302 = self->mUnk08;
                                        u32 v303 = At<u32>((void*)v302, 0xC);
                                        bool m405;
                                        u64 l32 = v301;
                                        for (;;) {
                                            u64 v304 = At<u64>((void*)l32, 0x18);
                                            u64 v305 = At<u64>((void*)l32, 0x20);
                                            u64 v306 = At<u64>((void*)l32, 0x28);
                                            u64 t110 = (u64)(v304 + (u64)((s64)v306 >> 1));
                                            u64 m399;
                                            if ((((u32)v306 >> 0) & 1) == 0) {
                                                m399 = v305;
                                            } else {
                                                u64 v307 = At<u64>((void*)t110, 0x0);
                                                u64 t111 = (u64)((u8*)v307) + v305;
                                                u64 v308 = At<u64>((void*)t111, 0x0);
                                                m399 = v308;
                                            }
                                            u64 v309 = At<u64>((void*)l32, 0x10);
                                            bool r51 = ((bool (*)(u64, void*, void*, u64))m399)(t110, a1, a4, (u64)v303);
                                            if (v309 == 0) {
                                                m405 = r51;
                                                break;
                                            } else {
                                                l32 = v309;
                                                continue;
                                            }
                                        }
                                        m408 = m405;
                                    } else {
                                        m408 = r50;
                                    }
                                    u64 v310 = self->mUnkA0;
                                    if (v310 != 0) {
                                        bool l33 = m408;
                                        u64 l34 = v310;
                                        for (;;) {
                                            u64 v311 = At<u64>((void*)l34, 0x18);
                                            u64 v312 = At<u64>((void*)l34, 0x20);
                                            u64 v313 = At<u64>((void*)l34, 0x28);
                                            u64 t112 = (u64)(v311 + (u64)((s64)v313 >> 1));
                                            u64 m412;
                                            if ((((u32)v313 >> 0) & 1) == 0) {
                                                m412 = v312;
                                            } else {
                                                u64 v314 = At<u64>((void*)t112, 0x0);
                                                u64 t113 = (u64)((u8*)v314) + v312;
                                                u64 v315 = At<u64>((void*)t113, 0x0);
                                                m412 = v315;
                                            }
                                            u64 v316 = At<u64>((void*)l34, 0x10);
                                            bool r52 = ((bool (*)(u64, void*))m412)(t112, a1);
                                            if (v316 == 0) {
                                                break;
                                            } else {
                                                bool nl33 = r52;
                                                u64 nl34 = v316;
                                                l33 = nl33;
                                                l34 = nl34;
                                                continue;
                                            }
                                        }
                                    }
                                    m427 = 0x1;
                                } else {
                                    m427 = 0x0;
                                }
                                m497 = m427;
                            } else {
                                u64 v317 = self->mUnk88;
                                u32 m492;
                                if (v317 != 0) {
                                    u64 v318 = self->mUnk08;
                                    u64 t114 = (u64)((u64)a2 & 0xFFFFFFFFull);
                                    u64 v319 = self->mUnk40;
                                    u64 v320 = self->mUnk30;
                                    bool r53 = Fn_Init4B1CC0(m6, v318, a3, v319, v320, t114, a4);
                                    u32 m457;
                                    if (r53) {
                                        u64 v321 = self->mUnk88;
                                        bool m438;
                                        if (v321 != 0) {
                                            u64 v322 = self->mUnk08;
                                            u32 v323 = At<u32>((void*)v322, 0xC);
                                            bool m435;
                                            u64 l35 = v321;
                                            for (;;) {
                                                u64 v324 = At<u64>((void*)l35, 0x18);
                                                u64 v325 = At<u64>((void*)l35, 0x20);
                                                u64 v326 = At<u64>((void*)l35, 0x28);
                                                u64 t115 = (u64)(v324 + (u64)((s64)v326 >> 1));
                                                u64 m429;
                                                if ((((u32)v326 >> 0) & 1) == 0) {
                                                    m429 = v325;
                                                } else {
                                                    u64 v327 = At<u64>((void*)t115, 0x0);
                                                    u64 t116 = (u64)((u8*)v327) + v325;
                                                    u64 v328 = At<u64>((void*)t116, 0x0);
                                                    m429 = v328;
                                                }
                                                u64 v329 = At<u64>((void*)l35, 0x10);
                                                bool r54 = ((bool (*)(u64, void*, void*, u64))m429)(t115, a1, a4, (u64)v323);
                                                if (v329 == 0) {
                                                    m435 = r54;
                                                    break;
                                                } else {
                                                    l35 = v329;
                                                    continue;
                                                }
                                            }
                                            m438 = m435;
                                        } else {
                                            m438 = r53;
                                        }
                                        u64 v330 = self->mUnkA0;
                                        if (v330 != 0) {
                                            bool l36 = m438;
                                            u64 l37 = v330;
                                            for (;;) {
                                                u64 v331 = At<u64>((void*)l37, 0x18);
                                                u64 v332 = At<u64>((void*)l37, 0x20);
                                                u64 v333 = At<u64>((void*)l37, 0x28);
                                                u64 t117 = (u64)(v331 + (u64)((s64)v333 >> 1));
                                                u64 m442;
                                                if ((((u32)v333 >> 0) & 1) == 0) {
                                                    m442 = v332;
                                                } else {
                                                    u64 v334 = At<u64>((void*)t117, 0x0);
                                                    u64 t118 = (u64)((u8*)v334) + v332;
                                                    u64 v335 = At<u64>((void*)t118, 0x0);
                                                    m442 = v335;
                                                }
                                                u64 v336 = At<u64>((void*)l37, 0x10);
                                                bool r55 = ((bool (*)(u64, void*))m442)(t117, a1);
                                                if (v336 == 0) {
                                                    break;
                                                } else {
                                                    bool nl36 = r55;
                                                    u64 nl37 = v336;
                                                    l36 = nl36;
                                                    l37 = nl37;
                                                    continue;
                                                }
                                            }
                                        }
                                        m457 = 0x1;
                                    } else {
                                        m457 = 0x0;
                                    }
                                    m492 = m457;
                                } else {
                                    u64 v337 = self->mUnk08;
                                    u64 v338 = self->mUnk40;
                                    u64 v339 = self->mUnk30;
                                    bool r56 = Fn_71004D0EA0(m6, v337, a3, v338, v339);
                                    u32 m487;
                                    if (!r56) {
                                        m487 = 0x0;
                                    } else {
                                        u64 v340 = self->mUnk88;
                                        bool m468;
                                        if (v340 != 0) {
                                            u64 v341 = self->mUnk08;
                                            u32 v342 = At<u32>((void*)v341, 0xC);
                                            bool m465;
                                            u64 l38 = v340;
                                            for (;;) {
                                                u64 v343 = At<u64>((void*)l38, 0x18);
                                                u64 v344 = At<u64>((void*)l38, 0x20);
                                                u64 v345 = At<u64>((void*)l38, 0x28);
                                                u64 t119 = (u64)(v343 + (u64)((s64)v345 >> 1));
                                                u64 m459;
                                                if ((((u32)v345 >> 0) & 1) == 0) {
                                                    m459 = v344;
                                                } else {
                                                    u64 v346 = At<u64>((void*)t119, 0x0);
                                                    u64 t120 = (u64)((u8*)v346) + v344;
                                                    u64 v347 = At<u64>((void*)t120, 0x0);
                                                    m459 = v347;
                                                }
                                                u64 v348 = At<u64>((void*)l38, 0x10);
                                                bool r57 = ((bool (*)(u64, void*, void*, u64))m459)(t119, a1, a4, (u64)v342);
                                                if (v348 == 0) {
                                                    m465 = r57;
                                                    break;
                                                } else {
                                                    l38 = v348;
                                                    continue;
                                                }
                                            }
                                            m468 = m465;
                                        } else {
                                            m468 = r56;
                                        }
                                        u64 v349 = self->mUnkA0;
                                        if (v349 != 0) {
                                            bool l39 = m468;
                                            u64 l40 = v349;
                                            for (;;) {
                                                u64 v350 = At<u64>((void*)l40, 0x18);
                                                u64 v351 = At<u64>((void*)l40, 0x20);
                                                u64 v352 = At<u64>((void*)l40, 0x28);
                                                u64 t121 = (u64)(v350 + (u64)((s64)v352 >> 1));
                                                u64 m472;
                                                if ((((u32)v352 >> 0) & 1) == 0) {
                                                    m472 = v351;
                                                } else {
                                                    u64 v353 = At<u64>((void*)t121, 0x0);
                                                    u64 t122 = (u64)((u8*)v353) + v351;
                                                    u64 v354 = At<u64>((void*)t122, 0x0);
                                                    m472 = v354;
                                                }
                                                u64 v355 = At<u64>((void*)l40, 0x10);
                                                bool r58 = ((bool (*)(u64, void*))m472)(t121, a1);
                                                if (v355 == 0) {
                                                    break;
                                                } else {
                                                    bool nl39 = r58;
                                                    u64 nl40 = v355;
                                                    l39 = nl39;
                                                    l40 = nl40;
                                                    continue;
                                                }
                                            }
                                        }
                                        m487 = 0x1;
                                    }
                                    m492 = m487;
                                }
                                m497 = m492;
                            }
                            m532 = m497;
                        } else {
                            u64 v356 = self->mUnk08;
                            u64 t123 = (u64)((u64)a2 & 0xFFFFFFFFull);
                            u64 v357 = self->mUnk40;
                            u64 v358 = self->mUnk30;
                            bool r59 = Fn_Init4B1CC0(m6, v356, a3, v357, v358, t123, a4);
                            u32 m527;
                            if (r59) {
                                u64 v359 = self->mUnk88;
                                bool m508;
                                if (v359 != 0) {
                                    u64 v360 = self->mUnk08;
                                    u32 v361 = At<u32>((void*)v360, 0xC);
                                    bool m505;
                                    u64 l41 = v359;
                                    for (;;) {
                                        u64 v362 = At<u64>((void*)l41, 0x18);
                                        u64 v363 = At<u64>((void*)l41, 0x20);
                                        u64 v364 = At<u64>((void*)l41, 0x28);
                                        u64 t124 = (u64)(v362 + (u64)((s64)v364 >> 1));
                                        u64 m499;
                                        if ((((u32)v364 >> 0) & 1) == 0) {
                                            m499 = v363;
                                        } else {
                                            u64 v365 = At<u64>((void*)t124, 0x0);
                                            u64 t125 = (u64)((u8*)v365) + v363;
                                            u64 v366 = At<u64>((void*)t125, 0x0);
                                            m499 = v366;
                                        }
                                        u64 v367 = At<u64>((void*)l41, 0x10);
                                        bool r60 = ((bool (*)(u64, void*, void*, u64))m499)(t124, a1, a4, (u64)v361);
                                        if (v367 == 0) {
                                            m505 = r60;
                                            break;
                                        } else {
                                            l41 = v367;
                                            continue;
                                        }
                                    }
                                    m508 = m505;
                                } else {
                                    m508 = r59;
                                }
                                u64 v368 = self->mUnkA0;
                                if (v368 != 0) {
                                    bool l42 = m508;
                                    u64 l43 = v368;
                                    for (;;) {
                                        u64 v369 = At<u64>((void*)l43, 0x18);
                                        u64 v370 = At<u64>((void*)l43, 0x20);
                                        u64 v371 = At<u64>((void*)l43, 0x28);
                                        u64 t126 = (u64)(v369 + (u64)((s64)v371 >> 1));
                                        u64 m512;
                                        if ((((u32)v371 >> 0) & 1) == 0) {
                                            m512 = v370;
                                        } else {
                                            u64 v372 = At<u64>((void*)t126, 0x0);
                                            u64 t127 = (u64)((u8*)v372) + v370;
                                            u64 v373 = At<u64>((void*)t127, 0x0);
                                            m512 = v373;
                                        }
                                        u64 v374 = At<u64>((void*)l43, 0x10);
                                        bool r61 = ((bool (*)(u64, void*))m512)(t126, a1);
                                        if (v374 == 0) {
                                            break;
                                        } else {
                                            bool nl42 = r61;
                                            u64 nl43 = v374;
                                            l42 = nl42;
                                            l43 = nl43;
                                            continue;
                                        }
                                    }
                                }
                                m527 = 0x1;
                            } else {
                                m527 = 0x0;
                            }
                            m532 = m527;
                        }
                        m536 = a3;
                        m538 = m532;
                    }
                    m543 = m536;
                    m545 = m538;
                }
                u32 v375 = (u32)self->mUnk80;
                Fn_memmove((u8*)self + 0x50, m543, 0x30);
                if (!(v375 != 0)) {
                    self->mUnk80 = 0x1;
                }
                u64 v376 = self->mUnk08;
                u32 v377 = At<u32>((void*)v376, 0xC);
                At<u32>(a5, 0x0) = v377;
                m553 = m545;
            }
            m562 = m553;
        }
        m571 = m562;
    }
    return m571;
}
