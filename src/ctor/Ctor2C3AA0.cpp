// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710179F380[] __asm__("g_710179F380");
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017BF698[] __asm__("g_71017BF698");
extern u8 G_71017BF6C8[] __asm__("g_71017BF6C8");
extern u8 G_71017BF6F8[] __asm__("g_71017BF6F8");
extern u8 G_71017BF758[] __asm__("g_71017BF758");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100099058(void*, void*) __asm__("Fn_7100099058");
u64 Fn_71002C4048(void*) __asm__("Fn_71002C4048");
Result Fn_7100F02390(void*, void*, void*, f32, f32, f32) __asm__("Fn_7100F02390");
Result Fn_Init947284(void*, void*) __asm__("_Z10Init947284P9Obj947284Ph");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2C3AA0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats2f Fn_71002C3AA0(Obj2C3AA0* self, u8* a1, f32 f0) __asm__("Fn_71002C3AA0");

// 0x71002C3AA0
Floats2f Fn_71002C3AA0(Obj2C3AA0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 r0 = ((u64 (*)(void*))v2)(a1);
    u32 m192;
    u64 m188;
    u64 m210;
    u64 m203;
    f32 m174;
    f32 m212;
    f32 m175;
    f32 m213;
    u64 m184;
    u64 m224;
    f32 m163;
    f32 m164;
    u64 m168;
    if ((u32)r0 != 0x5u) {
        f32 m122;
        f32 m123;
        u64 m128;
        if ((u32)r0 == 0x8u) {
            new ((frame + 0x20)) Result(Fn_7100099058(a1, G_71013C0168));
            f32 v3 = At<f32>(frame, 0x38);
            f32 v4 = At<f32>(frame, 0x3C);
            f32 t4 = v3 + v3;
            f32 t5 = t4 * 0.5f;
            f32 t6 = v4 - t5;
            f32 t7 = (t6 >= 0.0f) ? t5 : v4;
            f32 t8 = -(t7);
            if (!(t8 >= f0)) {
                f32 t9 = __builtin_fabsf(t8 - f0);
                f32 v5 = At<f32>(G_71013BEEAC, 0);
                if (!(t9 < v5)) {
                    f32 t10 = v4 + f0;
                    u32 v6 = At<u32>(a1, 0x44);
                    f32 t11 = __builtin_elementwise_fma(f0, 2.0f, t4);
                    f32 t12 = t11 * 0.5f;
                    At<f32>(frame, 0x38) = t12;
                    At<f32>(frame, 0x3C) = t10;
                    u64 r2 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
                    At<void*>((void*)r2, 0x10) = G_710179F3D8;
                    At<u32>((void*)r2, 0x8) = 0x1;
                    At<u64>((void*)r2, 0x18) = 0xFFFFFFFFFFFFFFFF;
                    At<void*>((void*)r2, 0x0) = G_71017BF6F8;
                    u64 v7 = At<u64>(a1, 0x10);
                    u64 v8 = At<u64>(a1, 0x18);
                    u32 v9 = At<u32>(a1, 0x20);
                    At<void*>((void*)r2, 0x10) = G_71017BF758;
                    At<u32>((void*)r2, 0x54) = v6;
                    At<u64>((void*)r2, 0x20) = v7;
                    At<u64>((void*)r2, 0x28) = v8;
                    At<u32>((void*)r2, 0x30) = v9;
                    u64 v10 = At<u64>(frame, 0x20);
                    u64 v11 = At<u64>(frame, 0x28);
                    At<u64>((void*)r2, 0x3C) = v11;
                    At<u64>((void*)r2, 0x34) = v10;
                    u64 v12 = At<u64>(frame, 0x30);
                    u64 v13 = At<u64>(frame, 0x38);
                    At<u64>((void*)r2, 0x4C) = v13;
                    u64 v14 = At<u64>(self, 0x0);
                    At<u64>((void*)r2, 0x44) = v12;
                    u64 m24;
                    f32 m16;
                    f32 m17;
                    u64 m20;
                    if (v14 == (u64)((u64)r2 + 0x10)) {
                        m24 = r2;
                        m16 = JUNK_S(0);
                        m17 = JUNK_S(1);
                        m20 = r2;
                    } else {
                        u64 v15 = self->mUnk08;
                        u32 m3;
                        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m3 = t14;
                        f32 m4;
                        f32 m5;
                        u64 m8;
                        if ((s32)m3 <= (s32)0x0u) {
                            u64 v16 = self->mUnk08;
                            u64 v17 = At<u64>((void*)v16, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x8);
                            Floats2f r3 = ((Floats2f (*)(u64))v18)(v16);
                            u64 xj3_0 = JUNK_X(0);
                            m4 = r3.f0;
                            m5 = r3.f1;
                            m8 = xj3_0;
                        } else {
                            m4 = JUNK_S(0);
                            m5 = JUNK_S(1);
                            m8 = r2;
                        }
                        At<void*>(self, 0x0) = (u8*)r2 + 0x10;
                        self->mUnk08 = r2;
                        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m24 = v0;
                        m16 = m4;
                        m17 = m5;
                        m20 = m8;
                    }
                    u32 m28;
                    u32 t22 = __atomic_sub_fetch((u32*)((u8*)m24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m28 = t22;
                    m192 = m28;
                    m188 = m24;
                    m174 = m16;
                    m175 = m17;
                    m184 = m20;
                    goto tail0;
                }
            }
            m122 = 0.5f;
            m123 = v4;
            m128 = JUNK_X(0);
        } else {
            f32 m110;
            f32 m111;
            u64 m116;
            if ((u32)r0 == 0x7u) {
                new ((frame + 0x20)) Result(Fn_Init947284(a1, G_71013C0168));
                f32 v19 = At<f32>(frame, 0x38);
                f32 t25 = -(v19);
                f32 m65;
                f32 m66;
                u64 m69;
                if (t25 >= f0) {
                    m65 = v19;
                    m66 = t25;
                    m69 = JUNK_X(0);
                } else {
                    f32 t26 = __builtin_fabsf(t25 - f0);
                    f32 v20 = At<f32>(G_71013BEEAC, 0);
                    f32 m56;
                    f32 m57;
                    u64 m60;
                    if (t26 < v20) {
                        m56 = v19;
                        m57 = t26;
                        m60 = JUNK_X(0);
                    } else {
                        f32 t27 = v19 + f0;
                        u32 v21 = At<u32>(a1, 0x40);
                        At<u32>(frame, 0xC) = v21;
                        At<f32>(frame, 0x38) = t27;
                        new ((frame + 0x10)) Result(Fn_7100F02390((u8*)a1 + 0x10, (frame + 0x20), (frame + 0xC), t27, t26, v20));
                        u64 v22 = At<u64>(self, 0x0);
                        u64 v23 = At<u64>(frame, 0x10);
                        f32 m45;
                        f32 m46;
                        u64 m49;
                        if ((u8*)v23 == (u8*)v22) {
                            m45 = JUNK_S(0);
                            m46 = JUNK_S(1);
                            m49 = JUNK_X(0);
                        } else {
                            u64 v24 = self->mUnk08;
                            u32 m33;
                            u32 t29 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m33 = t29;
                            f32 m34;
                            f32 m35;
                            u64 m38;
                            if ((s32)m33 <= (s32)0x0u) {
                                u64 v25 = self->mUnk08;
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x8);
                                Floats2f r6 = ((Floats2f (*)(u64))v27)(v25);
                                u64 xj6_0 = JUNK_X(0);
                                m34 = r6.f0;
                                m35 = r6.f1;
                                m38 = xj6_0;
                            } else {
                                m34 = JUNK_S(0);
                                m35 = JUNK_S(1);
                                m38 = JUNK_X(0);
                            }
                            u64 v28 = At<u64>(frame, 0x10);
                            u64 v29 = At<u64>(frame, 0x18);
                            At<u64>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x18) = v0;
                            At<u64>(self, 0x0) = v28;
                            self->mUnk08 = v29;
                            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m45 = m34;
                            m46 = m35;
                            m49 = m38;
                        }
                        u64 v30 = At<u64>(frame, 0x18);
                        u32 m55;
                        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m55 = t37;
                        if (!((s32)m55 > (s32)0x0u)) {
                            u64 v31 = At<u64>(frame, 0x18);
                            u64 v32 = At<u64>((void*)v31, 0x0);
                            m210 = v32;
                            m203 = v31;
                            goto tail1;
                        }
                        m56 = m45;
                        m57 = m46;
                        m60 = m49;
                    }
                    m65 = m56;
                    m66 = m57;
                    m69 = m60;
                }
                m110 = m65;
                m111 = m66;
                m116 = m69;
            } else {
                u64 m106;
                if ((u32)r0 != 0x4u) {
                    m106 = r0;
                } else {
                    u64 v33 = At<u64>(a1, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x18);
                    new ((frame + 0x20)) Result(((Result (*)(void*))v34)(a1));
                    f32 v35 = At<f32>(frame, 0x20);
                    f32 v36 = At<f32>(frame, 0x24);
                    f32 v37 = At<f32>(frame, 0x30);
                    f32 v38 = At<f32>(frame, 0x34);
                    f32 v39 = At<f32>(frame, 0x28);
                    f32 v40 = At<f32>(frame, 0x2C);
                    f32 t40 = v40 - v35;
                    f32 t41 = v37 - v36;
                    At<f32>(frame, 0x10) = t40;
                    At<f32>(frame, 0x14) = t41;
                    f32 t42 = v38 - v39;
                    At<f32>(frame, 0x18) = t42;
                    u64 r8 = Fn_71002C4048((frame + 0x10));
                    u64 t43 = (u64)((frame + 0x10)) + ((u64)(s32)(u32)r8 << 2);
                    f32 v41 = At<f32>((void*)t43, 0x0);
                    f32 t44 = v41 * -0.5f;
                    if (!(t44 >= f0)) {
                        f32 t45 = __builtin_fabsf(t44 - f0);
                        f32 v42 = At<f32>(G_71013BEEAC, 0);
                        if (!(t45 < v42)) {
                            f32 v43 = At<f32>(frame, 0x20);
                            f32 v44 = At<f32>(frame, 0x24);
                            f32 t46 = v44 - f0;
                            f32 t47 = v43 - f0;
                            f32 v45 = At<f32>(frame, 0x28);
                            f32 v46 = At<f32>(frame, 0x2C);
                            f32 t48 = v46 + f0;
                            f32 t49 = v45 - f0;
                            f32 v47 = At<f32>(frame, 0x30);
                            f32 v48 = At<f32>(frame, 0x34);
                            f32 t50 = v47 + f0;
                            f32 t51 = v48 + f0;
                            u64 r9 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
                            At<void*>((void*)r9, 0x10) = G_710179F3D8;
                            At<u32>((void*)r9, 0x8) = 0x1;
                            At<u64>((void*)r9, 0x18) = 0xFFFFFFFFFFFFFFFF;
                            At<void*>((void*)r9, 0x0) = G_71017BF698;
                            u32 v49 = At<u32>(a1, 0x20);
                            u64 v50 = At<u64>(a1, 0x10);
                            u64 v51 = At<u64>(a1, 0x18);
                            At<void*>((void*)r9, 0x10) = G_710179F380;
                            u64 v52 = At<u64>(self, 0x0);
                            At<f32>((void*)r9, 0x34) = t47;
                            At<f32>((void*)r9, 0x38) = t46;
                            At<f32>((void*)r9, 0x3C) = t49;
                            At<f32>((void*)r9, 0x40) = t48;
                            At<u32>((void*)r9, 0x30) = v49;
                            At<f32>((void*)r9, 0x44) = t50;
                            At<f32>((void*)r9, 0x48) = t51;
                            At<u64>((void*)r9, 0x20) = v50;
                            At<u64>((void*)r9, 0x28) = v51;
                            u64 m96;
                            f32 m88;
                            f32 m89;
                            u64 m92;
                            if (v52 == (u64)((u64)r9 + 0x10)) {
                                m96 = r9;
                                m88 = JUNK_S(0);
                                m89 = JUNK_S(1);
                                m92 = r9;
                            } else {
                                u64 v53 = self->mUnk08;
                                u32 m75;
                                u32 t53 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m75 = t53;
                                f32 m76;
                                f32 m77;
                                u64 m80;
                                if ((s32)m75 <= (s32)0x0u) {
                                    u64 v54 = self->mUnk08;
                                    u64 v55 = At<u64>((void*)v54, 0x0);
                                    u64 v56 = At<u64>((void*)v55, 0x8);
                                    Floats2f r10 = ((Floats2f (*)(u64))v56)(v54);
                                    u64 xj10_0 = JUNK_X(0);
                                    m76 = r10.f0;
                                    m77 = r10.f1;
                                    m80 = xj10_0;
                                } else {
                                    m76 = JUNK_S(0);
                                    m77 = JUNK_S(1);
                                    m80 = r9;
                                }
                                At<void*>(self, 0x0) = (u8*)r9 + 0x10;
                                self->mUnk08 = r9;
                                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m96 = v0;
                                m88 = m76;
                                m89 = m77;
                                m92 = m80;
                            }
                            u32 m100;
                            u32 t61 = __atomic_sub_fetch((u32*)((u8*)m96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m100 = t61;
                            m192 = m100;
                            m188 = m96;
                            m174 = m88;
                            m175 = m89;
                            m184 = m92;
                            goto tail0;
                        }
                    }
                    m106 = r8;
                }
                m110 = JUNK_S(0);
                m111 = JUNK_S(1);
                m116 = m106;
            }
            m122 = m110;
            m123 = m111;
            m128 = m116;
        }
        m163 = m122;
        m164 = m123;
        m168 = m128;
    } else {
        f32 v57 = At<f32>(a1, 0x30);
        f32 t64 = -(v57);
        u64 v58 = At<u64>(a1, 0x24);
        At<u64>(frame, 0x20) = v58;
        u32 v59 = At<u32>(a1, 0x2C);
        At<u32>(frame, 0x28) = v59;
        f32 m161;
        if (t64 >= f0) {
            m161 = t64;
        } else {
            f32 t65 = __builtin_fabsf(t64 - f0);
            f32 v60 = At<f32>(G_71013BEEAC, 0);
            if (!(t65 < v60)) {
                u32 v61 = At<u32>(a1, 0x34);
                f32 t66 = v57 + f0;
                u64 r11 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
                At<u32>((void*)r11, 0x8) = 0x1;
                At<u64>((void*)r11, 0x18) = 0xFFFFFFFFFFFFFFFF;
                At<void*>((void*)r11, 0x0) = G_71017BF6C8;
                At<void*>((void*)r11, 0x10) = G_710179F3D8;
                u32 v62 = At<u32>(a1, 0x20);
                u64 v63 = At<u64>(a1, 0x10);
                u64 v64 = At<u64>(a1, 0x18);
                At<void*>((void*)r11, 0x10) = G_710179FBD0;
                u32 v65 = At<u32>(frame, 0x28);
                At<f32>((void*)r11, 0x40) = t66;
                At<u32>((void*)r11, 0x44) = v61;
                At<u8>((void*)r11, 0x48) = 0x0;
                At<u32>((void*)r11, 0x3C) = v65;
                u64 v66 = At<u64>(frame, 0x20);
                At<u64>((void*)r11, 0x20) = v63;
                At<u64>((void*)r11, 0x28) = v64;
                At<u32>((void*)r11, 0x30) = v62;
                At<u64>((void*)r11, 0x34) = v66;
                u64 v67 = At<u64>(self, 0x0);
                u64 m156;
                f32 m148;
                f32 m149;
                u64 m152;
                if (v67 == (u64)((u64)r11 + 0x10)) {
                    m156 = r11;
                    m148 = JUNK_S(0);
                    m149 = JUNK_S(1);
                    m152 = r11;
                } else {
                    u64 v68 = self->mUnk08;
                    u32 m135;
                    u32 t68 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m135 = t68;
                    f32 m136;
                    f32 m137;
                    u64 m140;
                    if ((s32)m135 <= (s32)0x0u) {
                        u64 v69 = self->mUnk08;
                        u64 v70 = At<u64>((void*)v69, 0x0);
                        u64 v71 = At<u64>((void*)v70, 0x8);
                        Floats2f r12 = ((Floats2f (*)(u64))v71)(v69);
                        u64 xj12_0 = JUNK_X(0);
                        m136 = r12.f0;
                        m137 = r12.f1;
                        m140 = xj12_0;
                    } else {
                        m136 = JUNK_S(0);
                        m137 = JUNK_S(1);
                        m140 = r11;
                    }
                    At<void*>(self, 0x0) = (u8*)r11 + 0x10;
                    self->mUnk08 = r11;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m156 = v0;
                    m148 = m136;
                    m149 = m137;
                    m152 = m140;
                }
                u32 m160;
                u32 t76 = __atomic_sub_fetch((u32*)((u8*)m156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m160 = t76;
                m192 = m160;
                m188 = m156;
                m174 = m148;
                m175 = m149;
                m184 = m152;
                goto tail0;
            }
            m161 = t65;
        }
        m163 = v57;
        m164 = m161;
        m168 = r0;
    }
    m212 = m163;
    m213 = m164;
    m224 = m168;
    goto tail4;
    tail0:;
    {
        if ((s32)m192 <= (s32)0x0u) {
            u64 v72 = At<u64>((void*)m188, 0x0);
            m210 = v72;
            m203 = m188;
            goto tail1;
        }
        m212 = m174;
        m213 = m175;
        m224 = m184;
        goto tail4;
    }
    tail1:;
    {
        u64 v73 = At<u64>((void*)m210, 0x8);
        Floats2f r13 = ((Floats2f (*)(u64))v73)(m203);
        u64 xj13_0 = JUNK_X(0);
        m212 = r13.f0;
        m213 = r13.f1;
        m224 = xj13_0;
        goto tail4;
    }
    tail4:;
    return {m212, m213};
}
