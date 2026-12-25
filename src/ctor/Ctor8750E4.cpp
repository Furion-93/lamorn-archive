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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_710081F8AC(u64, u64) __asm__("Fn_710081F8AC");
Result Fn_7100875470(void*) __asm__("Fn_7100875470");
void Fn_71008754DC(void*, u64) __asm__("Fn_71008754DC");
u64 Fn_71008F2290(void*) __asm__("Fn_71008F2290");
Pair2 Fn_AssetRef_C1EOS_(void*, void*) __asm__("_ZN8AssetRefC1EOS_");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Pair2 Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_Player6342CC_SetAsset(u64, void*) __asm__("_ZN12Player6342CC8SetAssetERK14OptAsset6342CC");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj8750E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

u64 Init8750E4(Obj8750E4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008750E4
u64 Init8750E4(Obj8750E4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x23700];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m5;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = v2;  // cold
        u64 l10 = a2;  // cold
        u64 l11 = a3;  // cold
        u64 l12 = a4;  // cold
        u64 l13 = a5;  // cold
        u64 l14 = a6;  // cold
        u64 l15 = a7;  // cold
        u64 l16 = (u64)v1;  // cold
        u64 l17 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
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
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                m5 = m1;  // cold
                break;
            } else {
                u64 nl8 = m0;  // cold
                u64 nl9 = m1;  // cold
                u64 nl16 = m2;  // cold
                u64 nl17 = m3;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l16 = nl16;  // cold
                l17 = nl17;  // cold
                continue;
            }
        }
        m10 = m5;  // cold
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 v6 = self->mUnk30;
    u64 v7 = At<u64>(G_7101874E00, 0);
    u64 v8 = self->mUnk20;
    u64 v9 = At<u64>((void*)v6, 0x8);
    u64 v10 = At<u64>((void*)v8, 0x90);
    u64 m15;
    u64 m14;
    if (v9 == 0) {
        u64 v11 = At<u64>((void*)v6, 0x10);  // cold
        u64 m13;  // cold
        u64 m12;  // cold
        if (v11 != 0) {  // cold
            At<u32>(frame, 0x0) = 0x50415448;  // cold
            u64 v12 = At<u64>((void*)v6, 0x8);  // cold
            u64 v13 = At<u64>((void*)v6, 0x10);  // cold
            At<u64>(frame, 0xC) = v13;  // cold
            At<u64>(frame, 0x4) = v12;  // cold
            u64 v14 = At<u64>((void*)v10, 0x10);  // cold
            u64 v15 = At<u64>((void*)v10, 0x18);  // cold
            At<u64>(frame, 0x28) = 0x0;  // cold
            At<u64>(frame, 0x14) = v14;  // cold
            At<u64>(frame, 0x1C) = v15;  // cold
            u64 v16 = At<u64>((void*)v7, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x20);  // cold
            new ((frame + 0x236F0)) Result(((Result (*)(u64, void*))v17)(v7, (frame + 0x0)));  // cold
            At<u8>(frame, 0x236E8) = 0x1;  // cold
            Fn_AssetRef_C1ERKS_((frame + 0x236D0), (frame + 0x236F0));  // cold
            u64 r3 = Fn_AssetRef_Get((frame + 0x236D0));  // cold
            u64 v18 = At<u64>((void*)r3, 0x8);  // cold
            At<u64>(frame, 0x236E0) = v18;  // cold
            Pair2 p4 = Fn_7100019F00((frame + 0x236F0));  // cold
            u64 r4 = p4.x;  // cold
            u64 y4 = p4.y;  // cold
            m13 = y4;  // cold
            m12 = r4;  // cold
        } else {
            At<u8>(frame, 0x236E8) = 0x0;  // cold
            m13 = m10;  // cold
            m12 = v7;  // cold
        }
        m15 = m13;  // cold
        m14 = m12;  // cold
    } else {
        At<u32>(frame, 0x0) = 0x50415448;
        u64 v19 = At<u64>((void*)v6, 0x8);
        u64 v20 = At<u64>((void*)v6, 0x10);
        At<u64>(frame, 0xC) = v20;
        At<u64>(frame, 0x4) = v19;
        u64 v21 = At<u64>((void*)v10, 0x10);
        u64 v22 = At<u64>((void*)v10, 0x18);
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x14) = v21;
        At<u64>(frame, 0x1C) = v22;
        u64 v23 = At<u64>((void*)v7, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x20);
        new ((frame + 0x236F0)) Result(((Result (*)(u64, void*))v24)(v7, (frame + 0x0)));
        At<u8>(frame, 0x236E8) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x236D0), (frame + 0x236F0));
        u64 r7 = Fn_AssetRef_Get((frame + 0x236D0));
        u64 v25 = At<u64>((void*)r7, 0x8);
        At<u64>(frame, 0x236E0) = v25;
        Pair2 p8 = Fn_7100019F00((frame + 0x236F0));
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        m15 = y8;
        m14 = r8;
    }
    u64 m24;
    u64 m23;
    if ((u64)((u64)self + 0x38) == (u64)(u64)((frame + 0x236D0))) {
        m24 = m15;
        m23 = m14;
    } else {
        u32 v26 = (u32)At<u8>(frame, 0x236E8);
        u32 v27 = (u32)self->mUnk50;
        u64 m22;
        u64 m21;
        if (v26 != 0) {
            u64 m18;  // cold
            u64 m17;  // cold
            u64 m16;  // cold
            if (v27 != 0) {  // cold
                Pair2 p9 = Fn_AssetRef_aSERKS_((u8*)self + 0x38, (frame + 0x236D0));  // cold
                u64 r9 = p9.x;  // cold
                u64 y9 = p9.y;  // cold
                u64 v28 = At<u64>(frame, 0x236E0);  // cold
                m18 = v28;  // cold
                m17 = y9;  // cold
                m16 = r9;  // cold
            } else {
                Pair2 p10 = Fn_AssetRef_C1EOS_((u8*)self + 0x38, (frame + 0x236D0));  // cold
                u64 r10 = p10.x;  // cold
                u64 y10 = p10.y;  // cold
                u64 v29 = At<u64>(frame, 0x236E0);  // cold
                self->mUnk50 = 0x1;  // cold
                m18 = v29;  // cold
                m17 = y10;  // cold
                m16 = r10;  // cold
            }
            At<u64>(frame, 0x236E0) = 0x0;  // cold
            self->mUnk48 = m18;  // cold
            m22 = m17;  // cold
            m21 = m16;  // cold
        } else {
            u64 m20;
            u64 m19;
            if (v27 == 0) {
                m20 = m15;
                m19 = m14;
            } else {
                Pair2 p11 = Fn_7100019F00((u8*)self + 0x38);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                m20 = y11;
                m19 = r11;
            }
            self->mUnk50 = 0x0;
            m22 = m20;
            m21 = m19;
        }
        m24 = m22;
        m23 = m21;
    }
    u32 v30 = (u32)At<u8>(frame, 0x236E8);
    u64 m26;
    u64 m25;
    if (v30 != 0) {
        Pair2 p12 = Fn_7100019F00((frame + 0x236D0));  // cold
        u64 r12 = p12.x;  // cold
        u64 y12 = p12.y;  // cold
        m26 = y12;  // cold
        m25 = r12;  // cold
    } else {
        m26 = m24;
        m25 = m23;
    }
    u32 v31 = (u32)self->mUnk50;
    u64 m56;
    if (v31 == 0) {
        m56 = m25;
    } else {
        u64 r13 = Fn_AssetRef_Get((u8*)self + 0x38);
        u64 v32 = self->mUnk30;
        u64 v33 = At<u64>((void*)r13, 0x8);
        u32 v34 = (u32)At<u8>((void*)v32, 0x18);
        u64 m39;
        u64 m37;
        if (v34 != 0) {
            Fn_71008754DC((frame + 0x0), v33);  // cold
            new ((frame + 0x236D0)) Result(Fn_7100875470((frame + 0x0)));  // cold
            u64 v35 = self->mUnk58;  // cold
            u64 v36 = At<u64>(frame, 0x236D0);  // cold
            if (!(v35 == v36)) {  // cold
                u64 v37 = self->mUnk60;  // cold
                u32 m28;  // cold
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m28 = t2;  // cold
                if ((s32)m28 <= (s32)0x0u) {  // cold
                    u64 v38 = self->mUnk60;  // cold
                    u64 v39 = At<u64>((void*)v38, 0x0);  // cold
                    u64 v40 = At<u64>((void*)v39, 0x8);  // cold
                    ((void (*)(u64))v40)(v38);  // cold
                }
                u64 v41 = At<u64>(frame, 0x236D0);  // cold
                u64 v42 = At<u64>(frame, 0x236D8);  // cold
                u64 v43 = At<u64>(G_7101822E08, 0);  // cold
                self->mUnk58 = v41;  // cold
                self->mUnk60 = v42;  // cold
                At<u64>(frame, 0x236D0) = 0x0;  // cold
                At<u64>(frame, 0x236D8) = v43;  // cold
                __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            }
            u64 v44 = At<u64>(frame, 0x236D8);  // cold
            u32 m34;  // cold
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m34 = t10;  // cold
            if ((s32)m34 <= (s32)0x0u) {  // cold
                u64 v45 = At<u64>(frame, 0x236D8);  // cold
                u64 v46 = At<u64>((void*)v45, 0x0);  // cold
                u64 v47 = At<u64>((void*)v46, 0x8);  // cold
                ((void (*)(u64))v47)(v45);  // cold
            }
            u64 r18 = Fn_71008F2290((frame + 0x0));  // cold
            u64 v48 = self->mUnk58;  // cold
            m39 = v48;  // cold
            m37 = r18;  // cold
        } else {
            u32 v49 = (u32)self->mUnk1C;
            u32 t13 = (u32)(v49 & 0xF8u);
            u64 m35;
            if (t13 != 0xD8u) {
                m35 = r13;
            } else {
                u64 v50 = self->mUnk20;
                u64 v51 = At<u64>((void*)v50, 0x90);
                u64 r19 = Fn_Player6342CC_SetAsset(v51, (u8*)self + 0x38);
                m35 = r19;
            }
            m39 = v33;
            m37 = m35;
        }
        u32 v52 = (u32)self->mUnk1C;
        u32 t14 = (u32)(v52 & 0xF8u);
        u64 m52;
        if (t14 != 0xD8u) {
            m52 = m37;
        } else {
            u32 v53 = At<u32>((void*)m39, 0x23624);
            u64 m48;
            if ((u32)(v53 + 0x1u) != 0) {
                m48 = m37;
            } else {
                u64 t15 = (u64)(a1) + 0x6F0260ull;
                u64 v54 = At<u64>((void*)t15, 0x0);
                u64 t16 = (u64)(v54 + 0x1068ull);
                u32 v55 = At<u32>((void*)v54, 0x1078);
                u32 t17 = (u32)(v55 + 0x1u);
                At<u32>((void*)v54, 0x1078) = t17;
                At<u32>((void*)m39, 0x23624) = v55;
                u64 v56 = (u64)(s32)At<u32>((void*)v54, 0x1068);
                u64 v57 = (u64)(s32)At<u32>((void*)v54, 0x106C);
                u64 m43;
                u64 m44;
                u64 m41;
                if ((u64)((u64)v56 + 0x1) > v57) {
                    u32 t18 = (u32)((u32)v57 << 1);  // cold
                    u32 t19 = (u32)((t18 > 0x1u) ? t18 : 0x0u + 1);  // cold
                    u64 t20 = (u64)(s32)t19;  // cold
                    u64 l18 = t20;  // cold
                    for (;;) {  // cold
                        u64 t21 = (u64)(l18 << 1);  // cold
                        if (l18 < (u64)((u64)v56 + 0x1)) {  // cold
                            l18 = t21;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r20 = Fn_710081F8AC(t16, l18);  // cold
                    u32 v58 = At<u32>((void*)v54, 0x1068);  // cold
                    u32 v59 = At<u32>((void*)v54, 0x106C);  // cold
                    m43 = (u64)v58;  // cold
                    m44 = (u64)v59;  // cold
                    m41 = r20;  // cold
                } else {
                    m43 = v56;
                    m44 = v57;
                    m41 = m37;
                }
                u64 m47;
                u64 m45;
                if ((s32)(u32)m43 >= (s32)(u32)m44) {
                    u32 t22 = (u32)((u32)m44 << 1);  // cold
                    u32 t23 = (u32)(((u32)m44 == 0x0u) ? 0x4u : t22);  // cold
                    u64 t24 = (u64)(s32)t23;  // cold
                    u64 r21 = Fn_710081F8AC(t16, t24);  // cold
                    u32 v60 = At<u32>((void*)t16, 0x0);  // cold
                    m47 = (u64)v60;  // cold
                    m45 = r21;  // cold
                } else {
                    m47 = m43;
                    m45 = m41;
                }
                u32 t25 = (u32)((u32)m47 + 0x1u);
                At<u32>((void*)v54, 0x1068) = t25;
                u64 v61 = At<u64>((void*)v54, 0x1070);
                u64 t26 = (u64)((u8*)v61) + ((u64)(s32)(u32)m47 << 3);
                At<u64>((void*)t26, 0x0) = m39;
                m48 = m45;
            }
            m52 = m48;
        }
        u32 v62 = self->mUnk18;
        At<u32>((void*)m39, 0x23628) = v62;
        m56 = m52;
    }
    return m56;
}
