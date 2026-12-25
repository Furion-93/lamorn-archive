// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
extern u8 G_71019FF6C4[] __asm__("g_71019FF6C4") __attribute__((aligned(4)));
extern u8 G_71019FF6C8[] __asm__("g_71019FF6C8") __attribute__((aligned(8)));
extern u8 G_71019FF6D4[] __asm__("g_71019FF6D4") __attribute__((aligned(4)));
extern u8 G_71019FF794[] __asm__("g_71019FF794") __attribute__((aligned(4)));
extern u8 G_71019FF798[] __asm__("g_71019FF798") __attribute__((aligned(8)));
extern u8 G_71019FF79C[] __asm__("g_71019FF79C") __attribute__((aligned(4)));
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_71001453D0(u64, u64) __asm__("Fn_71001453D0");
Pair2 Fn_7100220BCC(void*, u64, u32) __asm__("Fn_7100220BCC");
u64 Fn_710038927C(u64) __asm__("Fn_710038927C");
u64 Fn_710043F3F0(void*) __asm__("Fn_710043F3F0");
Floats4f Fn_710043F8C8(void*, void*) __asm__("Fn_710043F8C8");
Floats4f Fn_710043FF54(void*, void*, void*, u32) __asm__("Fn_710043FF54");
void Fn_710044053C(void*, void*, void*) __asm__("Fn_710044053C");
Result Fn_7100440B3C(void*, void*) __asm__("Fn_7100440B3C");
void Fn_71004415D0(u64) __asm__("Fn_71004415D0");
Floats4f Fn_ActiveList43F518_SetActive(void*, void*, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_Init43FBB0(void*, void*) __asm__("_Z10Init43FBB0P9Obj43FBB0Phmmmmmmffffffff");
u64 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");

struct Obj43ECD8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x158];
    u32 mUnk180;  // 0x180
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
    u8 mPad190[0x48];
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x4];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0xB4];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x3C];
    u16 mUnk2D8;  // 0x2D8
};

