// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern const f32 G_71013BE7CC __asm__("g_71013BE7CC");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u32 G_71019E7CA8 __asm__("g_71019E7CA8");
extern u8 G_71019E9000[] __asm__("g_71019E9000");
extern u8 G_71019E996C[] __asm__("g_71019E996C");
extern u8 G_71019E99C4[] __asm__("g_71019E99C4");
extern u8 G_71019E9A5C[] __asm__("g_71019E9A5C");
Floats3f Fn_710020DF98(void*, void*) __asm__("Fn_710020DF98");
void Fn_710020EB80(void*, void*, u32) __asm__("Fn_710020EB80");
void Fn_71005D6EF8(u64, void*, s32) __asm__("_ZN17GameVariableTable8SubtractERK15GameVariableRefi");
u64 Fn_71007A37C0(void*, void*, u32) __asm__("Fn_71007A37C0");
Result Fn_7100B3F9DC(void*, void*, void*) __asm__("Fn_7100B3F9DC");
Pair2 Fn_7100CB0710(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100CB0710");
void Fn_7100CB08E8(void*, void*) __asm__("Fn_7100CB08E8");
void Fn_71012107EC(void*, void*, void*, void*) __asm__("Fn_71012107EC");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init20DC10(void*, void*, u32) __asm__("_Z10Init20DC10P9Obj20DC10mm");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj247210 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x140];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u8 mPad188[0x20];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x35];
    u8 mUnk1E1;  // 0x1E1
    u8 mPad1E2[0xE];
    u32 mUnk1F0;  // 0x1F0
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x10];
    f32 mUnk208;  // 0x208
    u8 mPad20C[0x13];
    u8 mUnk21F;  // 0x21F
    u8 mPad220[0x8];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0x64];
    u32 mUnk290;  // 0x290
};

u64 Init247210(Obj247210* self, u8* a1, f32 f0);

