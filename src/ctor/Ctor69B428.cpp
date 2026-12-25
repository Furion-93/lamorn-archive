// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_710011D5C0(u64, void*, f32) __asm__("Fn_710011D5C0");
void Fn_7100321598(u64, void*, u64, u32, u32, u32) __asm__("Fn_7100321598");
u64 Fn_7100350DB4(u64, void*, u64) __asm__("Fn_7100350DB4");
u64 Fn_7100417CFC(void*, void*, void*, u64, u32, u64, u32, f32) __asm__("Fn_7100417CFC");
u64 Fn_71004182F8(u64, void*, void*) __asm__("Fn_71004182F8");
u64 Fn_7100580C20(u64, void*, u32) __asm__("Fn_7100580C20");
u64 Fn_71006BAB18(void*, void*, u32) __asm__("Fn_71006BAB18");
u64 Fn_71007129FC(u64, void*) __asm__("Fn_71007129FC");
u64 Fn_7100F18098(void*, void*) __asm__("Fn_7100F18098");
u64 Fn_7100F180EC(void*, void*) __asm__("Fn_7100F180EC");
u64 Fn_7100F18144(void*, void*) __asm__("Fn_7100F18144");
u64 Fn_7100F1819C(void*, void*) __asm__("Fn_7100F1819C");
u64 Fn_AssetRef_C1EOS_(void*, void*) __asm__("_ZN8AssetRefC1EOS_");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj69B428 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x150];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x6C];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u8 mPad208[0x80];
    u64 mUnk288;  // 0x288
    u8 mUnk290;  // 0x290
    u8 mPad291[0x17];
    u64 mUnk2A8;  // 0x2A8
    u8 mUnk2B0;  // 0x2B0
    u8 mPad2B1[0x1F];
    u64 mUnk2D0;  // 0x2D0
    u8 mUnk2D8;  // 0x2D8
    u8 mPad2D9[0x1F];
    u64 mUnk2F8;  // 0x2F8
    u8 mUnk300;  // 0x300
};

