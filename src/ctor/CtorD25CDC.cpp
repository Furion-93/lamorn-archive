// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71006F0F88[] __asm__("g_71006F0F88");
extern u8 G_710072327C[] __asm__("g_710072327C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017DCE68[] __asm__("g_71017DCE68");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD25CDC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x7];
    u64 mUnkB0;  // 0xB0
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x7];
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x2F];
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
};

u64 InitD25CDC(ObjD25CDC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D25CDC
u64 InitD25CDC(ObjD25CDC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x100];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m15;
    u32 m16;
    u64 m13;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m6;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f3;  // cold
        f32 l2 = f4;  // cold
        f32 l3 = f5;  // cold
        f32 l4 = f6;  // cold
        f32 l5 = f7;  // cold
        u64 l6 = (u64)(u64)self;  // cold
        u64 l7 = v2;  // cold
        u64 l8 = 0x30;  // cold
        u64 l9 = v2;  // cold
        u64 l10 = a3;  // cold
        u64 l11 = a4;  // cold
        u64 l12 = a5;  // cold
        u64 l13 = a6;  // cold
        u64 l14 = a7;  // cold
        u64 l15 = (u64)((u64)v0 + 0x40);  // cold
        u64 l16 = (u64)v1;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l7, 0x28);  // cold
            u64 m5;  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 m4;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(frame, 0xC8) = l15;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase(l15, l7, (u8*)l7 + 0x30);  // cold
                u64 v4 = At<u64>(frame, 0xC8);  // cold
                u64 v5 = At<u64>((void*)v0, 0x58);  // cold
                u32 v6 = At<u32>((void*)v0, 0x50);  // cold
                m5 = (u64)v6;  // cold
                m2 = 0x30;  // cold
                m3 = v5;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m4 = v4;  // cold
            } else {
                m5 = l16;  // warm 1
                m2 = l8;  // warm 1
                m3 = l9;  // warm 1
                m1 = (u64)((u64)l7 + 0x30);  // warm 1
                m0 = l6;  // warm 1
                m4 = l15;  // warm 1
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);  // warm 1
            if (m1 != t0) {  // warm 1
                u64 nl6 = m0;  // warm 1
                u64 nl7 = m1;  // warm 1
                u64 nl8 = m2;  // warm 1
                u64 nl9 = m3;  // warm 1
                u64 nl15 = m4;  // warm 1
                u64 nl16 = m5;  // warm 1
                l6 = nl6;  // warm 1
                l7 = nl7;  // warm 1
                l8 = nl8;  // warm 1
                l9 = nl9;  // warm 1
                l15 = nl15;  // warm 1
                l16 = nl16;  // warm 1
                continue;
            } else {
                m6 = m0;  // warm 1
                break;
            }
        }
        u64 v7 = self->mUnk10;  // warm 1
        u32 v8 = At<u32>((void*)v7, 0x50);  // warm 1
        m15 = v7;  // warm 1
        m16 = v8;  // warm 1
        m13 = m6;  // warm 1
    } else {
        m15 = v0;
        m16 = 0x0;
        m13 = (u64)(u64)self;
    }
    At<u64>(frame, 0x98) = 0x0;
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = (u8*)m15 + 0x40;
    At<u32>(frame, 0x90) = 0x4E354FEE;
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<u32>(frame, 0xA0) = 0x3F069BE4;
    u64 v9 = At<u64>((void*)m15, 0x58);
    u64 t1 = (u64)(v9 + (u64)(s64)(s32)m16 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x8) = v9;
    At<u64>(frame, 0x10) = t1;
    At<void*>(frame, 0x18) = (frame + 0x70);
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    u64 m46;
    if (m16 == 0) {
        m46 = m13;
    } else {
        u64 r1 = Fn_7100085A70((frame + 0x70), (frame + 0x8), t1, (frame + 0x20));
        u64 v10 = At<u64>(frame, 0x8);
        u64 v11 = At<u64>(frame, 0x10);
        u64 m42;
        if (v10 == v11) {
            m42 = r1;
        } else {
            u32 v12 = At<u32>(frame, 0x68);
            u64 m38;
            if ((u32)(v12 + 0x1u) == 0) {
                m38 = r1;
            } else {
                u64 t2 = (u64)((u64)v12 & 0x1FFFFull);
                u64 t3 = (u64)((u64)(u64)a1 + (t2 << 4));
                u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                u64 v13 = At<u64>((void*)t4, 0x0);
                u64 m35;
                if (v13 == 0) {
                    m35 = r1;
                } else {
                    u32 v14 = At<u32>((void*)v13, 0x18);
                    u64 m32;
                    if (v14 != v12) {
                        m32 = r1;
                    } else {
                        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                        u32 t5 = (u32)(v15 & 0x6u);
                        u64 m29;
                        if (t5 != 0x2u) {
                            m29 = r1;
                        } else {
                            u64 v16 = At<u64>((void*)v13, 0x0);
                            u64 v17 = At<u64>((void*)v16, 0x10);
                            u64 r2 = ((u64 (*)(u64))v17)(v13);
                            u64 m26;
                            if ((u32)r2 != 0x97E65DDDu) {
                                m26 = r2;
                            } else {
                                u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                At<void*>((void*)r3, 0x0) = G_71017DCE68;
                                At<u64>((void*)r3, 0x8) = 0x0;
                                At<u64>((void*)r3, 0x10) = 0x0;
                                At<void*>((void*)r3, 0x18) = self;
                                At<void*>((void*)r3, 0x20) = G_710072327C;
                                At<u64>((void*)r3, 0x28) = 0x0;
                                At<u64>((void*)r3, 0x30) = 0x0;
                                At<void*>((void*)r3, 0x38) = (u8*)v13 + 0x150;
                                u64 v18 = At<u64>((void*)v13, 0x158);
                                At<u64>((void*)r3, 0x8) = v18;
                                At<u64>((void*)r3, 0x10) = 0x0;
                                if (v18 != 0) {
                                    At<u64>((void*)v18, 0x10) = r3;  // warm 1
                                }
                                u64 v19 = At<u64>((void*)v13, 0x160);
                                At<void*>((void*)v13, 0x160) = (u8*)v19 + 0x1;
                                u64 v20 = At<u64>((void*)v13, 0x150);
                                if (!(v20 != 0)) {
                                    At<u64>((void*)v13, 0x150) = r3;
                                }
                                u64 v21 = At<u64>((void*)v13, 0x158);
                                if (!((u8*)v18 != (u8*)v21)) {
                                    At<u64>((void*)v13, 0x158) = r3;
                                }
                                u64 v22 = self->mUnk80;
                                if (v22 != r3) {
                                    self->mUnk80 = r3;  // warm 1
                                    if (!(v22 == 0)) {  // warm 1
                                        u64 v23 = At<u64>((void*)v22, 0x0);  // warm 1
                                        u64 v24 = At<u64>((void*)v23, 0x8);  // warm 1
                                        ((void (*)(u64))v24)(v22);  // warm 1
                                    }
                                }
                                u64 r5 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                At<void*>((void*)r5, 0x0) = G_71017DCE68;
                                At<u64>((void*)r5, 0x8) = 0x0;
                                At<u64>((void*)r5, 0x10) = 0x0;
                                At<void*>((void*)r5, 0x18) = self;
                                At<void*>((void*)r5, 0x20) = G_71006F0F88;
                                At<u64>((void*)r5, 0x28) = 0x0;
                                At<u64>((void*)r5, 0x30) = 0x0;
                                At<void*>((void*)r5, 0x38) = (u8*)v13 + 0x168;
                                u64 v25 = At<u64>((void*)v13, 0x170);
                                At<u64>((void*)r5, 0x8) = v25;
                                At<u64>((void*)r5, 0x10) = 0x0;
                                if (v25 != 0) {
                                    At<u64>((void*)v25, 0x10) = r5;  // warm 1
                                }
                                u64 v26 = At<u64>((void*)v13, 0x178);
                                At<void*>((void*)v13, 0x178) = (u8*)v26 + 0x1;
                                u64 v27 = At<u64>((void*)v13, 0x168);
                                if (!(v27 != 0)) {
                                    At<u64>((void*)v13, 0x168) = r5;
                                }
                                u64 v28 = At<u64>((void*)v13, 0x170);
                                if (!((u8*)v25 != (u8*)v28)) {
                                    At<u64>((void*)v13, 0x170) = r5;
                                }
                                u64 v29 = self->mUnk88;
                                u64 m24;
                                if (v29 != r5) {
                                    self->mUnk88 = r5;  // warm 1
                                    u64 m22;  // warm 1
                                    if (v29 == 0) {  // warm 1
                                        m22 = r5;  // warm 1
                                    } else {
                                        u64 v30 = At<u64>((void*)v29, 0x0);  // warm 1
                                        u64 v31 = At<u64>((void*)v30, 0x8);  // warm 1
                                        u64 r6 = ((u64 (*)(u64))v31)(v29);  // warm 1
                                        m22 = r6;  // warm 1
                                    }
                                    m24 = m22;  // warm 1
                                } else {
                                    m24 = r5;
                                }
                                m26 = m24;
                            }
                            m29 = m26;
                        }
                        m32 = m29;
                    }
                    m35 = m32;
                }
                m38 = m35;
            }
            m42 = m38;
        }
        m46 = m42;
    }
    u64 v32 = self->mUnk30;
    f32 v33 = At<f32>((void*)v32, 0x88);
    v4f m51;
    if (!(v33 > 0.0f)) {
        m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
        m51 = t12;
    }
    self->mUnkF8 = vgetq_lane_f32(m51, 0);
    f32 v34 = At<f32>((void*)v32, 0x8C);
    v4f m52;
    v4f m53;
    v4f m54;
    if (!(v34 > 0.0f)) {
        m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m53 = vsetq_lane_f32(v34, vdupq_n_f32(0), 0);
        m54 = m51;
    } else {
        v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v34, vdupq_n_f32(0), 0), 0), t13, 0);
        v4f t15 = vcombine_f32(vrecpe_f32(vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
        m52 = t19;
        m53 = t17;
        m54 = t16;
    }
    self->mUnkFC = vgetq_lane_f32(m52, 0);
    u64 v35 = At<u64>((void*)v32, 0x8);
    f32 m113;
    u64 m114;
    if (v35 == 0) {
        u64 v36 = At<u64>((void*)v32, 0x10);  // warm 1
        f32 m82;  // warm 1
        u64 m83;  // warm 1
        if (v36 != 0) {  // warm 1
            u64 v37 = self->mUnk20;  // warm 1
            At<u32>(frame, 0x8) = 0x43415544;  // warm 1
            u64 v38 = At<u64>((void*)v32, 0x8);  // warm 1
            u64 v39 = At<u64>((void*)v32, 0x10);  // warm 1
            At<u64>(frame, 0x14) = v39;  // warm 1
            u64 v40 = At<u64>((void*)v37, 0x90);  // warm 1
            u64 v41 = At<u64>(G_7101874E00, 0);  // warm 1
            At<u64>(frame, 0xC) = v38;  // warm 1
            u64 v42 = At<u64>((void*)v40, 0x10);  // warm 1
            u64 v43 = At<u64>((void*)v40, 0x18);  // warm 1
            At<u64>(frame, 0x30) = 0x0;  // warm 1
            At<u64>(frame, 0x1C) = v42;  // warm 1
            At<u64>(frame, 0x24) = v43;  // warm 1
            u64 v44 = At<u64>((void*)v41, 0x0);  // warm 1
            u64 v45 = At<u64>((void*)v44, 0x20);  // warm 1
            new ((frame + 0xB0)) Result(((Result (*)(u64, void*, u64, f32, f32, f32, f32))v45)(v41, (frame + 0x8), 0x0, vgetq_lane_f32(m52, 0), vgetq_lane_f32(m53, 0), vgetq_lane_f32(m54, 0), 0.0f));  // warm 1
            At<u8>(frame, 0x88) = 0x1;  // warm 1
            Fn_AssetRef_C1ERKS_((frame + 0x70), (frame + 0xB0));  // warm 1
            u64 r9 = Fn_AssetRef_Get((frame + 0x70));  // warm 1
            u64 v46 = At<u64>((void*)r9, 0x8);  // warm 1
            At<u64>(frame, 0x80) = v46;  // warm 1
            Fn_7100019F00((frame + 0xB0));  // warm 1
            u64 m66;  // warm 1
            if ((u64)((u64)self + 0x90) == (u64)(u64)((frame + 0x70))) {  // warm 1
                m66 = (u64)((u64)self + 0x90);  // warm 1
            } else {
                u32 v47 = (u32)At<u8>(frame, 0x88);  // warm 1
                u32 v48 = (u32)self->mUnkA8;  // warm 1
                u64 m64;  // warm 1
                if (v47 == 0) {  // warm 1
                    u64 m59;  // warm 1
                    if (v48 != 0) {  // warm 1
                        u64 r11 = Fn_7100019F00((u8*)self + 0x90);  // warm 1
                        m59 = r11;  // warm 1
                    } else {
                        m59 = (u64)((u64)self + 0x90);  // warm 1
                    }
                    self->mUnkA8 = 0x0;  // warm 1
                    m64 = m59;  // warm 1
                } else {
                    u64 m63;  // warm 1
                    u64 m61;  // warm 1
                    if (v48 != 0) {  // warm 1
                        u64 r12 = Fn_AssetRef_aSERKS_((u8*)self + 0x90, (frame + 0x70));  // warm 1
                        u64 v49 = At<u64>(frame, 0x80);  // warm 1
                        m63 = v49;  // warm 1
                        m61 = r12;  // warm 1
                    } else {
                        u64 v50 = At<u64>(frame, 0x70);  // warm 1
                        At<u64>(frame, 0x70) = 0x0;  // warm 1
                        self->mUnk90 = v50;  // warm 1
                        u32 v51 = (u32)At<u8>(frame, 0x78);  // warm 1
                        u64 v52 = At<u64>(frame, 0x80);  // warm 1
                        self->mUnk98 = (u8)v51;  // warm 1
                        At<u8>(frame, 0x78) = 0x0;  // warm 1
                        self->mUnkA8 = 0x1;  // warm 1
                        m63 = v52;  // warm 1
                        m61 = (u64)((u64)self + 0x90);  // warm 1
                    }
                    At<u64>(frame, 0x80) = 0x0;  // warm 1
                    self->mUnkA0 = m63;  // warm 1
                    m64 = m61;  // warm 1
                }
                m66 = m64;  // warm 1
            }
            u32 v53 = (u32)At<u8>(frame, 0x88);  // warm 1
            u64 m68;  // warm 1
            if (v53 == 0) {  // warm 1
                m68 = m66;  // warm 1
            } else {
                u64 r13 = Fn_7100019F00((frame + 0x70));  // warm 1
                m68 = r13;  // warm 1
            }
            u32 v54 = (u32)self->mUnkA8;  // warm 1
            f32 m80;  // warm 1
            if (v54 == 0) {  // warm 1
                m80 = 0.0f;  // warm 1
            } else {
                u64 v55 = self->mUnkA0;  // warm 1
                u64 v56 = (u64)(s32)At<u32>((void*)v55, 0x50);  // warm 1
                f32 m77;  // warm 1
                if ((u32)v56 == 0) {  // warm 1
                    m77 = 0.0f;  // warm 1
                } else {
                    u64 v57 = At<u64>((void*)v55, 0x58);  // warm 1
                    u64 t20 = (u64)(v57 + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0x88u);  // warm 1
                    f32 m75;  // warm 1
                    f32 l17 = 0.0f;  // warm 1
                    u64 l18 = v57;  // warm 1
                    for (;;) {  // warm 1
                        u64 v58 = (u64)(s32)At<u32>((void*)l18, 0x28);  // warm 1
                        f32 m73;  // warm 1
                        if ((u32)v58 == 0) {  // warm 1
                            m73 = l17;  // warm 1
                        } else {
                            u64 v59 = At<u64>((void*)l18, 0x30);  // warm 1
                            u64 t21 = (u64)((u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x278u);  // warm 1
                            f32 m70;  // warm 1
                            f32 l19 = l17;  // warm 1
                            u64 l20 = t21;  // warm 1
                            u64 l21 = (u64)((u64)v59 + 0x64);  // warm 1
                            for (;;) {  // warm 1
                                f32 v60 = At<f32>((void*)l21, 0x0);  // warm 1
                                f32 t22 = (v60 < l19) ? l19 : v60;  // warm 1
                                u64 t23 = (u64)(l20 - 0x278ull);  // warm 1
                                if (l20 != 0x278ull) {  // warm 1
                                    f32 nl19 = t22;  // warm 1
                                    u64 nl20 = t23;  // warm 1
                                    u64 nl21 = (u64)((u64)l21 + 0x278);  // warm 1
                                    l19 = nl19;  // warm 1
                                    l20 = nl20;  // warm 1
                                    l21 = nl21;  // warm 1
                                    continue;
                                } else {
                                    m70 = t22;  // warm 1
                                    break;
                                }
                            }
                            m73 = m70;  // warm 1
                        }
                        if ((u64)((u64)l18 + 0x88) != t20) {  // warm 1
                            f32 nl17 = m73;  // warm 1
                            u64 nl18 = (u64)((u64)l18 + 0x88);  // warm 1
                            l17 = nl17;  // warm 1
                            l18 = nl18;  // warm 1
                            continue;
                        } else {
                            m75 = m73;  // warm 1
                            break;
                        }
                    }
                    m77 = m75;  // warm 1
                }
                f32 t24 = 0.0f - m77;  // warm 1
                f32 t25 = (t24 >= 0.0f) ? 0.0f : m77;  // warm 1
                m80 = t25;  // warm 1
            }
            m82 = m80;  // warm 1
            m83 = m68;  // warm 1
        } else {
            m82 = 0.0f;  // warm 1
            m83 = m46;  // warm 1
        }
        m113 = m82;  // warm 1
        m114 = m83;  // warm 1
    } else {
        u64 v61 = self->mUnk20;
        At<u32>(frame, 0x8) = 0x43415544;
        u64 v62 = At<u64>((void*)v32, 0x8);
        u64 v63 = At<u64>((void*)v32, 0x10);
        At<u64>(frame, 0x14) = v63;
        u64 v64 = At<u64>((void*)v61, 0x90);
        u64 v65 = At<u64>(G_7101874E00, 0);
        At<u64>(frame, 0xC) = v62;
        u64 v66 = At<u64>((void*)v64, 0x10);
        u64 v67 = At<u64>((void*)v64, 0x18);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x1C) = v66;
        At<u64>(frame, 0x24) = v67;
        u64 v68 = At<u64>((void*)v65, 0x0);
        u64 v69 = At<u64>((void*)v68, 0x20);
        new ((frame + 0xB0)) Result(((Result (*)(u64, void*, u64, f32, f32, f32, f32))v69)(v65, (frame + 0x8), 0x0, vgetq_lane_f32(m52, 0), vgetq_lane_f32(m53, 0), vgetq_lane_f32(m54, 0), 0.0f));
        At<u8>(frame, 0x88) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x70), (frame + 0xB0));
        u64 r16 = Fn_AssetRef_Get((frame + 0x70));
        u64 v70 = At<u64>((void*)r16, 0x8);
        At<u64>(frame, 0x80) = v70;
        Fn_7100019F00((frame + 0xB0));
        u64 m97;
        if ((u64)((u64)self + 0x90) == (u64)(u64)((frame + 0x70))) {
            m97 = (u64)((u64)self + 0x90);
        } else {
            u32 v71 = (u32)At<u8>(frame, 0x88);
            u32 v72 = (u32)self->mUnkA8;
            u64 m95;
            if (v71 == 0) {
                u64 m90;  // warm 1
                if (v72 != 0) {  // warm 1
                    u64 r18 = Fn_7100019F00((u8*)self + 0x90);  // warm 1
                    m90 = r18;  // warm 1
                } else {
                    m90 = (u64)((u64)self + 0x90);  // warm 1
                }
                self->mUnkA8 = 0x0;  // warm 1
                m95 = m90;  // warm 1
            } else {
                u64 m94;
                u64 m92;
                if (v72 != 0) {
                    u64 r19 = Fn_AssetRef_aSERKS_((u8*)self + 0x90, (frame + 0x70));  // warm 1
                    u64 v73 = At<u64>(frame, 0x80);  // warm 1
                    m94 = v73;  // warm 1
                    m92 = r19;  // warm 1
                } else {
                    u64 v74 = At<u64>(frame, 0x70);
                    At<u64>(frame, 0x70) = 0x0;
                    self->mUnk90 = v74;
                    u32 v75 = (u32)At<u8>(frame, 0x78);
                    u64 v76 = At<u64>(frame, 0x80);
                    self->mUnk98 = (u8)v75;
                    At<u8>(frame, 0x78) = 0x0;
                    self->mUnkA8 = 0x1;
                    m94 = v76;
                    m92 = (u64)((u64)self + 0x90);
                }
                At<u64>(frame, 0x80) = 0x0;
                self->mUnkA0 = m94;
                m95 = m92;
            }
            m97 = m95;
        }
        u32 v77 = (u32)At<u8>(frame, 0x88);
        u64 m99;
        if (v77 == 0) {
            m99 = m97;
        } else {
            u64 r20 = Fn_7100019F00((frame + 0x70));
            m99 = r20;
        }
        u32 v78 = (u32)self->mUnkA8;
        f32 m111;
        if (v78 == 0) {
            m111 = 0.0f;  // warm 1
        } else {
            u64 v79 = self->mUnkA0;
            u64 v80 = (u64)(s32)At<u32>((void*)v79, 0x50);
            f32 m108;
            if ((u32)v80 == 0) {
                m108 = 0.0f;
            } else {
                u64 v81 = At<u64>((void*)v79, 0x58);
                u64 t26 = (u64)(v81 + (u64)(s64)(s32)(u32)v80 * (u64)(s64)(s32)0x88u);
                f32 m106;
                f32 l22 = 0.0f;
                u64 l23 = v81;
                for (;;) {
                    u64 v82 = (u64)(s32)At<u32>((void*)l23, 0x28);
                    f32 m104;
                    if ((u32)v82 == 0) {
                        m104 = l22;
                    } else {
                        u64 v83 = At<u64>((void*)l23, 0x30);
                        u64 t27 = (u64)((u64)(s64)(s32)(u32)v82 * (u64)(s64)(s32)0x278u);
                        f32 m101;
                        f32 l24 = l22;
                        u64 l25 = t27;
                        u64 l26 = (u64)((u64)v83 + 0x64);
                        for (;;) {
                            f32 v84 = At<f32>((void*)l26, 0x0);
                            f32 t28 = (v84 < l24) ? l24 : v84;
                            u64 t29 = (u64)(l25 - 0x278ull);
                            if (l25 != 0x278ull) {
                                f32 nl24 = t28;
                                u64 nl25 = t29;
                                u64 nl26 = (u64)((u64)l26 + 0x278);
                                l24 = nl24;
                                l25 = nl25;
                                l26 = nl26;
                                continue;
                            } else {
                                m101 = t28;
                                break;
                            }
                        }
                        m104 = m101;
                    }
                    if ((u64)((u64)l23 + 0x88) != t26) {
                        f32 nl22 = m104;
                        u64 nl23 = (u64)((u64)l23 + 0x88);
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        m106 = m104;
                        break;
                    }
                }
                m108 = m106;
            }
            f32 t30 = 0.0f - m108;
            f32 t31 = (t30 >= 0.0f) ? 0.0f : m108;
            m111 = t31;
        }
        m113 = m111;
        m114 = m99;
    }
    u64 v85 = self->mUnk30;
    u64 v86 = At<u64>((void*)v85, 0x18);
    f32 m180;
    u64 m181;
    if (v86 == 0) {
        u64 v87 = At<u64>((void*)v85, 0x20);  // warm 1
        f32 m146;  // warm 1
        u64 m147;  // warm 1
        if (v87 != 0) {  // warm 1
            u64 v88 = self->mUnk20;  // warm 1
            At<u32>(frame, 0x8) = 0x43415544;  // warm 1
            u64 v89 = At<u64>((void*)v85, 0x18);  // warm 1
            u64 v90 = At<u64>((void*)v85, 0x20);  // warm 1
            At<u64>(frame, 0x14) = v90;  // warm 1
            u64 v91 = At<u64>((void*)v88, 0x90);  // warm 1
            At<u64>(frame, 0xC) = v89;  // warm 1
            u64 v92 = At<u64>(G_7101874E00, 0);  // warm 1
            u64 v93 = At<u64>((void*)v91, 0x10);  // warm 1
            u64 v94 = At<u64>((void*)v91, 0x18);  // warm 1
            At<u64>(frame, 0x30) = 0x0;  // warm 1
            At<u64>(frame, 0x24) = v94;  // warm 1
            At<u64>(frame, 0x1C) = v93;  // warm 1
            u64 v95 = At<u64>((void*)v92, 0x0);  // warm 1
            u64 v96 = At<u64>((void*)v95, 0x20);  // warm 1
            new ((frame + 0xB0)) Result(((Result (*)(u64, void*, u64, f32, f32, f32, f32))v96)(v92, (frame + 0x8), 0x0, 0.0f, 0.0f, 0.0f, 0.0f));  // warm 1
            At<u8>(frame, 0x88) = 0x1;  // warm 1
            Fn_AssetRef_C1ERKS_((frame + 0x70), (frame + 0xB0));  // warm 1
            u64 r23 = Fn_AssetRef_Get((frame + 0x70));  // warm 1
            u64 v97 = At<u64>((void*)r23, 0x8);  // warm 1
            At<u64>(frame, 0x80) = v97;  // warm 1
            Fn_7100019F00((frame + 0xB0));  // warm 1
            u64 m129;  // warm 1
            if ((u64)((u64)self + 0xB0) == (u64)(u64)((frame + 0x70))) {  // warm 1
                m129 = (u64)((u64)self + 0xB0);  // warm 1
            } else {
                u32 v98 = (u32)At<u8>(frame, 0x88);  // warm 1
                u32 v99 = (u32)self->mUnkC8;  // warm 1
                u64 m126;  // warm 1
                if (v98 == 0) {  // warm 1
                    u64 m121;  // warm 1
                    if (v99 != 0) {  // warm 1
                        u64 r25 = Fn_7100019F00((u8*)self + 0xB0);  // warm 1
                        m121 = r25;  // warm 1
                    } else {
                        m121 = (u64)((u64)self + 0xB0);  // warm 1
                    }
                    self->mUnkC8 = 0x0;  // warm 1
                    m126 = m121;  // warm 1
                } else {
                    u64 m125;  // warm 1
                    u64 m123;  // warm 1
                    if (v99 != 0) {  // warm 1
                        u64 r26 = Fn_AssetRef_aSERKS_((u8*)self + 0xB0, (frame + 0x70));  // warm 1
                        u64 v100 = At<u64>(frame, 0x80);  // warm 1
                        m125 = v100;  // warm 1
                        m123 = r26;  // warm 1
                    } else {
                        u64 v101 = At<u64>(frame, 0x70);  // warm 1
                        At<u64>(frame, 0x70) = 0x0;  // warm 1
                        self->mUnkB0 = v101;  // warm 1
                        u32 v102 = (u32)At<u8>(frame, 0x78);  // warm 1
                        At<u8>(frame, 0x78) = 0x0;  // warm 1
                        self->mUnkB8 = (u8)v102;  // warm 1
                        self->mUnkC8 = 0x1;  // warm 1
                        m125 = v97;  // warm 1
                        m123 = (u64)((u64)self + 0xB0);  // warm 1
                    }
                    At<u64>(frame, 0x80) = 0x0;  // warm 1
                    self->mUnkC0 = m125;  // warm 1
                    m126 = m123;  // warm 1
                }
                m129 = m126;  // warm 1
            }
            u32 v103 = (u32)At<u8>(frame, 0x88);  // warm 1
            u64 m132;  // warm 1
            if (v103 == 0) {  // warm 1
                m132 = m129;  // warm 1
            } else {
                u64 r27 = Fn_7100019F00((frame + 0x70));  // warm 1
                m132 = r27;  // warm 1
            }
            u32 v104 = (u32)self->mUnkC8;  // warm 1
            f32 m144;  // warm 1
            if (v104 == 0) {  // warm 1
                m144 = m113;  // warm 1
            } else {
                u64 v105 = self->mUnkC0;  // warm 1
                u64 v106 = (u64)(s32)At<u32>((void*)v105, 0x50);  // warm 1
                f32 m141;  // warm 1
                if ((u32)v106 == 0) {  // warm 1
                    m141 = 0.0f;  // warm 1
                } else {
                    u64 v107 = At<u64>((void*)v105, 0x58);  // warm 1
                    u64 t32 = (u64)(v107 + (u64)(s64)(s32)(u32)v106 * (u64)(s64)(s32)0x88u);  // warm 1
                    f32 m139;  // warm 1
                    f32 l27 = 0.0f;  // warm 1
                    u64 l28 = v107;  // warm 1
                    for (;;) {  // warm 1
                        u64 v108 = (u64)(s32)At<u32>((void*)l28, 0x28);  // warm 1
                        f32 m137;  // warm 1
                        if ((u32)v108 == 0) {  // warm 1
                            m137 = l27;  // warm 1
                        } else {
                            u64 v109 = At<u64>((void*)l28, 0x30);  // warm 1
                            u64 t33 = (u64)((u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x278u);  // warm 1
                            f32 m134;  // warm 1
                            f32 l29 = l27;  // warm 1
                            u64 l30 = t33;  // warm 1
                            u64 l31 = (u64)((u64)v109 + 0x64);  // warm 1
                            for (;;) {  // warm 1
                                f32 v110 = At<f32>((void*)l31, 0x0);  // warm 1
                                f32 t34 = (v110 < l29) ? l29 : v110;  // warm 1
                                u64 t35 = (u64)(l30 - 0x278ull);  // warm 1
                                if (l30 != 0x278ull) {  // warm 1
                                    f32 nl29 = t34;  // warm 1
                                    u64 nl30 = t35;  // warm 1
                                    u64 nl31 = (u64)((u64)l31 + 0x278);  // warm 1
                                    l29 = nl29;  // warm 1
                                    l30 = nl30;  // warm 1
                                    l31 = nl31;  // warm 1
                                    continue;
                                } else {
                                    m134 = t34;  // warm 1
                                    break;
                                }
                            }
                            m137 = m134;  // warm 1
                        }
                        if ((u64)((u64)l28 + 0x88) != t32) {  // warm 1
                            f32 nl27 = m137;  // warm 1
                            u64 nl28 = (u64)((u64)l28 + 0x88);  // warm 1
                            l27 = nl27;  // warm 1
                            l28 = nl28;  // warm 1
                            continue;
                        } else {
                            m139 = m137;  // warm 1
                            break;
                        }
                    }
                    m141 = m139;  // warm 1
                }
                f32 t36 = m113 - m141;  // warm 1
                f32 t37 = (t36 >= 0.0f) ? m113 : m141;  // warm 1
                m144 = t37;  // warm 1
            }
            m146 = m144;  // warm 1
            m147 = m132;  // warm 1
        } else {
            m146 = m113;  // warm 1
            m147 = m114;  // warm 1
        }
        m180 = m146;  // warm 1
        m181 = m147;  // warm 1
    } else {
        u64 v111 = self->mUnk20;
        At<u32>(frame, 0x8) = 0x43415544;
        u64 v112 = At<u64>((void*)v85, 0x18);
        u64 v113 = At<u64>((void*)v85, 0x20);
        At<u64>(frame, 0x14) = v113;
        u64 v114 = At<u64>((void*)v111, 0x90);
        At<u64>(frame, 0xC) = v112;
        u64 v115 = At<u64>(G_7101874E00, 0);
        u64 v116 = At<u64>((void*)v114, 0x10);
        u64 v117 = At<u64>((void*)v114, 0x18);
        At<u64>(frame, 0x30) = 0x0;
        At<u64>(frame, 0x24) = v117;
        At<u64>(frame, 0x1C) = v116;
        u64 v118 = At<u64>((void*)v115, 0x0);
        u64 v119 = At<u64>((void*)v118, 0x20);
        new ((frame + 0xB0)) Result(((Result (*)(u64, void*, u64, f32, f32, f32, f32))v119)(v115, (frame + 0x8), 0x0, 0.0f, 0.0f, 0.0f, 0.0f));
        At<u8>(frame, 0x88) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x70), (frame + 0xB0));
        u64 r30 = Fn_AssetRef_Get((frame + 0x70));
        u64 v120 = At<u64>((void*)r30, 0x8);
        At<u64>(frame, 0x80) = v120;
        Fn_7100019F00((frame + 0xB0));
        u64 m163;
        if ((u64)((u64)self + 0xB0) == (u64)(u64)((frame + 0x70))) {
            m163 = (u64)((u64)self + 0xB0);
        } else {
            u32 v121 = (u32)At<u8>(frame, 0x88);
            u32 v122 = (u32)self->mUnkC8;
            u64 m160;
            if (v121 == 0) {
                u64 m155;  // warm 1
                if (v122 != 0) {  // warm 1
                    u64 r32 = Fn_7100019F00((u8*)self + 0xB0);  // warm 1
                    m155 = r32;  // warm 1
                } else {
                    m155 = (u64)((u64)self + 0xB0);  // warm 1
                }
                self->mUnkC8 = 0x0;  // warm 1
                m160 = m155;  // warm 1
            } else {
                u64 m159;
                u64 m157;
                if (v122 != 0) {
                    u64 r33 = Fn_AssetRef_aSERKS_((u8*)self + 0xB0, (frame + 0x70));  // warm 1
                    u64 v123 = At<u64>(frame, 0x80);  // warm 1
                    m159 = v123;  // warm 1
                    m157 = r33;  // warm 1
                } else {
                    u64 v124 = At<u64>(frame, 0x70);
                    At<u64>(frame, 0x70) = 0x0;
                    self->mUnkB0 = v124;
                    u32 v125 = (u32)At<u8>(frame, 0x78);
                    At<u8>(frame, 0x78) = 0x0;
                    self->mUnkB8 = (u8)v125;
                    self->mUnkC8 = 0x1;
                    m159 = v120;
                    m157 = (u64)((u64)self + 0xB0);
                }
                At<u64>(frame, 0x80) = 0x0;
                self->mUnkC0 = m159;
                m160 = m157;
            }
            m163 = m160;
        }
        u32 v126 = (u32)At<u8>(frame, 0x88);
        u64 m166;
        if (v126 == 0) {
            m166 = m163;
        } else {
            u64 r34 = Fn_7100019F00((frame + 0x70));
            m166 = r34;
        }
        u32 v127 = (u32)self->mUnkC8;
        f32 m178;
        if (v127 == 0) {
            m178 = m113;
        } else {
            u64 v128 = self->mUnkC0;
            u64 v129 = (u64)(s32)At<u32>((void*)v128, 0x50);
            f32 m175;
            if ((u32)v129 == 0) {
                m175 = 0.0f;  // warm 1
            } else {
                u64 v130 = At<u64>((void*)v128, 0x58);
                u64 t38 = (u64)(v130 + (u64)(s64)(s32)(u32)v129 * (u64)(s64)(s32)0x88u);
                f32 m173;
                f32 l32 = 0.0f;
                u64 l33 = v130;
                for (;;) {
                    u64 v131 = (u64)(s32)At<u32>((void*)l33, 0x28);
                    f32 m171;
                    if ((u32)v131 == 0) {
                        m171 = l32;
                    } else {
                        u64 v132 = At<u64>((void*)l33, 0x30);
                        u64 t39 = (u64)((u64)(s64)(s32)(u32)v131 * (u64)(s64)(s32)0x278u);
                        f32 m168;
                        f32 l34 = l32;
                        u64 l35 = t39;
                        u64 l36 = (u64)((u64)v132 + 0x64);
                        for (;;) {
                            f32 v133 = At<f32>((void*)l36, 0x0);
                            f32 t40 = (v133 < l34) ? l34 : v133;
                            u64 t41 = (u64)(l35 - 0x278ull);
                            if (l35 != 0x278ull) {
                                f32 nl34 = t40;
                                u64 nl35 = t41;
                                u64 nl36 = (u64)((u64)l36 + 0x278);
                                l34 = nl34;
                                l35 = nl35;
                                l36 = nl36;
                                continue;
                            } else {
                                m168 = t40;
                                break;
                            }
                        }
                        m171 = m168;
                    }
                    if ((u64)((u64)l33 + 0x88) != t38) {
                        f32 nl32 = m171;
                        u64 nl33 = (u64)((u64)l33 + 0x88);
                        l32 = nl32;
                        l33 = nl33;
                        continue;
                    } else {
                        m173 = m171;
                        break;
                    }
                }
                m175 = m173;
            }
            f32 t42 = m113 - m175;
            f32 t43 = (t42 >= 0.0f) ? m113 : m175;
            m178 = t43;
        }
        m180 = m178;
        m181 = m166;
    }
    u64 v134 = self->mUnk30;
    f32 v135 = At<f32>((void*)v134, 0x90);
    f32 t44 = m180 + v135;
    f32 t45 = (t44 >= 0.0f) ? t44 : 0.0f;
    f32 t46 = t45 * t45;
    self->mUnk100 = t46;
    return m181;
}