// 0x7100247210
u64 Init247210(Obj247210* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0xE8];
    u32 v0 = (u32)self->mUnk21F;
    void* m50;
    if (v0 != 0) {
        f32 v1 = self->mUnk208;
        f32 t0 = v1 - f0;
        u32 v2 = self->mUnk1F4;
        f32 t1 = 0.0f - t0;
        f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
        self->mUnk208 = t2;
        f32 v3 = At<f32>(self, 0x20C);
        f32 t3 = v3 - f0;
        f32 t4 = 0.0f - t3;
        f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
        At<f32>(self, 0x20C) = t5;
        void* m49;
        if (v2 != 0x8u) {
            m49 = a1;
        } else {
            u32 v4 = self->mUnk228;
            void* m48;
            if (v4 == 0x1u) {
                if (t5 <= 0.0f) {
                    Fn_710020EB80(self, a1, (u64)v4);
                    u32 v5 = self->mUnk228;
                    Fn_Init20DC10(self, a1, (u64)v5);
                    At<u32>(self, 0x20C) = 0x3ECCCCCD;
                    Floats3f r2 = Fn_710020DF98(self, a1);
                    At<f32>(self, 0x188) = r2.f0;
                    At<f32>(self, 0x18C) = r2.f1;
                    At<f32>(self, 0x190) = r2.f2;
                }
                At<u8>(loc18, 0xC) = 0x1;
                u64 v6 = At<u64>(self, 0x188);
                At<u64>(loc18, 0x0) = v6;
                u32 v7 = At<u32>(self, 0x190);
                At<u32>(loc18, 0x8) = v7;
                new ((loc18 + 0x30)) Result(Fn_7100B3F9DC(self, a1, (loc18 + 0x0)));
                f32 v8 = At<f32>(loc18, 0x38);
                f32 v9 = At<f32>(loc18, 0x3C);
                f32 v10 = At<f32>(loc18, 0x48);
                f32 v11 = At<f32>(loc18, 0x4C);
                f32 v12 = At<f32>(loc18, 0x58);
                f32 v13 = At<f32>(loc18, 0x5C);
                At<f32>(loc18, 0x0) = v9;
                At<f32>(loc18, 0x4) = v11;
                At<f32>(loc18, 0x8) = v13;
                f32 t6 = v8 + v8;
                f32 t7 = v10 + v10;
                At<f32>(loc18, 0x68) = t6;
                At<f32>(loc18, 0x6C) = t7;
                f32 t8 = v12 + v12;
                At<f32>(loc18, 0x70) = t8;
                Fn_71012107EC(self, (loc18 + 0x0), (loc18 + 0x68), (u8*)self + 0x188);
                f32 v14 = self->mUnk208;
                if (!(!(v14 <= 0.0f))) {
                    u64 v15 = self->mUnk178;
                    self->mUnk21F = 0x0;
                    if (!(v15 == 0)) {
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x30);
                        ((void (*)(u64, u32, f32))v17)(v15, 0x0, v14);
                    }
                    u32 v18 = self->mUnk1F0;
                    u64 r6 = Fn_71007A37C0(self, a1, (u64)v18);
                    if (!((((u32)r6 >> 0) & 1) == 0)) {
                        u32 v19 = self->mUnk1F4;
                        self->mUnk1F4 = v18;
                        if (!(v19 == v18)) {
                            self->mUnk1F0 = v19;
                            self->mUnk1E1 = 0x1;
                        }
                    }
                }
                m48 = a1;
            } else {
                void* m17;
                if (t5 <= 0.0f) {
                    Fn_Init20DC10(self, a1, (u64)v4);
                    At<u32>(self, 0x20C) = 0x3E4CCCCD;
                    Floats3f r8 = Fn_710020DF98(self, a1);
                    At<f32>(self, 0x188) = r8.f0;
                    At<f32>(self, 0x18C) = r8.f1;
                    At<f32>(self, 0x190) = r8.f2;
                    Fn_7100CB08E8(self, a1);
                    u64 v20 = At<u64>(a1, 0x10);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    u64 t9 = (u64)((u8*)v21) + 0x7F5F0ull;
                    u64 v22 = At<u64>((void*)t9, 0x0);
                    u64 v23 = self->mUnk30;
                    Fn_71005D6EF8(v22, (u8*)v23 + 0xE8, 0x0);
                    m17 = a1;
                } else {
                    m17 = a1;
                }
                At<u8>(loc18, 0x3C) = 0x1;
                u64 v24 = At<u64>(self, 0x188);
                At<u64>(loc18, 0x30) = v24;
                u32 v25 = At<u32>(self, 0x190);
                At<u32>(loc18, 0x38) = v25;
                new ((loc18 + 0x0)) Result(Fn_7100B3F9DC(self, m17, (loc18 + 0x30)));
                u64 v26 = self->mUnk180;
                if (!(v26 == 0)) {
                    f32 v27 = At<f32>(loc18, 0x28);
                    f32 v28 = At<f32>(loc18, 0x2C);
                    f32 v29 = At<f32>(loc18, 0x18);
                    f32 v30 = At<f32>(loc18, 0x1C);
                    At<f32>((void*)v26, 0xB0) = v30;
                    f32 v31 = At<f32>(loc18, 0x8);
                    f32 v32 = At<f32>(loc18, 0xC);
                    u32 v33 = (u32)At<u8>((void*)v26, 0xB8);
                    At<f32>((void*)v26, 0xAC) = v32;
                    At<f32>((void*)v26, 0xB4) = v28;
                    if (!(v33 != 0)) {
                        At<u8>((void*)v26, 0xB8) = 0x1;
                    }
                    u64 v34 = self->mUnk180;
                    f32 t10 = v31 + v31;
                    f32 t11 = v29 + v29;
                    u32 v35 = At<u32>(self, 0x190);
                    f32 t12 = v27 + v27;
                    u64 v36 = At<u64>(self, 0x188);
                    At<u64>((void*)v34, 0xBC) = v36;
                    u32 v37 = (u32)At<u8>((void*)v34, 0xC8);
                    At<u32>((void*)v34, 0xC4) = v35;
                    if (!(v37 != 0)) {
                        At<u8>((void*)v34, 0xC8) = 0x1;
                    }
                    u64 v38 = self->mUnk180;
                    At<f32>((void*)v38, 0xCC) = t10;
                    u32 v39 = (u32)At<u8>((void*)v38, 0xD8);
                    At<f32>((void*)v38, 0xD0) = t11;
                    At<f32>((void*)v38, 0xD4) = t12;
                    if (!(v39 != 0)) {
                        At<u8>((void*)v38, 0xD8) = 0x1;
                    }
                }
                f32 v40 = self->mUnk208;
                if (!(!(v40 <= 0.0f))) {
                    u64 v41 = self->mUnk20;
                    self->mUnk21F = 0x0;
                    u32 v42 = At<u32>(G_71019E99C4, 0x58);
                    u32 v43 = self->mUnk18;
                    At<u32>(loc18, 0x30) = v43;
                    u64 v44 = At<u64>((void*)v41, 0x38);
                    At<u8>(loc18, 0x64) = 0x1;
                    Floats4f r12 = Fn_memcpy((loc18 + 0x34), v44, 0x30);
                    At<u64>(loc18, 0x68) = 0x0;
                    At<void*>(loc18, 0x70) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v45 = self->mUnk10;
                    u64 v46 = (u64)(s32)At<u32>((void*)v45, 0x30);
                    if (!((u32)v46 == 0)) {
                        u64 v47 = At<u64>((void*)v45, 0x38);
                        u64 t17 = (u64)(v46 << 6);
                        f32 l0 = r12.f0;
                        f32 l1 = r12.f1;
                        f32 l2 = r12.f2;
                        f32 l3 = r12.f3;
                        u64 l4 = 0x0;
                        u64 l5 = v47;
                        u64 l6 = t17;
                        for (;;) {
                            u32 v48 = At<u32>((void*)l5, 0x0);
                            u64 m28;
                            if (v48 != v42) {
                                m28 = l4;
                            } else {
                                Pair2 p13 = Fn_FireConnection(self, m17, l5, (loc18 + 0x68), (loc18 + 0x30));
                                u64 r13 = p13.x;
                                u64 y13 = p13.y;
                                m28 = y13;
                            }
                            u64 t18 = (u64)(l6 - 0x40ull);
                            if (l6 != 0x40ull) {
                                u64 nl4 = m28;
                                u64 nl5 = (u64)((u64)l5 + 0x40);
                                u64 nl6 = t18;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v49 = At<u64>(loc18, 0x70);
                    u32 m41;
                    u32 t20 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m41 = t20;
                    if ((s32)m41 <= (s32)0x0u) {
                        u64 v50 = At<u64>(loc18, 0x70);
                        u64 v51 = At<u64>((void*)v50, 0x0);
                        u64 v52 = At<u64>((void*)v51, 0x8);
                        ((void (*)(u64))v52)(v50);
                    }
                    u32 v53 = self->mUnk1F0;
                    u64 r15 = Fn_71007A37C0(self, m17, (u64)v53);
                    if (!((((u32)r15 >> 0) & 1) == 0)) {
                        u32 v54 = self->mUnk1F4;
                        self->mUnk1F4 = v53;
                        if (!(v54 == v53)) {
                            self->mUnk1F0 = v54;
                            self->mUnk1E1 = 0x1;
                        }
                    }
                }
                m48 = m17;
            }
            m49 = m48;
        }
        m50 = m49;
    } else {
        m50 = a1;
    }
    u64 v55 = self->mUnk178;
    if (!(v55 == 0)) {
        u32 v56 = (u32)At<u16>((void*)v55, 0x54);
        if (((v56 >> 1) & 1) == 0) {
            u64 v57 = At<u64>((void*)v55, 0x0);
            u64 v58 = At<u64>((void*)v57, 0x20);
            ((void (*)(u64, void*, void*, u32, f32, f32, f32, f32, f32, f32))v58)(v55, G_71013C0168, m50, 0x1, f0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
    u64 v59 = self->mUnk180;
    u64 m54;
    if (v59 == 0) {
        m54 = v59;
    } else {
        u32 v60 = (u32)At<u16>((void*)v59, 0x54);
        u64 m53;
        if (((v60 >> 1) & 1) == 0) {
            u64 v61 = At<u64>((void*)v59, 0x0);
            u64 v62 = At<u64>((void*)v61, 0x20);
            u64 r17 = ((u64 (*)(u64, void*, void*, u32, f32, f32, f32, f32, f32, f32))v62)(v59, G_71013C0168, m50, 0x1, f0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
            m53 = r17;
        } else {
            m53 = v59;
        }
        m54 = m53;
    }
    u32 v63 = self->mUnk290;
    u32 v64 = G_71019E7CA8;
    u64 m521;
    if (v63 == v64) {
        m521 = m54;
    } else {
        u32 v65 = At<u32>(G_71019E99C4, 0x54);
        u64 m57;
        u32 m58;
        if (v63 != v65) {
            u32 v66 = At<u32>(G_71019E99C4, 0x34);
            u64 v67 = self->mUnk20;
            u32 m55;
            if (v63 != v66) {
                At<u8>(loc8, 0xC) = 0x0;
                m55 = 0x0;
            } else {
                u64 v68 = At<u64>(self, 0x188);
                At<u8>(loc8, 0xC) = 0x1;
                At<u64>(loc8, 0x0) = v68;
                u32 v69 = At<u32>(self, 0x190);
                At<u32>(loc8, 0x8) = v69;
                m55 = 0x1;
            }
            m57 = v67;
            m58 = m55;
        } else {
            u64 v70 = self->mUnk20;
            u64 v71 = At<u64>(self, 0x188);
            At<u8>(loc8, 0xC) = 0x1;
            At<u64>(loc8, 0x0) = v71;
            u32 v72 = At<u32>(self, 0x190);
            At<u32>(loc8, 0x8) = v72;
            m57 = v70;
            m58 = 0x1;
        }
        new ((loc18 + 0x0)) Result(Fn_7100B3F9DC(self, m50, (loc8 + 0x0)));
        u32 v73 = At<u32>((void*)m57, 0x18);
        At<u32>(loc18, 0x30) = v73;
        At<u8>(loc18, 0x64) = 0x1;
        Pair2 p19 = ((Pair2 (*)(void*, u64, u32))Fn_memcpy)((loc18 + 0x34), (u64)(u64)(loc18 + 0x0), 0x30);
        u64 r19 = p19.x;
        u64 y19 = p19.y;
        u64 m114;
        u64 m113;
        if (m58 == 0) {
            u32 v74 = self->mUnk290;
            u32 v75 = At<u32>(G_71019E99C4, 0x50);
            u64 m108;
            u64 m107;
            if (v74 == v75) {
                u64 v76 = self->mUnk20;
                f32 v77 = G_71013BEC88;
                Pair2 p20 = Fn_7100CB0710(v76, (loc18 + 0x30), v77, v77, 0.0f, 0.0f);
                u64 r20 = p20.x;
                u64 y20 = p20.y;
                m108 = y20;
                m107 = r20;
            } else {
                u32 v78 = At<u32>(G_71019E9A5C, 0);
                u64 m102;
                u64 m101;
                if (v74 == v78) {
                    u64 v79 = self->mUnk20;
                    f32 v80 = G_71013BEC88;
                    Pair2 p21 = Fn_7100CB0710(v79, (loc18 + 0x30), v80, v80, 0.0f, 0.0f);
                    u64 r21 = p21.x;
                    u64 y21 = p21.y;
                    m102 = y21;
                    m101 = r21;
                } else {
                    u32 v81 = At<u32>(G_71019E9A5C, 0x18);
                    u64 m96;
                    u64 m95;
                    if (v74 == v81) {
                        u64 v82 = self->mUnk20;
                        f32 v83 = G_71013BEC88;
                        Pair2 p22 = Fn_7100CB0710(v82, (loc18 + 0x30), v83, v83, 0.0f, 0.0f);
                        u64 r22 = p22.x;
                        u64 y22 = p22.y;
                        m96 = y22;
                        m95 = r22;
                    } else {
                        u32 v84 = At<u32>(G_71019E9A5C, 0x30);
                        u64 m90;
                        u64 m89;
                        if (v74 == v84) {
                            u64 v85 = self->mUnk20;
                            f32 v86 = G_71013BEC88;
                            Pair2 p23 = Fn_7100CB0710(v85, (loc18 + 0x30), v86, v86, 0.0f, 0.0f);
                            u64 r23 = p23.x;
                            u64 y23 = p23.y;
                            m90 = y23;
                            m89 = r23;
                        } else {
                            u32 v87 = At<u32>(G_71019E99C4, 0x30);
                            u64 m84;
                            u64 m83;
                            if (v74 == v87) {
                                u64 v88 = self->mUnk20;
                                Pair2 p24 = Fn_7100CB0710(v88, (loc18 + 0x30), 0.0f, 0.0f, 3.0f, 6.0f);
                                u64 r24 = p24.x;
                                u64 y24 = p24.y;
                                m84 = y24;
                                m83 = r24;
                            } else {
                                u32 v89 = At<u32>(G_71019E9A5C, 0x4);
                                u64 m78;
                                u64 m77;
                                if (v74 == v89) {
                                    u64 v90 = self->mUnk20;
                                    Pair2 p25 = Fn_7100CB0710(v90, (loc18 + 0x30), 0.0f, 0.0f, 3.0f, 6.0f);
                                    u64 r25 = p25.x;
                                    u64 y25 = p25.y;
                                    m78 = y25;
                                    m77 = r25;
                                } else {
                                    u32 v91 = At<u32>(G_71019E9A5C, 0x1C);
                                    u64 m72;
                                    u64 m71;
                                    if (v74 == v91) {
                                        u64 v92 = self->mUnk20;
                                        Pair2 p26 = Fn_7100CB0710(v92, (loc18 + 0x30), 0.0f, 0.0f, 3.0f, 6.0f);
                                        u64 r26 = p26.x;
                                        u64 y26 = p26.y;
                                        m72 = y26;
                                        m71 = r26;
                                    } else {
                                        u32 v93 = At<u32>(G_71019E9A5C, 0x34);
                                        u64 m66;
                                        u64 m65;
                                        if (v74 != v93) {
                                            m66 = y19;
                                            m65 = r19;
                                        } else {
                                            u64 v94 = self->mUnk20;
                                            Pair2 p27 = Fn_7100CB0710(v94, (loc18 + 0x30), 0.0f, 0.0f, 3.0f, 6.0f);
                                            u64 r27 = p27.x;
                                            u64 y27 = p27.y;
                                            m66 = y27;
                                            m65 = r27;
                                        }
                                        m72 = m66;
                                        m71 = m65;
                                    }
                                    m78 = m72;
                                    m77 = m71;
                                }
                                m84 = m78;
                                m83 = m77;
                            }
                            m90 = m84;
                            m89 = m83;
                        }
                        m96 = m90;
                        m95 = m89;
                    }
                    m102 = m96;
                    m101 = m95;
                }
                m108 = m102;
                m107 = m101;
            }
            m114 = m108;
            m113 = m107;
        } else {
            f32 v95 = At<f32>(loc18, 0x8);
            f32 v96 = At<f32>(loc18, 0x18);
            f32 v97 = At<f32>(loc18, 0x28);
            f32 v98 = G_71013BE7CC;
            f32 t23 = v95 * v98;
            f32 t24 = v96 * v98;
            f32 t25 = v97 * v98;
            f32 v99 = At<f32>(self, 0x188);
            f32 t26 = v99 - t23;
            f32 v100 = At<f32>(self, 0x18C);
            f32 t27 = v100 - t24;
            f32 v101 = At<f32>(self, 0x190);
            At<f32>(loc18, 0x40) = t26;
            f32 t28 = v101 - t25;
            At<f32>(loc18, 0x50) = t27;
            At<f32>(loc18, 0x60) = t28;
            m114 = y19;
            m113 = r19;
        }
        u32 v102 = self->mUnk290;
        u32 v103 = At<u32>(G_71019E99C4, 0);
        u32 v104 = At<u32>(G_71019E99C4, 0x10);
        u32 v105 = At<u32>(G_71019E99C4, 0x8);
        u64 m476;
        u64 m477;
        if (v103 == v102) {
            u64 v106 = At<u64>((void*)m50, 0x10);
            u64 v107 = self->mUnk30;
            u64 v108 = At<u64>((void*)v106, 0x8);
            u64 t29 = (u64)((u8*)v108) + 0x7F5F0ull;
            u64 v109 = At<u64>((void*)t29, 0x0);
            u64 v110 = At<u64>((void*)v109, 0x50);
            u64 v111 = (u64)(s32)At<u32>((void*)v109, 0x48);
            u64 t30 = (u64)(v110 + (u64)(s64)(s32)(u32)v111 * (u64)(s64)(s32)0x14u);
            u64 m123;
            u64 m121;
            u64 m122;
            if ((s32)(u32)v111 < (s32)0x1u) {
                m123 = v110;
                m121 = m113;
                m122 = m114;
            } else {
                u64 t31 = (u64)(v111 + (v111 << 2));
                u32 v112 = At<u32>((void*)v107, 0x200);
                u64 t32 = (u64)(t31 << 2);
                u64 t33 = (u64)(((unsigned __int128)(u64)t32 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t34 = (u64)(t33 >> 4);
                u64 m117;
                u64 m115;
                u64 m116;
                u64 l7 = t34;
                u64 l8 = m114;
                u64 l9 = v110;
                for (;;) {
                    u64 t35 = (u64)(l7 >> 1);
                    u64 t36 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                    u64 t37 = (u64)(l7 + t36);
                    u64 t38 = (u64)(l9 + t35 * 0x14ull);
                    u32 v113 = At<u32>((void*)t38, 0x0);
                    u64 t39 = (u64)((v113 < v112) ? t37 : t35);
                    u64 t40 = (u64)((v113 < v112) ? (u64)((u64)t38 + 0x14) : l9);
                    if ((s64)t39 > (s64)0x0ull) {
                        u64 nl7 = t39;
                        u64 nl8 = t35;
                        u64 nl9 = t40;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        m117 = t40;
                        m115 = t39;
                        m116 = t35;
                        break;
                    }
                }
                m123 = m117;
                m121 = m115;
                m122 = m116;
            }
            f32 m133;
            if ((u8*)t30 == (u8*)m123) {
                m133 = 0.5f;
            } else {
                u32 v114 = At<u32>((void*)v107, 0x200);
                u32 v115 = At<u32>((void*)m123, 0x0);
                f32 m128;
                if (v114 >= v115) {
                    u64 v116 = At<u64>((void*)v109, 0x60);
                    f32 m124;
                    if (v116 == 0) {
                        m124 = 0.5f;
                    } else {
                        u64 t41 = (u64)(m123 - v110);
                        u64 t42 = (u64)((s64)t41 >> 2);
                        u64 t43 = (u64)(t42 * 0x3333333333333338ull);
                        u64 t44 = (u64)((u8*)v116) + t43;
                        f32 v117 = At<f32>((void*)t44, 0x0);
                        f32 t45 = v117 + 0.5f;
                        m124 = t45;
                    }
                    m128 = m124;
                } else {
                    m128 = 0.5f;
                }
                m133 = m128;
            }
            u32 t46 = (u32)(__builtin_floorf(m133) != __builtin_floorf(m133) ? 0 : __builtin_floorf(m133) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m133) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m133));
            u64 m222;
            u64 m223;
            if ((s32)t46 >= (s32)0x1u) {
                u64 v118 = self->mUnk10;
                u32 v119 = At<u32>(G_71019E99C4, 0xC);
                u32 v120 = At<u32>(G_71019E99C4, 0x14);
                u32 t47 = (u32)((v105 == v102) ? v119 : v102);
                u64 v121 = At<u64>((void*)v118, 0x38);
                u32 v122 = At<u32>(G_71019E99C4, 0x4);
                u32 t48 = (u32)((v104 == v102) ? v120 : t47);
                u32 v123 = At<u32>((void*)v118, 0x30);
                u32 t49 = (u32)((v103 == v102) ? v122 : t48);
                At<u32>(loc18, 0x84) = t49;
                u64 t50 = (u64)(s32)v123;
                u64 t51 = (u64)(v121 + (t50 << 6));
                u32 m164;
                u64 m163;
                u64 m161;
                u64 m158;
                u64 m159;
                u32 m160;
                if (t49 == 0) {
                    u32 m150;
                    u64 m149;
                    u64 m147;
                    u64 m144;
                    u64 m145;
                    u32 m146;
                    if (v123 == 0) {
                        u32 v124 = At<u32>(loc18, 0x84);
                        m150 = v123;
                        m149 = v121;
                        m147 = v121;
                        m144 = m121;
                        m145 = m122;
                        m146 = v124;
                    } else {
                        u64 t52 = (u64)(t50 << 6);
                        u64 m141;
                        u64 m139;
                        u64 m140;
                        f32 l10 = m133;
                        u64 l11 = m121;
                        u64 l12 = m122;
                        u64 l13 = t52;
                        u64 l14 = v121;
                        for (;;) {
                            u64 v125 = At<u64>((void*)l14, 0x20);
                            if (v125 == 0) {
                                u64 t53 = (u64)(l13 - 0x40ull);
                                if (l13 != 0x40ull) {
                                    u64 nl11 = v125;
                                    u64 nl13 = t53;
                                    u64 nl14 = (u64)((u64)l14 + 0x40);
                                    l11 = nl11;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    m141 = t51;
                                    m139 = v125;
                                    m140 = l12;
                                    break;
                                }
                            } else {
                                u64 v126 = At<u64>((void*)v125, 0x0);
                                u64 v127 = At<u64>((void*)v126, 0x10);
                                Pair2 p28 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v127)(v125, l12, 0x0, 0x0, 0x0, l10, 0.0f, 0.0f, 0.0f);
                                u64 r28 = p28.x;
                                u64 y28 = p28.y;
                                if ((u32)r28 == 0xCEAE520u) {
                                    m141 = l14;
                                    m139 = r28;
                                    m140 = y28;
                                    break;
                                } else {
                                    u64 t54 = (u64)(l13 - 0x40ull);
                                    if (l13 != 0x40ull) {
                                        f32 nl10 = 0.0f;
                                        u64 nl11 = r28;
                                        u64 nl12 = y28;
                                        u64 nl13 = t54;
                                        u64 nl14 = (u64)((u64)l14 + 0x40);
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    } else {
                                        m141 = t51;
                                        m139 = r28;
                                        m140 = y28;
                                        break;
                                    }
                                }
                            }
                        }
                        u64 v128 = At<u64>((void*)v118, 0x38);
                        u32 v129 = At<u32>((void*)v118, 0x30);
                        u32 v130 = At<u32>(loc18, 0x84);
                        m150 = v129;
                        m149 = v128;
                        m147 = m141;
                        m144 = m139;
                        m145 = m140;
                        m146 = v130;
                    }
                    m164 = m150;
                    m163 = m149;
                    m161 = m147;
                    m158 = m144;
                    m159 = m145;
                    m160 = m146;
                } else {
                    u64 m156;
                    if (v123 == 0) {
                        m156 = v121;
                    } else {
                        u64 t55 = (u64)(t50 << 6);
                        u64 m152;
                        u64 l15 = 0x0;
                        for (;;) {
                            u64 t56 = (u64)((u8*)v121) + l15;
                            u32 v131 = At<u32>((void*)t56, 0x0);
                            if (t49 == v131) {
                                u64 t57 = (u64)(v121 + l15);
                                m152 = t57;
                                break;
                            } else {
                                if (t55 != (u64)((u64)l15 + 0x40)) {
                                    l15 = (u64)((u64)l15 + 0x40);
                                    continue;
                                } else {
                                    m152 = t51;
                                    break;
                                }
                            }
                        }
                        m156 = m152;
                    }
                    m164 = v123;
                    m163 = v121;
                    m161 = m156;
                    m158 = m121;
                    m159 = m122;
                    m160 = t49;
                }
                u64 t58 = (u64)(s32)m164;
                u64 t59 = (u64)(m163 + (t58 << 6));
                u64 m198;
                u64 m199;
                if ((u8*)m161 == (u8*)t59) {
                    m198 = m158;
                    m199 = m159;
                } else {
                    u64 m193;
                    u64 m194;
                    u64 l16 = m158;
                    u64 l17 = m159;
                    u64 l18 = (u64)m160;
                    u64 l19 = m161;
                    for (;;) {
                        u64 v132 = At<u64>((void*)l19, 0x20);
                        u32 v133 = At<u32>((void*)v132, 0x8);
                        u64 m178;
                        u64 m176;
                        u64 m177;
                        if (v133 != t46) {
                            m178 = l18;
                            m176 = l16;
                            m177 = l17;
                        } else {
                            At<u64>(loc18, 0x68) = 0x0;
                            At<void*>(loc18, 0x70) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                            Pair2 p29 = Fn_FireConnection(self, m50, l19, (loc18 + 0x68), (loc18 + 0x30));
                            u64 r29 = p29.x;
                            u64 y29 = p29.y;
                            u64 v134 = At<u64>(loc18, 0x70);
                            u32 m168;
                            u32 t65 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m168 = t65;
                            u32 v135 = At<u32>(loc18, 0x84);
                            u32 m175;
                            u64 m173;
                            u64 m174;
                            if ((s32)m168 <= (s32)0x0u) {
                                u64 v136 = At<u64>(loc18, 0x70);
                                u64 v137 = At<u64>((void*)v136, 0x0);
                                u64 v138 = At<u64>((void*)v137, 0x8);
                                Pair2 p30 = ((Pair2 (*)(u64))v138)(v136);
                                u64 r30 = p30.x;
                                u64 y30 = p30.y;
                                u32 v139 = At<u32>(loc18, 0x84);
                                m175 = v139;
                                m173 = r30;
                                m174 = y30;
                            } else {
                                m175 = v135;
                                m173 = r29;
                                m174 = y29;
                            }
                            m178 = (u64)m175;
                            m176 = m173;
                            m177 = m174;
                        }
                        u64 v140 = At<u64>((void*)v118, 0x38);
                        u64 v141 = (u64)(s32)At<u32>((void*)v118, 0x30);
                        u64 t68 = (u64)(v140 + (v141 << 6));
                        u32 v142 = G_71019E7CA8;
                        u64 m192;
                        u64 m189;
                        u64 m190;
                        u64 m191;
                        if ((u32)m178 == v142) {
                            u64 m184;
                            u64 m182;
                            u64 m183;
                            if ((u8*)((u64)l19 + 0x40) == (u8*)t68) {
                                m184 = (u64)((u64)l19 + 0x40);
                                m182 = m176;
                                m183 = m177;
                            } else {
                                u64 m181;
                                u64 m179;
                                u64 m180;
                                u64 l20 = m176;
                                u64 l21 = m177;
                                u64 l22 = (u64)((u64)l19 + 0x40);
                                for (;;) {
                                    u64 v143 = At<u64>((void*)l22, 0x20);
                                    if (v143 == 0) {
                                        if ((u8*)((u64)l22 + 0x40) != (u8*)t68) {
                                            u64 nl20 = v143;
                                            u64 nl22 = (u64)((u64)l22 + 0x40);
                                            l20 = nl20;
                                            l22 = nl22;
                                            continue;
                                        } else {
                                            m181 = t68;
                                            m179 = v143;
                                            m180 = l21;
                                            break;
                                        }
                                    } else {
                                        u64 v144 = At<u64>((void*)v143, 0x0);
                                        u64 v145 = At<u64>((void*)v144, 0x10);
                                        Pair2 p31 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v145)(v143, l21, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                        u64 r31 = p31.x;
                                        u64 y31 = p31.y;
                                        if ((u32)r31 == 0xCEAE520u) {
                                            m181 = l22;
                                            m179 = r31;
                                            m180 = y31;
                                            break;
                                        } else {
                                            if ((u8*)((u64)l22 + 0x40) != (u8*)t68) {
                                                u64 nl20 = r31;
                                                u64 nl21 = y31;
                                                u64 nl22 = (u64)((u64)l22 + 0x40);
                                                l20 = nl20;
                                                l21 = nl21;
                                                l22 = nl22;
                                                continue;
                                            } else {
                                                m181 = t68;
                                                m179 = r31;
                                                m180 = y31;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m184 = m181;
                                m182 = m179;
                                m183 = m180;
                            }
                            u32 v146 = At<u32>(loc18, 0x84);
                            m192 = m184;
                            m189 = m182;
                            m190 = m183;
                            m191 = (u64)v146;
                        } else {
                            u64 m187;
                            if ((u8*)((u64)l19 + 0x40) == (u8*)t68) {
                                m187 = (u64)((u64)l19 + 0x40);
                            } else {
                                u64 m185;
                                u64 l23 = (u64)((u64)l19 + 0x40);
                                for (;;) {
                                    u32 v147 = At<u32>((void*)l23, 0x0);
                                    if ((u32)m178 == v147) {
                                        m185 = l23;
                                        break;
                                    } else {
                                        if ((u8*)((u64)l23 + 0x40) != (u8*)t68) {
                                            l23 = (u64)((u64)l23 + 0x40);
                                            continue;
                                        } else {
                                            m185 = t68;
                                            break;
                                        }
                                    }
                                }
                                m187 = m185;
                            }
                            m192 = m187;
                            m189 = m176;
                            m190 = m177;
                            m191 = m178;
                        }
                        if ((u8*)m192 != (u8*)t59) {
                            u64 nl16 = m189;
                            u64 nl17 = m190;
                            u64 nl18 = m191;
                            u64 nl19 = m192;
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            m193 = m189;
                            m194 = m190;
                            break;
                        }
                    }
                    m198 = m193;
                    m199 = m194;
                }
                m222 = m198;
                m223 = m199;
            } else {
                At<u64>(loc18, 0x68) = 0x0;
                At<void*>(loc18, 0x70) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u64 v148 = self->mUnk10;
                u64 v149 = (u64)(s32)At<u32>((void*)v148, 0x30);
                u64 m214;
                u64 m213;
                if ((u32)v149 == 0) {
                    m214 = m122;
                    m213 = m121;
                } else {
                    u64 v150 = At<u64>((void*)v148, 0x38);
                    u64 t73 = (u64)(v149 << 6);
                    u64 m210;
                    u64 m209;
                    f32 l24 = m133;
                    u64 l25 = m121;
                    u64 l26 = m122;
                    u64 l27 = v150;
                    u64 l28 = t73;
                    for (;;) {
                        u32 v151 = At<u32>((void*)l27, 0x0);
                        u64 m206;
                        u64 m207;
                        if (v151 != v102) {
                            m206 = l25;
                            m207 = l26;
                        } else {
                            Pair2 p32 = Fn_FireConnection(self, m50, l27, (loc18 + 0x68), (loc18 + 0x30));
                            u64 r32 = p32.x;
                            u64 y32 = p32.y;
                            m206 = r32;
                            m207 = y32;
                        }
                        u64 t74 = (u64)(l28 - 0x40ull);
                        if (l28 != 0x40ull) {
                            u64 nl25 = m206;
                            u64 nl26 = m207;
                            u64 nl27 = (u64)((u64)l27 + 0x40);
                            u64 nl28 = t74;
                            l25 = nl25;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            continue;
                        } else {
                            m210 = m207;
                            m209 = m206;
                            break;
                        }
                    }
                    m214 = m210;
                    m213 = m209;
                }
                u64 v152 = At<u64>(loc18, 0x70);
                u32 m218;
                u32 t76 = __atomic_sub_fetch((u32*)((u8*)v152 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m218 = t76;
                u64 m220;
                u64 m221;
                if ((s32)m218 <= (s32)0x0u) {
                    u64 v153 = At<u64>(loc18, 0x70);
                    u64 v154 = At<u64>((void*)v153, 0x0);
                    u64 v155 = At<u64>((void*)v154, 0x8);
                    Pair2 p33 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v155)(v153, m214, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 r33 = p33.x;
                    u64 y33 = p33.y;
                    m220 = r33;
                    m221 = y33;
                } else {
                    m220 = m213;
                    m221 = m214;
                }
                m222 = m220;
                m223 = m221;
            }
            m476 = m222;
            m477 = m223;
        } else {
            u64 m471;
            u64 m472;
            if (v104 == v102) {
                u64 v156 = At<u64>((void*)m50, 0x10);
                u64 v157 = self->mUnk30;
                u64 v158 = At<u64>((void*)v156, 0x8);
                u64 t79 = (u64)((u8*)v158) + 0x7F5F0ull;
                u64 v159 = At<u64>((void*)t79, 0x0);
                u64 v160 = At<u64>((void*)v159, 0x50);
                u64 v161 = (u64)(s32)At<u32>((void*)v159, 0x48);
                u64 t80 = (u64)(v160 + (u64)(s64)(s32)(u32)v161 * (u64)(s64)(s32)0x14u);
                u64 m235;
                u64 m233;
                u64 m234;
                if ((s32)(u32)v161 < (s32)0x1u) {
                    m235 = v160;
                    m233 = m113;
                    m234 = m114;
                } else {
                    u64 t81 = (u64)(v161 + (v161 << 2));
                    u32 v162 = At<u32>((void*)v157, 0x200);
                    u64 t82 = (u64)(t81 << 2);
                    u64 t83 = (u64)(((unsigned __int128)(u64)t82 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t84 = (u64)(t83 >> 4);
                    u64 m229;
                    u64 m227;
                    u64 m228;
                    u64 l29 = t84;
                    u64 l30 = m114;
                    u64 l31 = v160;
                    for (;;) {
                        u64 t85 = (u64)(l29 >> 1);
                        u64 t86 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l29 >> 1));
                        u64 t87 = (u64)(l29 + t86);
                        u64 t88 = (u64)(l31 + t85 * 0x14ull);
                        u32 v163 = At<u32>((void*)t88, 0x0);
                        u64 t89 = (u64)((v163 < v162) ? t87 : t85);
                        u64 t90 = (u64)((v163 < v162) ? (u64)((u64)t88 + 0x14) : l31);
                        if ((s64)t89 > (s64)0x0ull) {
                            u64 nl29 = t89;
                            u64 nl30 = t85;
                            u64 nl31 = t90;
                            l29 = nl29;
                            l30 = nl30;
                            l31 = nl31;
                            continue;
                        } else {
                            m229 = t90;
                            m227 = t89;
                            m228 = t85;
                            break;
                        }
                    }
                    m235 = m229;
                    m233 = m227;
                    m234 = m228;
                }
                f32 m245;
                if ((u8*)t80 == (u8*)m235) {
                    m245 = 0.5f;
                } else {
                    u32 v164 = At<u32>((void*)v157, 0x200);
                    u32 v165 = At<u32>((void*)m235, 0x0);
                    f32 m240;
                    if (v164 >= v165) {
                        u64 v166 = At<u64>((void*)v159, 0x60);
                        f32 m236;
                        if (v166 == 0) {
                            m236 = 0.5f;
                        } else {
                            u64 t91 = (u64)(m235 - v160);
                            u64 t92 = (u64)((s64)t91 >> 2);
                            u64 t93 = (u64)(t92 * 0x3333333333333338ull);
                            u64 t94 = (u64)((u8*)v166) + t93;
                            f32 v167 = At<f32>((void*)t94, 0x0);
                            f32 t95 = v167 + 0.5f;
                            m236 = t95;
                        }
                        m240 = m236;
                    } else {
                        m240 = 0.5f;
                    }
                    m245 = m240;
                }
                u32 t96 = (u32)(__builtin_floorf(m245) != __builtin_floorf(m245) ? 0 : __builtin_floorf(m245) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m245) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m245));
                u64 m334;
                u64 m335;
                if ((s32)t96 >= (s32)0x1u) {
                    u64 v168 = self->mUnk10;
                    u32 v169 = At<u32>(G_71019E99C4, 0xC);
                    u32 v170 = At<u32>(G_71019E99C4, 0x14);
                    u32 t97 = (u32)((v105 == v102) ? v169 : v102);
                    u64 v171 = At<u64>((void*)v168, 0x38);
                    u32 v172 = At<u32>(G_71019E99C4, 0x4);
                    u32 t98 = (u32)((v104 == v102) ? v170 : t97);
                    u32 v173 = At<u32>((void*)v168, 0x30);
                    u32 t99 = (u32)((v103 == v102) ? v172 : t98);
                    At<u32>(loc18, 0x84) = t99;
                    u64 t100 = (u64)(s32)v173;
                    u64 t101 = (u64)(v171 + (t100 << 6));
                    u32 m276;
                    u64 m275;
                    u64 m273;
                    u64 m270;
                    u64 m271;
                    u32 m272;
                    if (t99 == 0) {
                        u32 m262;
                        u64 m261;
                        u64 m259;
                        u64 m256;
                        u64 m257;
                        u32 m258;
                        if (v173 == 0) {
                            u32 v174 = At<u32>(loc18, 0x84);
                            m262 = v173;
                            m261 = v171;
                            m259 = v171;
                            m256 = m233;
                            m257 = m234;
                            m258 = v174;
                        } else {
                            u64 t102 = (u64)(t100 << 6);
                            u64 m253;
                            u64 m251;
                            u64 m252;
                            f32 l32 = m245;
                            u64 l33 = m233;
                            u64 l34 = m234;
                            u64 l35 = t102;
                            u64 l36 = v171;
                            for (;;) {
                                u64 v175 = At<u64>((void*)l36, 0x20);
                                if (v175 == 0) {
                                    u64 t103 = (u64)(l35 - 0x40ull);
                                    if (l35 != 0x40ull) {
                                        u64 nl33 = v175;
                                        u64 nl35 = t103;
                                        u64 nl36 = (u64)((u64)l36 + 0x40);
                                        l33 = nl33;
                                        l35 = nl35;
                                        l36 = nl36;
                                        continue;
                                    } else {
                                        m253 = t101;
                                        m251 = v175;
                                        m252 = l34;
                                        break;
                                    }
                                } else {
                                    u64 v176 = At<u64>((void*)v175, 0x0);
                                    u64 v177 = At<u64>((void*)v176, 0x10);
                                    Pair2 p34 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v177)(v175, l34, 0x0, 0x0, 0x0, l32, 0.0f, 0.0f, 0.0f);
                                    u64 r34 = p34.x;
                                    u64 y34 = p34.y;
                                    if ((u32)r34 == 0xCEAE520u) {
                                        m253 = l36;
                                        m251 = r34;
                                        m252 = y34;
                                        break;
                                    } else {
                                        u64 t104 = (u64)(l35 - 0x40ull);
                                        if (l35 != 0x40ull) {
                                            f32 nl32 = 0.0f;
                                            u64 nl33 = r34;
                                            u64 nl34 = y34;
                                            u64 nl35 = t104;
                                            u64 nl36 = (u64)((u64)l36 + 0x40);
                                            l32 = nl32;
                                            l33 = nl33;
                                            l34 = nl34;
                                            l35 = nl35;
                                            l36 = nl36;
                                            continue;
                                        } else {
                                            m253 = t101;
                                            m251 = r34;
                                            m252 = y34;
                                            break;
                                        }
                                    }
                                }
                            }
                            u64 v178 = At<u64>((void*)v168, 0x38);
                            u32 v179 = At<u32>((void*)v168, 0x30);
                            u32 v180 = At<u32>(loc18, 0x84);
                            m262 = v179;
                            m261 = v178;
                            m259 = m253;
                            m256 = m251;
                            m257 = m252;
                            m258 = v180;
                        }
                        m276 = m262;
                        m275 = m261;
                        m273 = m259;
                        m270 = m256;
                        m271 = m257;
                        m272 = m258;
                    } else {
                        u64 m268;
                        if (v173 == 0) {
                            m268 = v171;
                        } else {
                            u64 t105 = (u64)(t100 << 6);
                            u64 m264;
                            u64 l37 = 0x0;
                            for (;;) {
                                u64 t106 = (u64)((u8*)v171) + l37;
                                u32 v181 = At<u32>((void*)t106, 0x0);
                                if (t99 == v181) {
                                    u64 t107 = (u64)(v171 + l37);
                                    m264 = t107;
                                    break;
                                } else {
                                    if (t105 != (u64)((u64)l37 + 0x40)) {
                                        l37 = (u64)((u64)l37 + 0x40);
                                        continue;
                                    } else {
                                        m264 = t101;
                                        break;
                                    }
                                }
                            }
                            m268 = m264;
                        }
                        m276 = v173;
                        m275 = v171;
                        m273 = m268;
                        m270 = m233;
                        m271 = m234;
                        m272 = t99;
                    }
                    u64 t108 = (u64)(s32)m276;
                    u64 t109 = (u64)(m275 + (t108 << 6));
                    u64 m310;
                    u64 m311;
                    if ((u8*)m273 == (u8*)t109) {
                        m310 = m270;
                        m311 = m271;
                    } else {
                        u64 m305;
                        u64 m306;
                        u64 l38 = m270;
                        u64 l39 = m271;
                        u64 l40 = (u64)m272;
                        u64 l41 = m273;
                        for (;;) {
                            u64 v182 = At<u64>((void*)l41, 0x20);
                            u32 v183 = At<u32>((void*)v182, 0x8);
                            u64 m290;
                            u64 m288;
                            u64 m289;
                            if (v183 != t96) {
                                m290 = l40;
                                m288 = l38;
                                m289 = l39;
                            } else {
                                At<u64>(loc18, 0x68) = 0x0;
                                At<void*>(loc18, 0x70) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                Pair2 p35 = Fn_FireConnection(self, m50, l41, (loc18 + 0x68), (loc18 + 0x30));
                                u64 r35 = p35.x;
                                u64 y35 = p35.y;
                                u64 v184 = At<u64>(loc18, 0x70);
                                u32 m280;
                                u32 t115 = __atomic_sub_fetch((u32*)((u8*)v184 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m280 = t115;
                                u32 v185 = At<u32>(loc18, 0x84);
                                u32 m287;
                                u64 m285;
                                u64 m286;
                                if ((s32)m280 <= (s32)0x0u) {
                                    u64 v186 = At<u64>(loc18, 0x70);
                                    u64 v187 = At<u64>((void*)v186, 0x0);
                                    u64 v188 = At<u64>((void*)v187, 0x8);
                                    Pair2 p36 = ((Pair2 (*)(u64))v188)(v186);
                                    u64 r36 = p36.x;
                                    u64 y36 = p36.y;
                                    u32 v189 = At<u32>(loc18, 0x84);
                                    m287 = v189;
                                    m285 = r36;
                                    m286 = y36;
                                } else {
                                    m287 = v185;
                                    m285 = r35;
                                    m286 = y35;
                                }
                                m290 = (u64)m287;
                                m288 = m285;
                                m289 = m286;
                            }
                            u64 v190 = At<u64>((void*)v168, 0x38);
                            u64 v191 = (u64)(s32)At<u32>((void*)v168, 0x30);
                            u64 t118 = (u64)(v190 + (v191 << 6));
                            u32 v192 = G_71019E7CA8;
                            u64 m304;
                            u64 m301;
                            u64 m302;
                            u64 m303;
                            if ((u32)m290 == v192) {
                                u64 m296;
                                u64 m294;
                                u64 m295;
                                if ((u8*)((u64)l41 + 0x40) == (u8*)t118) {
                                    m296 = (u64)((u64)l41 + 0x40);
                                    m294 = m288;
                                    m295 = m289;
                                } else {
                                    u64 m293;
                                    u64 m291;
                                    u64 m292;
                                    u64 l42 = m288;
                                    u64 l43 = m289;
                                    u64 l44 = (u64)((u64)l41 + 0x40);
                                    for (;;) {
                                        u64 v193 = At<u64>((void*)l44, 0x20);
                                        if (v193 == 0) {
                                            if ((u8*)((u64)l44 + 0x40) != (u8*)t118) {
                                                u64 nl42 = v193;
                                                u64 nl44 = (u64)((u64)l44 + 0x40);
                                                l42 = nl42;
                                                l44 = nl44;
                                                continue;
                                            } else {
                                                m293 = t118;
                                                m291 = v193;
                                                m292 = l43;
                                                break;
                                            }
                                        } else {
                                            u64 v194 = At<u64>((void*)v193, 0x0);
                                            u64 v195 = At<u64>((void*)v194, 0x10);
                                            Pair2 p37 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v195)(v193, l43, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                            u64 r37 = p37.x;
                                            u64 y37 = p37.y;
                                            if ((u32)r37 == 0xCEAE520u) {
                                                m293 = l44;
                                                m291 = r37;
                                                m292 = y37;
                                                break;
                                            } else {
                                                if ((u8*)((u64)l44 + 0x40) != (u8*)t118) {
                                                    u64 nl42 = r37;
                                                    u64 nl43 = y37;
                                                    u64 nl44 = (u64)((u64)l44 + 0x40);
                                                    l42 = nl42;
                                                    l43 = nl43;
                                                    l44 = nl44;
                                                    continue;
                                                } else {
                                                    m293 = t118;
                                                    m291 = r37;
                                                    m292 = y37;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m296 = m293;
                                    m294 = m291;
                                    m295 = m292;
                                }
                                u32 v196 = At<u32>(loc18, 0x84);
                                m304 = m296;
                                m301 = m294;
                                m302 = m295;
                                m303 = (u64)v196;
                            } else {
                                u64 m299;
                                if ((u8*)((u64)l41 + 0x40) == (u8*)t118) {
                                    m299 = (u64)((u64)l41 + 0x40);
                                } else {
                                    u64 m297;
                                    u64 l45 = (u64)((u64)l41 + 0x40);
                                    for (;;) {
                                        u32 v197 = At<u32>((void*)l45, 0x0);
                                        if ((u32)m290 == v197) {
                                            m297 = l45;
                                            break;
                                        } else {
                                            if ((u8*)((u64)l45 + 0x40) != (u8*)t118) {
                                                l45 = (u64)((u64)l45 + 0x40);
                                                continue;
                                            } else {
                                                m297 = t118;
                                                break;
                                            }
                                        }
                                    }
                                    m299 = m297;
                                }
                                m304 = m299;
                                m301 = m288;
                                m302 = m289;
                                m303 = m290;
                            }
                            if ((u8*)m304 != (u8*)t109) {
                                u64 nl38 = m301;
                                u64 nl39 = m302;
                                u64 nl40 = m303;
                                u64 nl41 = m304;
                                l38 = nl38;
                                l39 = nl39;
                                l40 = nl40;
                                l41 = nl41;
                                continue;
                            } else {
                                m305 = m301;
                                m306 = m302;
                                break;
                            }
                        }
                        m310 = m305;
                        m311 = m306;
                    }
                    m334 = m310;
                    m335 = m311;
                } else {
                    At<u64>(loc18, 0x68) = 0x0;
                    At<void*>(loc18, 0x70) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v198 = self->mUnk10;
                    u64 v199 = (u64)(s32)At<u32>((void*)v198, 0x30);
                    u64 m326;
                    u64 m325;
                    if ((u32)v199 == 0) {
                        m326 = m234;
                        m325 = m233;
                    } else {
                        u64 v200 = At<u64>((void*)v198, 0x38);
                        u64 t123 = (u64)(v199 << 6);
                        u64 m322;
                        u64 m321;
                        f32 l46 = m245;
                        u64 l47 = m233;
                        u64 l48 = m234;
                        u64 l49 = v200;
                        u64 l50 = t123;
                        for (;;) {
                            u32 v201 = At<u32>((void*)l49, 0x0);
                            u64 m318;
                            u64 m319;
                            if (v201 != v102) {
                                m318 = l47;
                                m319 = l48;
                            } else {
                                Pair2 p38 = Fn_FireConnection(self, m50, l49, (loc18 + 0x68), (loc18 + 0x30));
                                u64 r38 = p38.x;
                                u64 y38 = p38.y;
                                m318 = r38;
                                m319 = y38;
                            }
                            u64 t124 = (u64)(l50 - 0x40ull);
                            if (l50 != 0x40ull) {
                                u64 nl47 = m318;
                                u64 nl48 = m319;
                                u64 nl49 = (u64)((u64)l49 + 0x40);
                                u64 nl50 = t124;
                                l47 = nl47;
                                l48 = nl48;
                                l49 = nl49;
                                l50 = nl50;
                                continue;
                            } else {
                                m322 = m319;
                                m321 = m318;
                                break;
                            }
                        }
                        m326 = m322;
                        m325 = m321;
                    }
                    u64 v202 = At<u64>(loc18, 0x70);
                    u32 m330;
                    u32 t126 = __atomic_sub_fetch((u32*)((u8*)v202 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m330 = t126;
                    u64 m332;
                    u64 m333;
                    if ((s32)m330 <= (s32)0x0u) {
                        u64 v203 = At<u64>(loc18, 0x70);
                        u64 v204 = At<u64>((void*)v203, 0x0);
                        u64 v205 = At<u64>((void*)v204, 0x8);
                        Pair2 p39 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v205)(v203, m326, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 r39 = p39.x;
                        u64 y39 = p39.y;
                        m332 = r39;
                        m333 = y39;
                    } else {
                        m332 = m325;
                        m333 = m326;
                    }
                    m334 = m332;
                    m335 = m333;
                }
                m471 = m334;
                m472 = m335;
            } else {
                u64 m466;
                u64 m467;
                if (v105 != v102) {
                    At<u64>(loc18, 0x68) = 0x0;
                    At<void*>(loc18, 0x70) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v206 = self->mUnk10;
                    u64 v207 = (u64)(s32)At<u32>((void*)v206, 0x30);
                    u64 m346;
                    u64 m347;
                    if ((u32)v207 == 0) {
                        m346 = m113;
                        m347 = m114;
                    } else {
                        u64 v208 = At<u64>((void*)v206, 0x38);
                        u64 t133 = (u64)(v207 << 6);
                        u64 m343;
                        u64 m344;
                        u64 l51 = m113;
                        u64 l52 = m114;
                        u64 l53 = v208;
                        u64 l54 = t133;
                        for (;;) {
                            u32 v209 = At<u32>((void*)l53, 0x0);
                            u64 m341;
                            u64 m342;
                            if (v209 != v102) {
                                m341 = l51;
                                m342 = l52;
                            } else {
                                Pair2 p40 = Fn_FireConnection(self, m50, l53, (loc18 + 0x68), (loc18 + 0x30));
                                u64 r40 = p40.x;
                                u64 y40 = p40.y;
                                m341 = r40;
                                m342 = y40;
                            }
                            u64 t134 = (u64)(l54 - 0x40ull);
                            if (l54 != 0x40ull) {
                                u64 nl51 = m341;
                                u64 nl52 = m342;
                                u64 nl53 = (u64)((u64)l53 + 0x40);
                                u64 nl54 = t134;
                                l51 = nl51;
                                l52 = nl52;
                                l53 = nl53;
                                l54 = nl54;
                                continue;
                            } else {
                                m343 = m341;
                                m344 = m342;
                                break;
                            }
                        }
                        m346 = m343;
                        m347 = m344;
                    }
                    u64 v210 = At<u64>(loc18, 0x70);
                    u32 m351;
                    u32 t136 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m351 = t136;
                    u64 m352;
                    u64 m353;
                    if ((s32)m351 <= (s32)0x0u) {
                        u64 v211 = At<u64>(loc18, 0x70);
                        u64 v212 = At<u64>((void*)v211, 0x0);
                        u64 v213 = At<u64>((void*)v212, 0x8);
                        Pair2 p41 = ((Pair2 (*)(u64, f32, f32, f32, f32))v213)(v211, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 r41 = p41.x;
                        u64 y41 = p41.y;
                        m352 = r41;
                        m353 = y41;
                    } else {
                        m352 = m346;
                        m353 = m347;
                    }
                    m466 = m352;
                    m467 = m353;
                } else {
                    u64 v214 = At<u64>((void*)m50, 0x10);
                    u64 v215 = self->mUnk30;
                    u64 v216 = At<u64>((void*)v214, 0x8);
                    u64 t139 = (u64)((u8*)v216) + 0x7F5F0ull;
                    u64 v217 = At<u64>((void*)t139, 0x0);
                    u64 v218 = At<u64>((void*)v217, 0x50);
                    u64 v219 = (u64)(s32)At<u32>((void*)v217, 0x48);
                    u64 t140 = (u64)(v218 + (u64)(s64)(s32)(u32)v219 * (u64)(s64)(s32)0x14u);
                    u64 m362;
                    u64 m360;
                    u64 m361;
                    if ((s32)(u32)v219 < (s32)0x1u) {
                        m362 = v218;
                        m360 = m113;
                        m361 = m114;
                    } else {
                        u64 t141 = (u64)(v219 + (v219 << 2));
                        u32 v220 = At<u32>((void*)v215, 0x200);
                        u64 t142 = (u64)(t141 << 2);
                        u64 t143 = (u64)(((unsigned __int128)(u64)t142 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t144 = (u64)(t143 >> 4);
                        u64 m356;
                        u64 m354;
                        u64 m355;
                        u64 l55 = t144;
                        u64 l56 = m114;
                        u64 l57 = v218;
                        for (;;) {
                            u64 t145 = (u64)(l55 >> 1);
                            u64 t146 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l55 >> 1));
                            u64 t147 = (u64)(l55 + t146);
                            u64 t148 = (u64)(l57 + t145 * 0x14ull);
                            u32 v221 = At<u32>((void*)t148, 0x0);
                            u64 t149 = (u64)((v221 < v220) ? t147 : t145);
                            u64 t150 = (u64)((v221 < v220) ? (u64)((u64)t148 + 0x14) : l57);
                            if ((s64)t149 > (s64)0x0ull) {
                                u64 nl55 = t149;
                                u64 nl56 = t145;
                                u64 nl57 = t150;
                                l55 = nl55;
                                l56 = nl56;
                                l57 = nl57;
                                continue;
                            } else {
                                m356 = t150;
                                m354 = t149;
                                m355 = t145;
                                break;
                            }
                        }
                        m362 = m356;
                        m360 = m354;
                        m361 = m355;
                    }
                    f32 m372;
                    if ((u8*)t140 == (u8*)m362) {
                        m372 = 0.5f;
                    } else {
                        u32 v222 = At<u32>((void*)v215, 0x200);
                        u32 v223 = At<u32>((void*)m362, 0x0);
                        f32 m367;
                        if (v222 >= v223) {
                            u64 v224 = At<u64>((void*)v217, 0x60);
                            f32 m363;
                            if (v224 == 0) {
                                m363 = 0.5f;
                            } else {
                                u64 t151 = (u64)(m362 - v218);
                                u64 t152 = (u64)((s64)t151 >> 2);
                                u64 t153 = (u64)(t152 * 0x3333333333333338ull);
                                u64 t154 = (u64)((u8*)v224) + t153;
                                f32 v225 = At<f32>((void*)t154, 0x0);
                                f32 t155 = v225 + 0.5f;
                                m363 = t155;
                            }
                            m367 = m363;
                        } else {
                            m367 = 0.5f;
                        }
                        m372 = m367;
                    }
                    u32 t156 = (u32)(__builtin_floorf(m372) != __builtin_floorf(m372) ? 0 : __builtin_floorf(m372) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(m372) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(m372));
                    u64 m461;
                    u64 m462;
                    if ((s32)t156 >= (s32)0x1u) {
                        u64 v226 = self->mUnk10;
                        u32 v227 = At<u32>(G_71019E99C4, 0xC);
                        u32 v228 = At<u32>(G_71019E99C4, 0x14);
                        u32 t157 = (u32)((v105 == v102) ? v227 : v102);
                        u64 v229 = At<u64>((void*)v226, 0x38);
                        u32 v230 = At<u32>(G_71019E99C4, 0x4);
                        u32 t158 = (u32)((v104 == v102) ? v228 : t157);
                        u32 v231 = At<u32>((void*)v226, 0x30);
                        u32 t159 = (u32)((v103 == v102) ? v230 : t158);
                        At<u32>(loc18, 0x84) = t159;
                        u64 t160 = (u64)(s32)v231;
                        u64 t161 = (u64)(v229 + (t160 << 6));
                        u32 m403;
                        u64 m402;
                        u64 m400;
                        u64 m397;
                        u64 m398;
                        u32 m399;
                        if (t159 == 0) {
                            u32 m389;
                            u64 m388;
                            u64 m386;
                            u64 m383;
                            u64 m384;
                            u32 m385;
                            if (v231 == 0) {
                                u32 v232 = At<u32>(loc18, 0x84);
                                m389 = v231;
                                m388 = v229;
                                m386 = v229;
                                m383 = m360;
                                m384 = m361;
                                m385 = v232;
                            } else {
                                u64 t162 = (u64)(t160 << 6);
                                u64 m380;
                                u64 m378;
                                u64 m379;
                                f32 l58 = m372;
                                u64 l59 = m360;
                                u64 l60 = m361;
                                u64 l61 = t162;
                                u64 l62 = v229;
                                for (;;) {
                                    u64 v233 = At<u64>((void*)l62, 0x20);
                                    if (v233 == 0) {
                                        u64 t163 = (u64)(l61 - 0x40ull);
                                        if (l61 != 0x40ull) {
                                            u64 nl59 = v233;
                                            u64 nl61 = t163;
                                            u64 nl62 = (u64)((u64)l62 + 0x40);
                                            l59 = nl59;
                                            l61 = nl61;
                                            l62 = nl62;
                                            continue;
                                        } else {
                                            m380 = t161;
                                            m378 = v233;
                                            m379 = l60;
                                            break;
                                        }
                                    } else {
                                        u64 v234 = At<u64>((void*)v233, 0x0);
                                        u64 v235 = At<u64>((void*)v234, 0x10);
                                        Pair2 p42 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v235)(v233, l60, 0x0, 0x0, 0x0, l58, 0.0f, 0.0f, 0.0f);
                                        u64 r42 = p42.x;
                                        u64 y42 = p42.y;
                                        if ((u32)r42 == 0xCEAE520u) {
                                            m380 = l62;
                                            m378 = r42;
                                            m379 = y42;
                                            break;
                                        } else {
                                            u64 t164 = (u64)(l61 - 0x40ull);
                                            if (l61 != 0x40ull) {
                                                f32 nl58 = 0.0f;
                                                u64 nl59 = r42;
                                                u64 nl60 = y42;
                                                u64 nl61 = t164;
                                                u64 nl62 = (u64)((u64)l62 + 0x40);
                                                l58 = nl58;
                                                l59 = nl59;
                                                l60 = nl60;
                                                l61 = nl61;
                                                l62 = nl62;
                                                continue;
                                            } else {
                                                m380 = t161;
                                                m378 = r42;
                                                m379 = y42;
                                                break;
                                            }
                                        }
                                    }
                                }
                                u64 v236 = At<u64>((void*)v226, 0x38);
                                u32 v237 = At<u32>((void*)v226, 0x30);
                                u32 v238 = At<u32>(loc18, 0x84);
                                m389 = v237;
                                m388 = v236;
                                m386 = m380;
                                m383 = m378;
                                m384 = m379;
                                m385 = v238;
                            }
                            m403 = m389;
                            m402 = m388;
                            m400 = m386;
                            m397 = m383;
                            m398 = m384;
                            m399 = m385;
                        } else {
                            u64 m395;
                            if (v231 == 0) {
                                m395 = v229;
                            } else {
                                u64 t165 = (u64)(t160 << 6);
                                u64 m391;
                                u64 l63 = 0x0;
                                for (;;) {
                                    u64 t166 = (u64)((u8*)v229) + l63;
                                    u32 v239 = At<u32>((void*)t166, 0x0);
                                    if (t159 == v239) {
                                        u64 t167 = (u64)(v229 + l63);
                                        m391 = t167;
                                        break;
                                    } else {
                                        if (t165 != (u64)((u64)l63 + 0x40)) {
                                            l63 = (u64)((u64)l63 + 0x40);
                                            continue;
                                        } else {
                                            m391 = t161;
                                            break;
                                        }
                                    }
                                }
                                m395 = m391;
                            }
                            m403 = v231;
                            m402 = v229;
                            m400 = m395;
                            m397 = m360;
                            m398 = m361;
                            m399 = t159;
                        }
                        u64 t168 = (u64)(s32)m403;
                        u64 t169 = (u64)(m402 + (t168 << 6));
                        u64 m437;
                        u64 m438;
                        if ((u8*)m400 == (u8*)t169) {
                            m437 = m397;
                            m438 = m398;
                        } else {
                            u64 m432;
                            u64 m433;
                            u64 l64 = m397;
                            u64 l65 = m398;
                            u64 l66 = (u64)m399;
                            u64 l67 = m400;
                            for (;;) {
                                u64 v240 = At<u64>((void*)l67, 0x20);
                                u32 v241 = At<u32>((void*)v240, 0x8);
                                u64 m417;
                                u64 m415;
                                u64 m416;
                                if (v241 != t156) {
                                    m417 = l66;
                                    m415 = l64;
                                    m416 = l65;
                                } else {
                                    At<u64>(loc18, 0x68) = 0x0;
                                    At<void*>(loc18, 0x70) = G_7101825338;
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                                    Pair2 p43 = Fn_FireConnection(self, m50, l67, (loc18 + 0x68), (loc18 + 0x30));
                                    u64 r43 = p43.x;
                                    u64 y43 = p43.y;
                                    u64 v242 = At<u64>(loc18, 0x70);
                                    u32 m407;
                                    u32 t175 = __atomic_sub_fetch((u32*)((u8*)v242 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m407 = t175;
                                    u32 v243 = At<u32>(loc18, 0x84);
                                    u32 m414;
                                    u64 m412;
                                    u64 m413;
                                    if ((s32)m407 <= (s32)0x0u) {
                                        u64 v244 = At<u64>(loc18, 0x70);
                                        u64 v245 = At<u64>((void*)v244, 0x0);
                                        u64 v246 = At<u64>((void*)v245, 0x8);
                                        Pair2 p44 = ((Pair2 (*)(u64))v246)(v244);
                                        u64 r44 = p44.x;
                                        u64 y44 = p44.y;
                                        u32 v247 = At<u32>(loc18, 0x84);
                                        m414 = v247;
                                        m412 = r44;
                                        m413 = y44;
                                    } else {
                                        m414 = v243;
                                        m412 = r43;
                                        m413 = y43;
                                    }
                                    m417 = (u64)m414;
                                    m415 = m412;
                                    m416 = m413;
                                }
                                u64 v248 = At<u64>((void*)v226, 0x38);
                                u64 v249 = (u64)(s32)At<u32>((void*)v226, 0x30);
                                u64 t178 = (u64)(v248 + (v249 << 6));
                                u32 v250 = G_71019E7CA8;
                                u64 m431;
                                u64 m428;
                                u64 m429;
                                u64 m430;
                                if ((u32)m417 == v250) {
                                    u64 m423;
                                    u64 m421;
                                    u64 m422;
                                    if ((u8*)((u64)l67 + 0x40) == (u8*)t178) {
                                        m423 = (u64)((u64)l67 + 0x40);
                                        m421 = m415;
                                        m422 = m416;
                                    } else {
                                        u64 m420;
                                        u64 m418;
                                        u64 m419;
                                        u64 l68 = m415;
                                        u64 l69 = m416;
                                        u64 l70 = (u64)((u64)l67 + 0x40);
                                        for (;;) {
                                            u64 v251 = At<u64>((void*)l70, 0x20);
                                            if (v251 == 0) {
                                                if ((u8*)((u64)l70 + 0x40) != (u8*)t178) {
                                                    u64 nl68 = v251;
                                                    u64 nl70 = (u64)((u64)l70 + 0x40);
                                                    l68 = nl68;
                                                    l70 = nl70;
                                                    continue;
                                                } else {
                                                    m420 = t178;
                                                    m418 = v251;
                                                    m419 = l69;
                                                    break;
                                                }
                                            } else {
                                                u64 v252 = At<u64>((void*)v251, 0x0);
                                                u64 v253 = At<u64>((void*)v252, 0x10);
                                                Pair2 p45 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v253)(v251, l69, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                                                u64 r45 = p45.x;
                                                u64 y45 = p45.y;
                                                if ((u32)r45 == 0xCEAE520u) {
                                                    m420 = l70;
                                                    m418 = r45;
                                                    m419 = y45;
                                                    break;
                                                } else {
                                                    if ((u8*)((u64)l70 + 0x40) != (u8*)t178) {
                                                        u64 nl68 = r45;
                                                        u64 nl69 = y45;
                                                        u64 nl70 = (u64)((u64)l70 + 0x40);
                                                        l68 = nl68;
                                                        l69 = nl69;
                                                        l70 = nl70;
                                                        continue;
                                                    } else {
                                                        m420 = t178;
                                                        m418 = r45;
                                                        m419 = y45;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m423 = m420;
                                        m421 = m418;
                                        m422 = m419;
                                    }
                                    u32 v254 = At<u32>(loc18, 0x84);
                                    m431 = m423;
                                    m428 = m421;
                                    m429 = m422;
                                    m430 = (u64)v254;
                                } else {
                                    u64 m426;
                                    if ((u8*)((u64)l67 + 0x40) == (u8*)t178) {
                                        m426 = (u64)((u64)l67 + 0x40);
                                    } else {
                                        u64 m424;
                                        u64 l71 = (u64)((u64)l67 + 0x40);
                                        for (;;) {
                                            u32 v255 = At<u32>((void*)l71, 0x0);
                                            if ((u32)m417 == v255) {
                                                m424 = l71;
                                                break;
                                            } else {
                                                if ((u8*)((u64)l71 + 0x40) != (u8*)t178) {
                                                    l71 = (u64)((u64)l71 + 0x40);
                                                    continue;
                                                } else {
                                                    m424 = t178;
                                                    break;
                                                }
                                            }
                                        }
                                        m426 = m424;
                                    }
                                    m431 = m426;
                                    m428 = m415;
                                    m429 = m416;
                                    m430 = m417;
                                }
                                if ((u8*)m431 != (u8*)t169) {
                                    u64 nl64 = m428;
                                    u64 nl65 = m429;
                                    u64 nl66 = m430;
                                    u64 nl67 = m431;
                                    l64 = nl64;
                                    l65 = nl65;
                                    l66 = nl66;
                                    l67 = nl67;
                                    continue;
                                } else {
                                    m432 = m428;
                                    m433 = m429;
                                    break;
                                }
                            }
                            m437 = m432;
                            m438 = m433;
                        }
                        m461 = m437;
                        m462 = m438;
                    } else {
                        At<u64>(loc18, 0x68) = 0x0;
                        At<void*>(loc18, 0x70) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v256 = self->mUnk10;
                        u64 v257 = (u64)(s32)At<u32>((void*)v256, 0x30);
                        u64 m453;
                        u64 m452;
                        if ((u32)v257 == 0) {
                            m453 = m361;
                            m452 = m360;
                        } else {
                            u64 v258 = At<u64>((void*)v256, 0x38);
                            u64 t183 = (u64)(v257 << 6);
                            u64 m449;
                            u64 m448;
                            f32 l72 = m372;
                            u64 l73 = m360;
                            u64 l74 = m361;
                            u64 l75 = v258;
                            u64 l76 = t183;
                            for (;;) {
                                u32 v259 = At<u32>((void*)l75, 0x0);
                                u64 m445;
                                u64 m446;
                                if (v259 != v102) {
                                    m445 = l73;
                                    m446 = l74;
                                } else {
                                    Pair2 p46 = Fn_FireConnection(self, m50, l75, (loc18 + 0x68), (loc18 + 0x30));
                                    u64 r46 = p46.x;
                                    u64 y46 = p46.y;
                                    m445 = r46;
                                    m446 = y46;
                                }
                                u64 t184 = (u64)(l76 - 0x40ull);
                                if (l76 != 0x40ull) {
                                    u64 nl73 = m445;
                                    u64 nl74 = m446;
                                    u64 nl75 = (u64)((u64)l75 + 0x40);
                                    u64 nl76 = t184;
                                    l73 = nl73;
                                    l74 = nl74;
                                    l75 = nl75;
                                    l76 = nl76;
                                    continue;
                                } else {
                                    m449 = m446;
                                    m448 = m445;
                                    break;
                                }
                            }
                            m453 = m449;
                            m452 = m448;
                        }
                        u64 v260 = At<u64>(loc18, 0x70);
                        u32 m457;
                        u32 t186 = __atomic_sub_fetch((u32*)((u8*)v260 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m457 = t186;
                        u64 m459;
                        u64 m460;
                        if ((s32)m457 <= (s32)0x0u) {
                            u64 v261 = At<u64>(loc18, 0x70);
                            u64 v262 = At<u64>((void*)v261, 0x0);
                            u64 v263 = At<u64>((void*)v262, 0x8);
                            Pair2 p47 = ((Pair2 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v263)(v261, m453, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                            u64 r47 = p47.x;
                            u64 y47 = p47.y;
                            m459 = r47;
                            m460 = y47;
                        } else {
                            m459 = m452;
                            m460 = m453;
                        }
                        m461 = m459;
                        m462 = m460;
                    }
                    m466 = m461;
                    m467 = m462;
                }
                m471 = m466;
                m472 = m467;
            }
            m476 = m471;
            m477 = m472;
        }
        u32 v264 = self->mUnk290;
        u32 v265 = At<u32>(G_71019E996C, 0);
        u64 m516;
        if (v264 != v265) {
            u32 v266 = At<u32>(G_71019E99C4, 0);
            u64 m496;
            if (v264 != v266) {
                m496 = m476;
            } else {
                u32 v267 = self->mUnk1A8;
                u64 t189 = (u64)(((s32)v267 > (s32)0x1u) ? (u64)(u64)(G_71019E99C4 + 0x74) : (u64)(u64)(G_71019E99C4 + 0x70));
                u32 v268 = At<u32>((void*)t189, 0x0);
                At<u64>(loc18, 0x68) = 0x0;
                At<void*>(loc18, 0x70) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u64 v269 = self->mUnk10;
                u64 v270 = (u64)(s32)At<u32>((void*)v269, 0x30);
                u64 m489;
                u64 m488;
                if ((u32)v270 == 0) {
                    m489 = m477;
                    m488 = m476;
                } else {
                    u64 v271 = At<u64>((void*)v269, 0x38);
                    u64 t194 = (u64)(v270 << 6);
                    u64 m486;
                    u64 m485;
                    u64 l77 = m476;
                    u64 l78 = m477;
                    u64 l79 = v271;
                    u64 l80 = t194;
                    for (;;) {
                        u32 v272 = At<u32>((void*)l79, 0x0);
                        u64 m483;
                        u64 m484;
                        if (v272 != v268) {
                            m483 = l77;
                            m484 = l78;
                        } else {
                            Pair2 p48 = Fn_FireConnection(self, m50, l79, (loc18 + 0x68), (loc18 + 0x30));
                            u64 r48 = p48.x;
                            u64 y48 = p48.y;
                            m483 = r48;
                            m484 = y48;
                        }
                        u64 t195 = (u64)(l80 - 0x40ull);
                        if (l80 != 0x40ull) {
                            u64 nl77 = m483;
                            u64 nl78 = m484;
                            u64 nl79 = (u64)((u64)l79 + 0x40);
                            u64 nl80 = t195;
                            l77 = nl77;
                            l78 = nl78;
                            l79 = nl79;
                            l80 = nl80;
                            continue;
                        } else {
                            m486 = m484;
                            m485 = m483;
                            break;
                        }
                    }
                    m489 = m486;
                    m488 = m485;
                }
                u64 v273 = At<u64>(loc18, 0x70);
                u32 m493;
                u32 t197 = __atomic_sub_fetch((u32*)((u8*)v273 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m493 = t197;
                u64 m494;
                if ((s32)m493 <= (s32)0x0u) {
                    u64 v274 = At<u64>(loc18, 0x70);
                    u64 v275 = At<u64>((void*)v274, 0x0);
                    u64 v276 = At<u64>((void*)v275, 0x8);
                    u64 r49 = ((u64 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v276)(v274, m489, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                    m494 = r49;
                } else {
                    m494 = m488;
                }
                m496 = m494;
            }
            m516 = m496;
        } else {
            u32 v277 = self->mUnk1A8;
            u64 t200 = (u64)(((s32)v277 > (s32)0x1u) ? (u64)(u64)(G_71019E99C4 + 0x6C) : (u64)(u64)(G_71019E99C4 + 0x68));
            u32 v278 = At<u32>((void*)t200, 0x0);
            At<u64>(loc18, 0x68) = 0x0;
            At<void*>(loc18, 0x70) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
            u64 v279 = self->mUnk10;
            u64 v280 = (u64)(s32)At<u32>((void*)v279, 0x30);
            u64 m509;
            u64 m508;
            if ((u32)v280 == 0) {
                m509 = m477;
                m508 = m476;
            } else {
                u64 v281 = At<u64>((void*)v279, 0x38);
                u64 t205 = (u64)(v280 << 6);
                u64 m506;
                u64 m505;
                u64 l81 = m476;
                u64 l82 = m477;
                u64 l83 = v281;
                u64 l84 = t205;
                for (;;) {
                    u32 v282 = At<u32>((void*)l83, 0x0);
                    u64 m503;
                    u64 m504;
                    if (v282 != v278) {
                        m503 = l81;
                        m504 = l82;
                    } else {
                        Pair2 p50 = Fn_FireConnection(self, m50, l83, (loc18 + 0x68), (loc18 + 0x30));
                        u64 r50 = p50.x;
                        u64 y50 = p50.y;
                        m503 = r50;
                        m504 = y50;
                    }
                    u64 t206 = (u64)(l84 - 0x40ull);
                    if (l84 != 0x40ull) {
                        u64 nl81 = m503;
                        u64 nl82 = m504;
                        u64 nl83 = (u64)((u64)l83 + 0x40);
                        u64 nl84 = t206;
                        l81 = nl81;
                        l82 = nl82;
                        l83 = nl83;
                        l84 = nl84;
                        continue;
                    } else {
                        m506 = m504;
                        m505 = m503;
                        break;
                    }
                }
                m509 = m506;
                m508 = m505;
            }
            u64 v283 = At<u64>(loc18, 0x70);
            u32 m513;
            u32 t208 = __atomic_sub_fetch((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m513 = t208;
            u64 m514;
            if ((s32)m513 <= (s32)0x0u) {
                u64 v284 = At<u64>(loc18, 0x70);
                u64 v285 = At<u64>((void*)v284, 0x0);
                u64 v286 = At<u64>((void*)v285, 0x8);
                u64 r51 = ((u64 (*)(u64, u64, u32, u32, u32, f32, f32, f32, f32))v286)(v284, m509, 0x0, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
                m514 = r51;
            } else {
                m514 = m508;
            }
            m516 = m514;
        }
        u32 v287 = G_71019E7CA8;
        self->mUnk290 = v287;
        m521 = m516;
    }
    return m521;
}