void Fn_710043ECD8(Obj43ECD8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710043ECD8");

// 0x710043ECD8
void Fn_710043ECD8(Obj43ECD8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xE8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    void* m12;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        void* m2;
        if (v1 == t0) {
            self->mUnk184 = 0xFFFFFFFF;
            void* m0;
            if (v0 != 0) {
                m0 = (u8*)v0 + 0x18;
            } else {
                m0 = G_71013CE3C0;
            }
            m2 = m0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)((u8*)v3) + t1;
            u32 v4 = At<u32>((void*)t2, 0x0);
            self->mUnk184 = v4;
            m2 = (u8*)v0 + 0x18;
        }
        m12 = m2;
    } else {
        u64 t3 = (u64)(v2 << 2);
        void* m8;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0x7240E1B9u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    self->mUnk184 = 0xFFFFFFFF;
                    if (v0 != 0) {
                        m8 = (u8*)v0 + 0x18;
                        break;
                    } else {
                        m8 = G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 v6 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)((u8*)v6) + t5;
                    u32 v7 = At<u32>((void*)t6, 0x0);
                    self->mUnk184 = v7;
                    m8 = (u8*)v0 + 0x18;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    self->mUnk184 = 0xFFFFFFFF;
                    if (v0 != 0) {
                        m8 = (u8*)v0 + 0x18;
                        break;
                    } else {
                        m8 = G_71013CE3C0;
                        break;
                    }
                }
            }
        }
        m12 = m8;
    }
    u32 v8 = At<u32>((void*)m12, 0x0);
    u64 m23;
    if ((u32)(v8 + 0x1u) == 0) {
        m23 = (u64)(u64)a1;
    } else {
        u64 t8 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t9 = (u64)((u64)a1 + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v9 = At<u64>((void*)t10, 0x0);
        u64 m21;
        if (v9 == 0) {
            m21 = (u64)(u64)a1;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            u64 m19;
            if (v10 != v8) {
                m19 = (u64)(u64)a1;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t11 = (u32)(v11 & 0x6u);
                u64 m17;
                if (t11 != 0x2u) {
                    m17 = (u64)(u64)a1;
                } else {
                    u64 v12 = At<u64>((void*)v9, 0x20);
                    u64 m15;
                    if (v12 == 0) {
                        m15 = v12;
                    } else {
                        Pair2 p0 = Fn_7100220BCC(a1, v12, 0x0);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        if (!(r0 == 0)) {
                            u32 v13 = At<u32>((void*)r0, 0x18);
                            self->mUnk180 = v13;
                        }
                        m15 = y0;
                    }
                    m17 = m15;
                }
                m19 = m17;
            }
            m21 = m19;
        }
        m23 = m21;
    }
    u64 v14 = self->mUnk10;
    At<void*>(loc8, 0x10) = (loc8 + 0xA8);
    At<u64>(loc8, 0xD0) = 0x0;
    At<u64>(loc8, 0xE0) = 0x0;
    u64 v15 = At<u64>((void*)v14, 0x58);
    u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x50);
    At<u8>(loc8, 0x30) = 0x0;
    At<void*>(loc8, 0xB8) = self;
    At<void*>(loc8, 0xC0) = (u8*)a1 + 0x38;
    At<u32>(loc8, 0xD8) = 0x451740EB;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<void*>(loc8, 0xA8) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0xB0) = (u8*)v14 + 0x40;
    u32 v17 = At<u32>(G_71019FF794, 0);
    At<u32>(loc8, 0xC8) = v17;
    u64 t12 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x30u);
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x0) = v15;
    At<u64>(loc8, 0x8) = t12;
    u64 m57;
    if ((u32)v16 == 0) {
        m57 = m23;
    } else {
        Pair2 p1 = Fn_7100085A70((loc8 + 0xA8), (loc8 + 0x0), t12, (loc8 + 0x18));
        u64 y1 = p1.y;
        u64 v18 = At<u64>(loc8, 0x0);
        u64 v19 = At<u64>(loc8, 0x8);
        u64 m54;
        if (v18 == v19) {
            m54 = y1;
        } else {
            u32 v20 = At<u32>(loc8, 0x60);
            u64 m47;
            if ((u32)(v20 + 0x1u) == 0) {
                m47 = y1;
            } else {
                u64 t13 = (u64)((u64)v20 & 0x1FFFFull);
                u64 t14 = (u64)((u64)(u64)a1 + (t13 << 4));
                u64 t15 = (u64)((u8*)t14) + 0x570160ull;
                u64 v21 = At<u64>((void*)t15, 0x0);
                u64 m41;
                if (v21 == 0) {
                    m41 = y1;
                } else {
                    u32 v22 = At<u32>((void*)v21, 0x18);
                    u64 m35;
                    if (v22 != v20) {
                        m35 = y1;
                    } else {
                        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                        u32 t16 = (u32)(v23 & 0x6u);
                        u64 m29;
                        if (t16 != 0x2u) {
                            m29 = y1;
                        } else {
                            u64 v24 = At<u64>((void*)v21, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            Pair2 p2 = ((Pair2 (*)(u64))v25)(v21);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            if (!((u32)r2 != 0x451740EBu)) {
                                u32 v26 = At<u32>((void*)v21, 0x18);
                                self->mUnk188 = v26;
                            }
                            m29 = y2;
                        }
                        m35 = m29;
                    }
                    m41 = m35;
                }
                m47 = m41;
            }
            m54 = m47;
        }
        m57 = m54;
    }
    u64 v27 = self->mUnk20;
    u64 v28 = At<u64>((void*)v27, 0xF0);
    u64 v29 = (u64)(s32)At<u32>((void*)v27, 0xE8);
    u64 m69;
    if ((u32)v29 == 0) {
        u64 t17 = (u64)(v28 + (v29 << 2));
        u64 m60;
        if (v28 == t17) {
            m60 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v30 = At<u64>((void*)v27, 0xB0);
            u64 t18 = (u64)(v28 - v28);
            u64 t19 = (u64)(v30 + t18);
            m60 = t19;
        }
        m69 = m60;
    } else {
        u64 t20 = (u64)(v29 << 2);
        u64 m63;
        u8* l2 = (u8*)(v28);
        u8* e3 = (u8*)((u64)(l2 + (t20)));
        for (;;) {
            u32 v31 = At<u32>(l2, 0x0);
            if (v31 == 0x21C57D2Bu) {
                u64 t21 = (u64)(v28 + (v29 << 2));
                if ((u64)l2 == t21) {
                    m63 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v32 = At<u64>((void*)v27, 0xB0);
                    u64 t22 = (u64)((u64)l2 - v28);
                    u64 t23 = (u64)(v32 + t22);
                    m63 = t23;
                    break;
                }
            } else {
                u8* nl2 = l2 + 0x4;
                if (nl2 != e3) {
                    l2 = nl2;
                    continue;
                } else {
                    m63 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m69 = m63;
    }
    u32 v33 = At<u32>((void*)m69, 0x0);
    if ((u32)(v33 + 0x1u) == 0) {
        u64 v34 = At<u64>((void*)v27, 0xD0);  // cold
        u64 v35 = (u64)(s32)At<u32>((void*)v27, 0xC8);  // cold
        u64 m83;  // cold
        if ((u32)v35 == 0) {  // cold
            u64 t25 = (u64)(v34 + (v35 << 2));  // cold
            u64 m72;  // cold
            if (v34 != t25) {  // cold
                u64 v36 = At<u64>((void*)v27, 0xB0);  // cold
                u64 t26 = (u64)(v34 - v34);  // cold
                u64 t27 = (u64)(v36 + t26);  // cold
                m72 = t27;  // cold
            } else {
                m72 = (u64)(u64)G_71013CE3C0;  // cold
            }
            m83 = m72;  // cold
        } else {
            u64 t28 = (u64)(v35 << 2);  // cold
            u64 m76;  // cold
            u8* l4 = (u8*)(v34);  // cold
            u8* e5 = (u8*)((u64)(l4 + (t28)));
            for (;;) {  // cold
                u32 v37 = At<u32>(l4, 0x0);  // cold
                if (v37 == 0xFBBDACDu) {  // cold
                    u64 t29 = (u64)(v34 + (v35 << 2));  // cold
                    if ((u64)l4 != t29) {  // cold
                        u64 v38 = At<u64>((void*)v27, 0xB0);  // cold
                        u64 t30 = (u64)((u64)l4 - v34);  // cold
                        u64 t31 = (u64)(v38 + t30);  // cold
                        m76 = t31;  // cold
                        break;
                    } else {
                        m76 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    }
                } else {
                    u8* nl4 = l4 + 0x4;
                    if (nl4 != e5) {  // cold
                        l4 = nl4;  // cold
                        continue;
                    } else {
                        m76 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    }
                }
            }
            m83 = m76;  // cold
        }
        u32 v39 = At<u32>((void*)m83, 0x0);  // cold
        if ((u32)(v39 + 0x1u) != 0) {  // cold
            u32 t33 = (u32)(v39 & 0x1FFFFu);  // cold
            u64 t34 = (u64)((u64)(u64)a1 + ((u64)(u32)t33 << 4));  // cold
            u64 t35 = (u64)((u8*)t34) + 0x570160ull;  // cold
            u64 v40 = At<u64>((void*)t35, 0x0);  // cold
            if (!(v40 == 0)) {
                u32 v41 = At<u32>((void*)v40, 0x18);  // cold
                if (!(v41 != v39)) {
                    u32 v42 = (u32)At<u8>((void*)v40, 0x1C);  // cold
                    u32 t36 = (u32)(v42 & 0x6u);  // cold
                    if (!(t36 != 0x2u)) {
                        u64 v43 = At<u64>((void*)v40, 0x0);  // cold
                        u64 v44 = At<u64>((void*)v43, 0x18);  // cold
                        Pair2 p3 = ((Pair2 (*)(u64, u64, u64))v44)(v40, m57, JUNK_X(2));  // cold
                        u64 r3 = p3.x;  // cold
                        u64 y3 = p3.y;  // cold
                        if (!((u32)r3 != 0xFBBDACDu)) {  // cold
                            u32 v45 = At<u32>((void*)v40, 0x18);  // cold
                            self->mUnk18C = v45;  // cold
                        }
                    }
                }
            }
        }
    } else {
        u32 t37 = (u32)(v33 & 0x1FFFFu);
        u64 t38 = (u64)((u64)(u64)a1 + ((u64)(u32)t37 << 4));
        u64 t39 = (u64)((u8*)t38) + 0x570160ull;
        u64 v46 = At<u64>((void*)t39, 0x0);
        if (!(v46 == 0)) {
            u32 v47 = At<u32>((void*)v46, 0x18);
            if (!(v47 != v33)) {
                u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                u32 t40 = (u32)(v48 & 0x6u);
                if (!(t40 != 0x2u)) {
                    u64 v49 = At<u64>((void*)v46, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x18);
                    Pair2 p4 = ((Pair2 (*)(u64, u64, u64))v50)(v46, m57, JUNK_X(2));
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (!((u32)r4 != 0xFBBDACDu)) {
                        u32 v51 = At<u32>((void*)v46, 0x18);
                        self->mUnk18C = v51;
                    }
                }
            }
        }
    }
    u64 r5 = Fn_710043F3F0(a1);
    u32 v52 = (u32)self->mUnk2D8;
    u32 t41 = (u32)(((u32)((u32)r5 & 0x1u) != 0) ? 0x20u : 0x0u);
    u32 t42 = (u32)(v52 & 0xFFFFFFDFu);
    u32 t43 = (u32)(t42 | t41);
    self->mUnk2D8 = (u16)t43;
    Floats4f r6 = Fn_710043F8C8(self, a1);
    self->mUnk1D8 = 0x0;
    u32 v53 = At<u32>(G_71019FF79C, 0);
    self->mUnk1E0 = 0x0;
    self->mUnk298 = 0x0;
    Floats4f r7 = Fn_710043FF54((u8*)self + 0x1D8, a1, self, (u64)v53);
    Floats4f r8 = Fn_ActiveList43F518_SetActive((u8*)self + 0x1D8, a1, self, 0x1);
    Fn_710044053C((u8*)self + 0x1D8, a1, self);
    u64 t44 = (u64)(a1) + 0x6F0260ull;
    u64 v54 = At<u64>((void*)t44, 0x0);
    u64 v55 = self->mUnk20;
    u64 v56 = At<u64>((void*)v55, 0x90);
    u64 v57 = At<u64>((void*)v54, 0x0);
    u64 v58 = At<u64>((void*)v56, 0x10);
    u64 v59 = At<u64>((void*)v57, 0x10);
    u32 m113;
    u32 m114;
    if (v58 == v59) {
        u64 v60 = At<u64>((void*)v56, 0x18);  // cold
        u64 v61 = At<u64>((void*)v57, 0x18);  // cold
        u32 m108;  // cold
        u32 m109;  // cold
        if (v60 != v61) {  // cold
            u64 v62 = At<u64>(G_7101874DF8, 0);  // cold
            u64 r10 = Fn_IsDerived0D9714(v62, (u8*)v57 + 0x10, (u8*)v56 + 0x10);  // cold
            u32 v63 = (u32)self->mUnk2D8;  // cold
            u32 m105;  // cold
            if ((((u32)r10 >> 0) & 1) == 0) {  // cold
                m105 = 0x0;  // cold
            } else {
                m105 = 0x40;  // cold
            }
            m108 = v63;  // cold
            m109 = m105;  // cold
        } else {
            u32 v64 = (u32)self->mUnk2D8;  // cold
            m108 = v64;  // cold
            m109 = 0x40;  // cold
        }
        m113 = m108;  // cold
        m114 = m109;  // cold
    } else {
        u64 v65 = At<u64>(G_7101874DF8, 0);
        u64 r11 = Fn_IsDerived0D9714(v65, (u8*)v57 + 0x10, (u8*)v56 + 0x10);
        u32 v66 = (u32)self->mUnk2D8;
        u32 m110;
        if ((((u32)r11 >> 0) & 1) == 0) {
            m110 = 0x0;  // cold
        } else {
            m110 = 0x40;
        }
        m113 = v66;
        m114 = m110;
    }
    u32 t45 = (u32)(m113 & 0xFFFFFFBFu);
    u32 t46 = (u32)(t45 | m114);
    self->mUnk2D8 = (u16)t46;
    u32 v67 = At<u32>(G_71019FF798, 0);
    u64 r12 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, (u64)v67);
    if (!((u32)((u32)r12 + 0x1u) == 0)) {
        u32 t47 = (u32)((u32)r12 & 0x1FFFFu);
        u64 t48 = (u64)((u64)(u64)a1 + ((u64)(u32)t47 << 4));
        u64 t49 = (u64)((u8*)t48) + 0x570160ull;
        u64 v68 = At<u64>((void*)t49, 0x0);
        if (!(v68 == 0)) {
            u32 v69 = At<u32>((void*)v68, 0x18);
            if (!(v69 != (u32)r12)) {
                u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                u32 t50 = (u32)(v70 & 0x6u);
                if (!(t50 != 0x2u)) {
                    u64 v71 = At<u64>((void*)v68, 0x20);
                    if (v71 != 0) {
                        u64 r13 = Fn_710038927C(v71);  // cold
                        u64 v72 = (u64)(s32)At<u32>((void*)r13, 0x10);  // cold
                        u64 v73 = (u64)(s32)At<u32>((void*)r13, 0x14);  // cold
                        u32 m118;  // cold
                        u64 m119;  // cold
                        if ((u64)((u64)v72 + 0x2) <= v73) {  // cold
                            m118 = (u32)v72;  // cold
                            m119 = v73;  // cold
                        } else {
                            u32 t51 = (u32)((u32)v73 << 1);  // cold
                            u32 t52 = (u32)((t51 > 0x2u) ? t51 : 0x2u);  // cold
                            u64 t53 = (u64)(s32)t52;  // cold
                            u64 l6 = t53;  // cold
                            for (;;) {  // cold
                                u64 t54 = (u64)(l6 << 1);  // cold
                                if (l6 < (u64)((u64)v72 + 0x2)) {  // cold
                                    l6 = t54;  // cold
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            Fn_71001453D0(r13, l6);  // cold
                            u32 v74 = At<u32>((void*)r13, 0x10);  // cold
                            u32 v75 = At<u32>((void*)r13, 0x14);  // cold
                            m118 = v74;  // cold
                            m119 = (u64)v75;  // cold
                        }
                        u64 v76 = self->mUnk20;  // cold
                        u32 m122;  // cold
                        if ((s32)m118 >= (s32)(u32)m119) {  // cold
                            u32 t55 = (u32)((u32)m119 << 1);  // cold
                            u32 t56 = (u32)(((u32)m119 == 0x0u) ? 0x4u : t55);  // cold
                            u64 t57 = (u64)(s32)t56;  // cold
                            Fn_71001453D0(r13, t57);  // cold
                            u32 v77 = At<u32>((void*)r13, 0x10);  // cold
                            m122 = v77;  // cold
                        } else {
                            m122 = m118;  // cold
                        }
                        u64 v78 = At<u64>((void*)r13, 0x18);  // cold
                        u32 v79 = At<u32>(G_71019FF6C4, 0);  // cold
                        u32 t58 = (u32)(m122 + 0x1u);  // cold
                        u64 t59 = (u64)(s32)m122;  // cold
                        u32 v80 = At<u32>(G_71019FF6C8, 0x8);  // cold
                        At<u32>((void*)r13, 0x10) = t58;  // cold
                        u64 t60 = (u64)(v78 + (t59 << 6));  // cold
                        At<u32>((void*)t60, 0x0) = v79;  // cold
                        At<u32>((void*)t60, 0x4) = v80;  // cold
                        u32 v81 = (u32)At<u8>((void*)t60, 0x1E);  // cold
                        u32 v82 = At<u32>((void*)v76, 0x18);  // cold
                        u32 t61 = (u32)(v81 & 0xFCu);  // cold
                        u64 v83 = At<u64>(G_71013CE3B0, 0);  // cold
                        u64 v84 = At<u64>(G_71013CE3B0, 0x8);  // cold
                        At<u16>((void*)t60, 0x1C) = 0x0;  // cold
                        At<u64>((void*)t60, 0x8) = v83;  // cold
                        At<u64>((void*)t60, 0x10) = v84;  // cold
                        At<u32>((void*)t60, 0x18) = v82;  // cold
                        u32 t62 = (u32)(t61 | 0x2u);  // cold
                        u64 v85 = At<u64>(G_7101822E08, 0);  // cold
                        At<u8>((void*)t60, 0x1E) = (u8)t62;  // cold
                        At<u64>((void*)t60, 0x20) = 0x0;  // cold
                        At<u64>((void*)t60, 0x28) = v85;  // cold
                        __atomic_add_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        At<u64>((void*)t60, 0x30) = 0x0;  // cold
                        At<u64>((void*)t60, 0x38) = v85;  // cold
                        __atomic_add_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        u32 v86 = At<u32>((void*)r13, 0x10);  // cold
                        u32 v87 = At<u32>((void*)r13, 0x14);  // cold
                        u64 v88 = self->mUnk20;  // cold
                        u32 m130;  // cold
                        u64 m129;  // cold
                        if ((s32)v86 >= (s32)v87) {  // cold
                            u32 t71 = (u32)(v87 << 1);  // cold
                            u32 t72 = (u32)((v87 == 0x0u) ? 0x4u : t71);  // cold
                            u64 t73 = (u64)(s32)t72;  // cold
                            Fn_71001453D0(r13, t73);  // cold
                            u32 v89 = At<u32>((void*)r13, 0x10);  // cold
                            m130 = v89;  // cold
                            m129 = (u64)(u64)G_7101825338;  // cold
                        } else {
                            m130 = v86;  // cold
                            m129 = v85;  // cold
                        }
                        u64 v90 = At<u64>((void*)r13, 0x18);  // cold
                        u32 t74 = (u32)(m130 + 0x1u);  // cold
                        At<u32>((void*)r13, 0x10) = t74;  // cold
                        u32 v91 = At<u32>(G_71019FF6D4, 0);  // cold
                        u32 v92 = At<u32>(G_71019FF6C8, 0);  // cold
                        u64 t75 = (u64)(s32)m130;  // cold
                        u64 t76 = (u64)(v90 + (t75 << 6));  // cold
                        At<u32>((void*)t76, 0x0) = v92;  // cold
                        At<u32>((void*)t76, 0x4) = v91;  // cold
                        u32 v93 = At<u32>((void*)v88, 0x18);  // cold
                        u64 v94 = At<u64>(G_71013CE3B0, 0);  // cold
                        u64 v95 = At<u64>(G_71013CE3B0, 0x8);  // cold
                        At<u16>((void*)t76, 0x1C) = 0x0;  // cold
                        At<u64>((void*)t76, 0x20) = 0x0;  // cold
                        At<u64>((void*)t76, 0x28) = m129;  // cold
                        At<u32>((void*)t76, 0x18) = v93;  // cold
                        u32 v96 = (u32)At<u8>((void*)t76, 0x1E);  // cold
                        At<u64>((void*)t76, 0x8) = v94;  // cold
                        At<u64>((void*)t76, 0x10) = v95;  // cold
                        u32 t77 = (u32)(v96 & 0xFCu);  // cold
                        u32 t78 = (u32)(t77 | 0x2u);  // cold
                        At<u8>((void*)t76, 0x1E) = (u8)t78;  // cold
                        __atomic_add_fetch((u32*)((u8*)m129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                        At<u64>((void*)t76, 0x30) = 0x0;  // cold
                        At<u64>((void*)t76, 0x38) = m129;  // cold
                        __atomic_add_fetch((u32*)((u8*)m129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    }
                }
            }
        }
    }
    new ((loc8 + 0x0)) Result(Fn_7100440B3C(self, (u8*)a1 + 0x38));
    u64 v97 = (u64)(s32)At<u32>(loc8, 0x0);
    if (!((u32)v97 == 0)) {
        u64 v98 = At<u64>(loc8, 0xA0);
        u64 t87 = (u64)(v97 << 3);
        u8* l7 = (u8*)(v98);
        u8* e8 = (u8*)((u64)(l7 + (t87)));
        for (;;) {
            u64 v99 = At<u64>(l7, 0x0);
            u32 v100 = At<u32>((void*)v99, 0xF8);
            if (!(v100 == 0)) {
                u64 v101 = At<u64>((void*)v99, 0x120);
                u64 v102 = At<u64>((void*)v101, 0x0);
                if (!(v102 == 0)) {
                    u64 v103 = At<u64>((void*)v102, 0x0);
                    u64 v104 = At<u64>((void*)v103, 0x10);
                    u64 r18 = ((u64 (*)(u64))v104)(v102);
                    if ((u32)r18 == 0xC87C4554u) {
                        Fn_71004415D0(v102);  // cold
                    }
                }
            }
            u8* nl7 = l7 + 0x8;
            if (nl7 != e8) {
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v105 = At<u64>(loc8, 0x98);
    if (v105 != 0) {
        HeapFree((void*)v105);  // cold
    }
    Fn_Init43FBB0(self, a1);
}