u64 Init69B428(Obj69B428* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710069B428
u64 Init69B428(Obj69B428* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m5;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        u64 l10 = a2;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = (u64)v1;
        u64 l17 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {
                m2 = l16;
                m3 = l17;
                m1 = (u64)((u64)l9 + 0x30);
                m0 = l8;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m5 = m1;
                break;
            } else {
                u64 nl8 = m0;
                u64 nl9 = m1;
                u64 nl16 = m2;
                u64 nl17 = m3;
                l8 = nl8;
                l9 = nl9;
                l16 = nl16;
                l17 = nl17;
                continue;
            }
        }
        m10 = m5;
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m23;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m12;
        if (v7 == t1) {
            m12 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m12 = t3;
        }
        m23 = m12;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m16;
        u64 l18 = v7;
        u64 l19 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l18, 0x0);
            if (v10 == 0x97E65DDDu) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if (l18 == t5) {
                    m16 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l18 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m16 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l19 - 0x4ull);
                if (l19 != 0x4ull) {
                    u64 nl18 = (u64)((u64)l18 + 0x4);
                    u64 nl19 = t8;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m23 = m16;
    }
    u32 v12 = At<u32>((void*)m23, 0x0);
    self->mUnk188 = v12;
    if ((u32)(v12 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u64 v13 = self->mUnk1F8;
        u64 m28;
        if (v13 != 0) {
            self->mUnk1F8 = 0x0;  // cold
            u64 v14 = At<u64>((void*)v13, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            Pair2 p2 = ((Pair2 (*)(u64, u64))v15)(v13, m10);  // cold
            u64 r2 = p2.x;  // cold
            u64 y2 = p2.y;  // cold
            m28 = y2;  // cold
        } else {
            m28 = m10;
        }
        u64 v16 = self->mUnk200;
        if (v16 != 0) {
            self->mUnk200 = 0x0;  // cold
            u64 v17 = At<u64>((void*)v16, 0x0);  // cold
            u64 v18 = At<u64>((void*)v17, 0x8);  // cold
            ((void (*)(u64, u64))v18)(v16, m28);  // cold
        }
        At<u64>(frame, 0x20) = 0x200000001;
        u64 v19 = self->mUnk30;
        u64 v20 = self->mUnk20;
        u64 v21 = At<u64>((void*)v20, 0x90);
        u64 r4 = Fn_7100417CFC((u8*)v19 + 0x138, (u8*)v21 + 0x10, (frame + 0x20), 0x0, 0x0, 0x0, 0xFF, 0.0f);
        u64 v22 = self->mUnk1F8;
        u64 m33;
        if (v22 != r4) {
            self->mUnk1F8 = r4;  // cold
            u64 m31;  // cold
            if (v22 == 0) {  // cold
                m31 = r4;  // cold
            } else {
                u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                ((void (*)(u64))v24)(v22);  // cold
                u64 v25 = self->mUnk1F8;  // cold
                m31 = v25;  // cold
            }
            m33 = m31;  // cold
        } else {
            m33 = r4;
        }
        if (!(m33 == 0)) {
            u64 v26 = self->mUnk30;
            u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x1A8);
            u64 m70;
            if ((u32)v27 != 0) {
                u64 v28 = At<u64>((void*)v26, 0x1B0);  // cold
                u64 t9 = (u64)((u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x34u);  // cold
                u64 l20 = m33;  // cold
                u64 l21 = (u64)((u64)v28 + 0x20);  // cold
                u64 l22 = t9;  // cold
                for (;;) {  // cold
                    u64 v29 = self->mUnk1F8;  // cold
                    u64 m67;  // cold
                    if (v29 == 0) {  // cold
                        m67 = v29;  // cold
                    } else {
                        u64 r6 = Fn_71007129FC(v29, (u8*)l21 - 0x20);  // cold
                        u64 m65;  // cold
                        if ((u32)r6 > 0x3u) {  // cold
                            m65 = r6;  // cold
                        } else {
                            u64 m63;  // cold
                            switch ((u32)r6) {  // cold
                            case 0:
                                {
                                    u64 r7 = Fn_7100F180EC(self, (u8*)l21 - 0x20);  // cold
                                    At<u16>(frame, 0x0) = (u16)(u32)r7;  // cold
                                    u64 v30 = self->mUnk1F8;  // cold
                                    u64 m39;  // cold
                                    if (v30 == 0) {  // cold
                                        m39 = v30;  // cold
                                    } else {
                                        f32 v31 = At<f32>((void*)l21, 0xC);  // cold
                                        u64 r8 = Fn_710011D5C0(v30, (frame + 0x0), v31);  // cold
                                        m39 = r8;  // cold
                                    }
                                    m63 = m39;  // cold
                                }
                                break;
                            case 1:
                                {
                                    u64 r9 = Fn_7100F18098(self, (u8*)l21 - 0x20);  // cold
                                    At<u16>(frame, 0x0) = (u16)(u32)r9;  // cold
                                    u64 v32 = self->mUnk1F8;  // cold
                                    u64 m45;  // cold
                                    if (v32 == 0) {  // cold
                                        m45 = v32;  // cold
                                    } else {
                                        u32 v33 = At<u32>((void*)l21, 0x10);  // cold
                                        u64 r10 = Fn_7100580C20(v32, (frame + 0x0), (u64)v33);  // cold
                                        m45 = r10;  // cold
                                    }
                                    m63 = m45;  // cold
                                }
                                break;
                            case 2:
                                {
                                    u64 r11 = Fn_7100F18144(self, (u8*)l21 - 0x20);  // cold
                                    At<u16>(frame, 0x0) = (u16)(u32)r11;  // cold
                                    u64 v34 = self->mUnk1F8;  // cold
                                    u64 m51;  // cold
                                    if (v34 == 0) {  // cold
                                        m51 = v34;  // cold
                                    } else {
                                        u64 r12 = Fn_71004182F8(v34, (frame + 0x0), (u8*)l21 - 0x10);  // cold
                                        m51 = r12;  // cold
                                    }
                                    m63 = m51;  // cold
                                }
                                break;
                            case 3:
                                {
                                    u64 r13 = Fn_7100F1819C(self, (u8*)l21 - 0x20);  // cold
                                    At<u16>(frame, 0x0) = (u16)(u32)r13;  // cold
                                    u64 v35 = self->mUnk1F8;  // cold
                                    u64 m57;  // cold
                                    if (v35 == 0) {  // cold
                                        m57 = v35;  // cold
                                    } else {
                                        u64 r14 = Fn_7100350DB4(v35, (frame + 0x0), l21);  // cold
                                        m57 = r14;  // cold
                                    }
                                    m63 = m57;  // cold
                                }
                                break;
                            }
                            m65 = m63;  // cold
                        }
                        m67 = m65;  // cold
                    }
                    u64 t10 = (u64)(l22 - 0x34ull);  // cold
                    if (l22 != 0x34ull) {  // cold
                        u64 nl20 = m67;  // cold
                        u64 nl21 = (u64)((u64)l21 + 0x34);  // cold
                        u64 nl22 = t10;  // cold
                        l20 = nl20;  // cold
                        l21 = nl21;  // cold
                        l22 = nl22;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v36 = self->mUnk1F8;  // cold
                m70 = v36;  // cold
            } else {
                m70 = m33;
            }
            u64 v37 = self->mUnk20;
            u64 v38 = At<u64>((void*)v37, 0x90);
            u64 v39 = At<u64>((void*)v38, 0x90);
            u32 v40 = (u32)At<u8>((void*)v39, 0x61);
            Fn_7100321598(m70, a1, v37, (u64)v40, 0x0, 0x0);
        }
        u64 v41 = self->mUnk30;
        f32 v42 = At<f32>(G_71013BEEAC, 0);
        f32 v43 = At<f32>((void*)v41, 0x1D0);
        f32 t11 = __builtin_fabsf(v43);
        u32 t12 = (u32)((t11 < v42) ? 1 : 0);
        u32 t13 = (u32)(t12 << 1);
        At<u32>(frame, 0x20) = 0x1;
        At<u32>(frame, 0x24) = t13;
        u64 v44 = self->mUnk20;
        u64 v45 = At<u64>((void*)v44, 0x90);
        u64 r16 = Fn_7100417CFC((u8*)v41 + 0x148, (u8*)v45 + 0x10, (frame + 0x20), 0x0, 0x0, 0x0, 0xFF, 0.0f);
        u64 v46 = self->mUnk200;
        u64 m75;
        if (v46 != r16) {
            self->mUnk200 = r16;  // cold
            u64 m73;  // cold
            if (v46 == 0) {  // cold
                m73 = r16;  // cold
            } else {
                u64 v47 = At<u64>((void*)v46, 0x0);  // cold
                u64 v48 = At<u64>((void*)v47, 0x8);  // cold
                ((void (*)(u64))v48)(v46);  // cold
                u64 v49 = self->mUnk200;  // cold
                m73 = v49;  // cold
            }
            m75 = m73;  // cold
        } else {
            m75 = r16;
        }
        if (!(m75 == 0)) {
            u64 v50 = self->mUnk20;
            u64 v51 = At<u64>((void*)v50, 0x90);
            u64 v52 = At<u64>((void*)v51, 0x90);
            u32 v53 = (u32)At<u8>((void*)v52, 0x61);
            Fn_7100321598(m75, a1, v50, (u64)v53, 0x0, 0x0);
        }
        u64 v54 = self->mUnk30;
        u64 v55 = self->mUnk20;
        u64 v56 = At<u64>(G_7101874E00, 0);
        u64 v57 = At<u64>((void*)v55, 0x90);
        u64 v58 = At<u64>((void*)v54, 0x158);
        if (v58 == 0) {
            u64 v59 = At<u64>((void*)v54, 0x160);  // cold
            if (v59 != 0) {  // cold
                At<u32>(frame, 0x20) = 0x43415544;  // cold
                u64 v60 = At<u64>((void*)v54, 0x158);  // cold
                u64 v61 = At<u64>((void*)v54, 0x160);  // cold
                At<u64>(frame, 0x2C) = v61;  // cold
                At<u64>(frame, 0x24) = v60;  // cold
                u64 v62 = At<u64>((void*)v57, 0x10);  // cold
                u64 v63 = At<u64>((void*)v57, 0x18);  // cold
                At<u64>(frame, 0x48) = 0x0;  // cold
                At<u64>(frame, 0x34) = v62;  // cold
                At<u64>(frame, 0x3C) = v63;  // cold
                u64 v64 = At<u64>((void*)v56, 0x0);  // cold
                u64 v65 = At<u64>((void*)v64, 0x20);  // cold
                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v65)(v56, (frame + 0x20)));  // cold
                At<u8>(frame, 0x18) = 0x1;  // cold
                Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));  // cold
                u64 r21 = Fn_AssetRef_Get((frame + 0x0));  // cold
                u64 v66 = At<u64>((void*)r21, 0x8);  // cold
                At<u64>(frame, 0x10) = v66;  // cold
                Fn_7100019F00((frame + 0x50));  // cold
            } else {
                At<u8>(frame, 0x18) = 0x0;  // cold
            }
        } else {
            At<u32>(frame, 0x20) = 0x43415544;
            u64 v67 = At<u64>((void*)v54, 0x158);
            u64 v68 = At<u64>((void*)v54, 0x160);
            At<u64>(frame, 0x2C) = v68;
            At<u64>(frame, 0x24) = v67;
            u64 v69 = At<u64>((void*)v57, 0x10);
            u64 v70 = At<u64>((void*)v57, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v69;
            At<u64>(frame, 0x3C) = v70;
            u64 v71 = At<u64>((void*)v56, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v72)(v56, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r25 = Fn_AssetRef_Get((frame + 0x0));
            u64 v73 = At<u64>((void*)r25, 0x8);
            At<u64>(frame, 0x10) = v73;
            Fn_7100019F00((frame + 0x50));
        }
        if (!((u64)((u64)self + 0x278) == (u64)(u64)((frame + 0x0)))) {
            u32 v74 = (u32)At<u8>(frame, 0x18);
            u32 v75 = (u32)self->mUnk290;
            if (v74 == 0) {
                if (v75 != 0) {  // cold
                    Fn_7100019F00((u8*)self + 0x278);  // cold
                }
                self->mUnk290 = 0x0;  // cold
            } else {
                u64 m87;
                if (v75 != 0) {
                    Fn_AssetRef_aSERKS_((u8*)self + 0x278, (frame + 0x0));  // cold
                    u64 v76 = At<u64>(frame, 0x10);  // cold
                    m87 = v76;  // cold
                } else {
                    Fn_AssetRef_C1EOS_((u8*)self + 0x278, (frame + 0x0));
                    u64 v77 = At<u64>(frame, 0x10);
                    self->mUnk290 = 0x1;
                    m87 = v77;
                }
                At<u64>(frame, 0x10) = 0x0;
                self->mUnk288 = m87;
            }
        }
        u32 v78 = (u32)At<u8>(frame, 0x18);
        if (!(v78 == 0)) {
            Fn_7100019F00((frame + 0x0));
        }
        u64 v79 = self->mUnk30;
        u64 v80 = self->mUnk20;
        u64 v81 = At<u64>(G_7101874E00, 0);
        u64 v82 = At<u64>((void*)v80, 0x90);
        u64 v83 = At<u64>((void*)v79, 0x168);
        if (v83 == 0) {
            u64 v84 = At<u64>((void*)v79, 0x170);  // cold
            if (v84 != 0) {  // cold
                At<u32>(frame, 0x20) = 0x43415544;  // cold
                u64 v85 = At<u64>((void*)v79, 0x168);  // cold
                u64 v86 = At<u64>((void*)v79, 0x170);  // cold
                At<u64>(frame, 0x2C) = v86;  // cold
                At<u64>(frame, 0x24) = v85;  // cold
                u64 v87 = At<u64>((void*)v82, 0x10);  // cold
                u64 v88 = At<u64>((void*)v82, 0x18);  // cold
                At<u64>(frame, 0x48) = 0x0;  // cold
                At<u64>(frame, 0x34) = v87;  // cold
                At<u64>(frame, 0x3C) = v88;  // cold
                u64 v89 = At<u64>((void*)v81, 0x0);  // cold
                u64 v90 = At<u64>((void*)v89, 0x20);  // cold
                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v90)(v81, (frame + 0x20)));  // cold
                At<u8>(frame, 0x18) = 0x1;  // cold
                Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));  // cold
                u64 r33 = Fn_AssetRef_Get((frame + 0x0));  // cold
                u64 v91 = At<u64>((void*)r33, 0x8);  // cold
                At<u64>(frame, 0x10) = v91;  // cold
                Fn_7100019F00((frame + 0x50));  // cold
            } else {
                At<u8>(frame, 0x18) = 0x0;  // cold
            }
        } else {
            At<u32>(frame, 0x20) = 0x43415544;
            u64 v92 = At<u64>((void*)v79, 0x168);
            u64 v93 = At<u64>((void*)v79, 0x170);
            At<u64>(frame, 0x2C) = v93;
            At<u64>(frame, 0x24) = v92;
            u64 v94 = At<u64>((void*)v82, 0x10);
            u64 v95 = At<u64>((void*)v82, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v94;
            At<u64>(frame, 0x3C) = v95;
            u64 v96 = At<u64>((void*)v81, 0x0);
            u64 v97 = At<u64>((void*)v96, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v97)(v81, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r37 = Fn_AssetRef_Get((frame + 0x0));
            u64 v98 = At<u64>((void*)r37, 0x8);
            At<u64>(frame, 0x10) = v98;
            Fn_7100019F00((frame + 0x50));
        }
        if (!((u64)((u64)self + 0x2C0) == (u64)(u64)((frame + 0x0)))) {
            u32 v99 = (u32)At<u8>(frame, 0x18);
            u32 v100 = (u32)self->mUnk2D8;
            if (v99 == 0) {
                if (v100 != 0) {  // cold
                    Fn_7100019F00((u8*)self + 0x2C0);  // cold
                }
                self->mUnk2D8 = 0x0;  // cold
            } else {
                u64 m102;
                if (v100 != 0) {
                    Fn_AssetRef_aSERKS_((u8*)self + 0x2C0, (frame + 0x0));  // cold
                    u64 v101 = At<u64>(frame, 0x10);  // cold
                    m102 = v101;  // cold
                } else {
                    Fn_AssetRef_C1EOS_((u8*)self + 0x2C0, (frame + 0x0));
                    u64 v102 = At<u64>(frame, 0x10);
                    self->mUnk2D8 = 0x1;
                    m102 = v102;
                }
                At<u64>(frame, 0x10) = 0x0;
                self->mUnk2D0 = m102;
            }
        }
        u32 v103 = (u32)At<u8>(frame, 0x18);
        if (!(v103 == 0)) {
            Fn_7100019F00((frame + 0x0));
        }
        u64 v104 = self->mUnk30;
        u64 v105 = self->mUnk20;
        u64 v106 = At<u64>(G_7101874E00, 0);
        u64 v107 = At<u64>((void*)v105, 0x90);
        u64 v108 = At<u64>((void*)v104, 0x178);
        if (v108 == 0) {
            u64 v109 = At<u64>((void*)v104, 0x180);  // cold
            if (v109 != 0) {  // cold
                At<u32>(frame, 0x20) = 0x43415544;  // cold
                u64 v110 = At<u64>((void*)v104, 0x178);  // cold
                u64 v111 = At<u64>((void*)v104, 0x180);  // cold
                At<u64>(frame, 0x2C) = v111;  // cold
                At<u64>(frame, 0x24) = v110;  // cold
                u64 v112 = At<u64>((void*)v107, 0x10);  // cold
                u64 v113 = At<u64>((void*)v107, 0x18);  // cold
                At<u64>(frame, 0x48) = 0x0;  // cold
                At<u64>(frame, 0x34) = v112;  // cold
                At<u64>(frame, 0x3C) = v113;  // cold
                u64 v114 = At<u64>((void*)v106, 0x0);  // cold
                u64 v115 = At<u64>((void*)v114, 0x20);  // cold
                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v115)(v106, (frame + 0x20)));  // cold
                At<u8>(frame, 0x18) = 0x1;  // cold
                Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));  // cold
                u64 r45 = Fn_AssetRef_Get((frame + 0x0));  // cold
                u64 v116 = At<u64>((void*)r45, 0x8);  // cold
                At<u64>(frame, 0x10) = v116;  // cold
                Fn_7100019F00((frame + 0x50));  // cold
            } else {
                At<u8>(frame, 0x18) = 0x0;  // cold
            }
        } else {
            At<u32>(frame, 0x20) = 0x43415544;
            u64 v117 = At<u64>((void*)v104, 0x178);
            u64 v118 = At<u64>((void*)v104, 0x180);
            At<u64>(frame, 0x2C) = v118;
            At<u64>(frame, 0x24) = v117;
            u64 v119 = At<u64>((void*)v107, 0x10);
            u64 v120 = At<u64>((void*)v107, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v119;
            At<u64>(frame, 0x3C) = v120;
            u64 v121 = At<u64>((void*)v106, 0x0);
            u64 v122 = At<u64>((void*)v121, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v122)(v106, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r49 = Fn_AssetRef_Get((frame + 0x0));
            u64 v123 = At<u64>((void*)r49, 0x8);
            At<u64>(frame, 0x10) = v123;
            Fn_7100019F00((frame + 0x50));
        }
        if (!((u64)((u64)self + 0x298) == (u64)(u64)((frame + 0x0)))) {
            u32 v124 = (u32)At<u8>(frame, 0x18);
            u32 v125 = (u32)self->mUnk2B0;
            if (v124 == 0) {
                if (v125 != 0) {  // cold
                    Fn_7100019F00((u8*)self + 0x298);  // cold
                }
                self->mUnk2B0 = 0x0;  // cold
            } else {
                u64 m117;
                if (v125 != 0) {
                    Fn_AssetRef_aSERKS_((u8*)self + 0x298, (frame + 0x0));  // cold
                    u64 v126 = At<u64>(frame, 0x10);  // cold
                    m117 = v126;  // cold
                } else {
                    Fn_AssetRef_C1EOS_((u8*)self + 0x298, (frame + 0x0));
                    u64 v127 = At<u64>(frame, 0x10);
                    self->mUnk2B0 = 0x1;
                    m117 = v127;
                }
                At<u64>(frame, 0x10) = 0x0;
                self->mUnk2A8 = m117;
            }
        }
        u32 v128 = (u32)At<u8>(frame, 0x18);
        if (!(v128 == 0)) {
            Fn_7100019F00((frame + 0x0));
        }
        u64 v129 = self->mUnk30;
        u64 v130 = self->mUnk20;
        u64 v131 = At<u64>(G_7101874E00, 0);
        u64 v132 = At<u64>((void*)v130, 0x90);
        u64 v133 = At<u64>((void*)v129, 0x188);
        if (v133 == 0) {
            u64 v134 = At<u64>((void*)v129, 0x190);  // cold
            if (v134 != 0) {  // cold
                At<u32>(frame, 0x20) = 0x43415544;  // cold
                u64 v135 = At<u64>((void*)v129, 0x188);  // cold
                u64 v136 = At<u64>((void*)v129, 0x190);  // cold
                At<u64>(frame, 0x2C) = v136;  // cold
                At<u64>(frame, 0x24) = v135;  // cold
                u64 v137 = At<u64>((void*)v132, 0x10);  // cold
                u64 v138 = At<u64>((void*)v132, 0x18);  // cold
                At<u64>(frame, 0x48) = 0x0;  // cold
                At<u64>(frame, 0x34) = v137;  // cold
                At<u64>(frame, 0x3C) = v138;  // cold
                u64 v139 = At<u64>((void*)v131, 0x0);  // cold
                u64 v140 = At<u64>((void*)v139, 0x20);  // cold
                new ((frame + 0x50)) Result(((Result (*)(u64, void*))v140)(v131, (frame + 0x20)));  // cold
                At<u8>(frame, 0x18) = 0x1;  // cold
                Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));  // cold
                u64 r57 = Fn_AssetRef_Get((frame + 0x0));  // cold
                u64 v141 = At<u64>((void*)r57, 0x8);  // cold
                At<u64>(frame, 0x10) = v141;  // cold
                Fn_7100019F00((frame + 0x50));  // cold
            } else {
                At<u8>(frame, 0x18) = 0x0;  // cold
            }
        } else {
            At<u32>(frame, 0x20) = 0x43415544;
            u64 v142 = At<u64>((void*)v129, 0x188);
            u64 v143 = At<u64>((void*)v129, 0x190);
            At<u64>(frame, 0x2C) = v143;
            At<u64>(frame, 0x24) = v142;
            u64 v144 = At<u64>((void*)v132, 0x10);
            u64 v145 = At<u64>((void*)v132, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v144;
            At<u64>(frame, 0x3C) = v145;
            u64 v146 = At<u64>((void*)v131, 0x0);
            u64 v147 = At<u64>((void*)v146, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v147)(v131, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r61 = Fn_AssetRef_Get((frame + 0x0));
            u64 v148 = At<u64>((void*)r61, 0x8);
            At<u64>(frame, 0x10) = v148;
            Fn_7100019F00((frame + 0x50));
        }
        u64 m135;
        if ((u64)((u64)self + 0x2E8) == (u64)(u64)((frame + 0x0))) {
            m135 = (u64)((u64)self + 0x2E8);
        } else {
            u32 v149 = (u32)At<u8>(frame, 0x18);
            u32 v150 = (u32)self->mUnk300;
            u64 m133;
            if (v149 == 0) {
                u64 m128;  // cold
                if (v150 != 0) {  // cold
                    u64 r63 = Fn_7100019F00((u8*)self + 0x2E8);  // cold
                    m128 = r63;  // cold
                } else {
                    m128 = (u64)((u64)self + 0x2E8);  // cold
                }
                self->mUnk300 = 0x0;  // cold
                m133 = m128;  // cold
            } else {
                u64 m132;
                u64 m130;
                if (v150 != 0) {
                    u64 r64 = Fn_AssetRef_aSERKS_((u8*)self + 0x2E8, (frame + 0x0));  // warm 1
                    u64 v151 = At<u64>(frame, 0x10);  // warm 1
                    m132 = v151;  // warm 1
                    m130 = r64;  // warm 1
                } else {
                    u64 r65 = Fn_AssetRef_C1EOS_((u8*)self + 0x2E8, (frame + 0x0));
                    u64 v152 = At<u64>(frame, 0x10);
                    self->mUnk300 = 0x1;
                    m132 = v152;
                    m130 = r65;
                }
                At<u64>(frame, 0x10) = 0x0;
                self->mUnk2F8 = m132;
                m133 = m130;
            }
            m135 = m133;
        }
        u32 v153 = (u32)At<u8>(frame, 0x18);
        u64 m137;
        if (v153 == 0) {
            m137 = m135;
        } else {
            u64 r66 = Fn_7100019F00((frame + 0x0));
            m137 = r66;
        }
        return m137;
    }
}

