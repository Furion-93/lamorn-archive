// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv.py 85 % / 78 %, 0 different; the only note is x1 at a GetTypeId call (vtable +0x10, takes this only)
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Pair2 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Pair2 Fn_AssetRef_aSERKS_(void*, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_Get1016130(u64) __asm__("_Z10Get1016130P10Obj1016130mmmmmmm");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj10217BC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u64 mUnkA8;  // 0xA8
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x7];
    u64 mUnkB8;  // 0xB8
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x7];
    u64 mUnkC8;  // 0xC8
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x7];
    u64 mUnkE8;  // 0xE8
    u8 mUnkF0;  // 0xF0
};

u64 Init10217BC(Obj10217BC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010217BC
u64 Init10217BC(Obj10217BC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m12;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m6;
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
        u64 l10 = v2;
        u64 l11 = a2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        u64 l17 = (u64)((u64)v0 + 0x40);
        u64 l18 = (u64)v1;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m4;
            u64 m2;
            u64 m1;
            u64 m0;
            u64 m3;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x78) = l17;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l17, l9, (u8*)l9 + 0x30);
                u64 v4 = At<u64>(frame, 0x78);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m4 = (u64)v6;
                m2 = v5;
                m1 = r0;
                m0 = r0;
                m3 = v4;
            } else {
                m4 = l18;
                m2 = l10;
                m1 = (u64)((u64)l9 + 0x30);
                m0 = l8;
                m3 = l17;
            }
            u64 t0 = (u64)(m2 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m6 = m1;
                break;
            } else {
                u64 nl8 = m0;
                u64 nl9 = m1;
                u64 nl10 = m2;
                u64 nl17 = m3;
                u64 nl18 = m4;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l17 = nl17;
                l18 = nl18;
                continue;
            }
        }
        m12 = m6;
    } else {
        m12 = a1;
    }
    u64 v7 = self->mUnk20;
    u64 v8 = self->mUnk30;
    u64 v9 = At<u64>(G_7101874E00, 0);
    u64 v10 = At<u64>((void*)v7, 0x90);
    u64 v11 = At<u64>((void*)v8, 0x68);
    u64 m17;
    if (v11 == 0) {
        u64 v12 = At<u64>((void*)v8, 0x70);
        u64 m15;
        if (v12 != 0) {
            u64 v13 = At<u64>((void*)v8, 0x68);
            u64 v14 = At<u64>((void*)v8, 0x70);
            At<u32>(frame, 0x20) = 0x43415544;
            At<u64>(frame, 0x2C) = v14;
            At<u64>(frame, 0x24) = v13;
            u64 v15 = At<u64>((void*)v10, 0x10);
            u64 v16 = At<u64>((void*)v10, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v15;
            At<u64>(frame, 0x3C) = v16;
            u64 v17 = At<u64>((void*)v9, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v18)(v9, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r3 = Fn_AssetRef_Get((frame + 0x0));
            u64 v19 = At<u64>((void*)r3, 0x8);
            At<u64>(frame, 0x10) = v19;
            Pair2 p4 = Fn_7100019F00((frame + 0x50), 0x0);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            m15 = y4;
        } else {
            At<u8>(frame, 0x18) = 0x0;
            m15 = m12;
        }
        m17 = m15;
    } else {
        u64 v20 = At<u64>((void*)v8, 0x68);
        u64 v21 = At<u64>((void*)v8, 0x70);
        At<u32>(frame, 0x20) = 0x43415544;
        At<u64>(frame, 0x2C) = v21;
        At<u64>(frame, 0x24) = v20;
        u64 v22 = At<u64>((void*)v10, 0x10);
        u64 v23 = At<u64>((void*)v10, 0x18);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x34) = v22;
        At<u64>(frame, 0x3C) = v23;
        u64 v24 = At<u64>((void*)v9, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x20);
        new ((frame + 0x50)) Result(((Result (*)(u64, void*))v25)(v9, (frame + 0x20)));
        At<u8>(frame, 0x18) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
        u64 r7 = Fn_AssetRef_Get((frame + 0x0));
        u64 v26 = At<u64>((void*)r7, 0x8);
        At<u64>(frame, 0x10) = v26;
        Pair2 p8 = Fn_7100019F00((frame + 0x50), 0x0);
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        m17 = y8;
    }
    u64 m26;
    if ((u64)((u64)self + 0x98) == (u64)(u64)((frame + 0x0))) {
        m26 = m17;
    } else {
        u32 v27 = (u32)At<u8>(frame, 0x18);
        u32 v28 = (u32)self->mUnkB0;
        u64 m24;
        if (v27 == 0) {
            u64 m19;
            if (v28 != 0) {
                Pair2 p9 = Fn_7100019F00((u8*)self + 0x98, m17);  // cold
                u64 r9 = p9.x;  // cold
                u64 y9 = p9.y;  // cold
                m19 = y9;  // cold
            } else {
                m19 = m17;
            }
            self->mUnkB0 = 0x0;
            m24 = m19;
        } else {
            u64 m22;
            u64 m21;
            if (v28 != 0) {
                Pair2 p10 = Fn_AssetRef_aSERKS_((u8*)self + 0x98, (frame + 0x0));  // cold
                u64 r10 = p10.x;  // cold
                u64 y10 = p10.y;  // cold
                u64 v29 = At<u64>(frame, 0x10);  // cold
                m22 = v29;  // cold
                m21 = y10;  // cold
            } else {
                u64 v30 = At<u64>(frame, 0x0);
                At<u64>(frame, 0x0) = 0x0;
                self->mUnk98 = v30;
                u32 v31 = (u32)At<u8>(frame, 0x8);
                u64 v32 = At<u64>(frame, 0x10);
                self->mUnkA0 = (u8)v31;
                At<u8>(frame, 0x8) = 0x0;
                self->mUnkB0 = 0x1;
                m22 = v32;
                m21 = m17;
            }
            At<u64>(frame, 0x10) = 0x0;
            self->mUnkA8 = m22;
            m24 = m21;
        }
        m26 = m24;
    }
    u32 v33 = (u32)At<u8>(frame, 0x18);
    u64 m28;
    if (v33 == 0) {
        m28 = m26;
    } else {
        Pair2 p11 = Fn_7100019F00((frame + 0x0), m26);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        m28 = y11;
    }
    u64 v34 = self->mUnk30;
    u64 v35 = At<u64>(G_7101874E00, 0);
    u64 v36 = At<u64>((void*)v34, 0x78);
    u64 m32;
    if (v36 == 0) {
        u64 v37 = At<u64>((void*)v34, 0x80);
        u64 m30;
        if (v37 != 0) {
            u64 v38 = At<u64>((void*)v34, 0x78);
            u64 v39 = At<u64>((void*)v34, 0x80);
            At<u32>(frame, 0x20) = 0x43415544;
            At<u64>(frame, 0x2C) = v39;
            At<u64>(frame, 0x24) = v38;
            u64 v40 = At<u64>((void*)v10, 0x10);
            u64 v41 = At<u64>((void*)v10, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v40;
            At<u64>(frame, 0x3C) = v41;
            u64 v42 = At<u64>((void*)v35, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v43)(v35, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r14 = Fn_AssetRef_Get((frame + 0x0));
            u64 v44 = At<u64>((void*)r14, 0x8);
            At<u64>(frame, 0x10) = v44;
            Pair2 p15 = Fn_7100019F00((frame + 0x50), 0x0);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            m30 = y15;
        } else {
            At<u8>(frame, 0x18) = 0x0;
            m30 = m28;
        }
        m32 = m30;
    } else {
        u64 v45 = At<u64>((void*)v34, 0x78);
        u64 v46 = At<u64>((void*)v34, 0x80);
        At<u32>(frame, 0x20) = 0x43415544;
        At<u64>(frame, 0x2C) = v46;
        At<u64>(frame, 0x24) = v45;
        u64 v47 = At<u64>((void*)v10, 0x10);
        u64 v48 = At<u64>((void*)v10, 0x18);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x34) = v47;
        At<u64>(frame, 0x3C) = v48;
        u64 v49 = At<u64>((void*)v35, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x20);
        new ((frame + 0x50)) Result(((Result (*)(u64, void*))v50)(v35, (frame + 0x20)));
        At<u8>(frame, 0x18) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
        u64 r18 = Fn_AssetRef_Get((frame + 0x0));
        u64 v51 = At<u64>((void*)r18, 0x8);
        At<u64>(frame, 0x10) = v51;
        Pair2 p19 = Fn_7100019F00((frame + 0x50), 0x0);
        u64 r19 = p19.x;
        u64 y19 = p19.y;
        m32 = y19;
    }
    u64 m41;
    if ((u64)((u64)self + 0xB8) == (u64)(u64)((frame + 0x0))) {
        m41 = m32;
    } else {
        u32 v52 = (u32)At<u8>(frame, 0x18);
        u32 v53 = (u32)self->mUnkD0;
        u64 m39;
        if (v52 == 0) {
            u64 m34;
            if (v53 != 0) {
                Pair2 p20 = Fn_7100019F00((u8*)self + 0xB8, m32);  // cold
                u64 r20 = p20.x;  // cold
                u64 y20 = p20.y;  // cold
                m34 = y20;  // cold
            } else {
                m34 = m32;
            }
            self->mUnkD0 = 0x0;
            m39 = m34;
        } else {
            u64 m37;
            u64 m36;
            if (v53 != 0) {
                Pair2 p21 = Fn_AssetRef_aSERKS_((u8*)self + 0xB8, (frame + 0x0));  // cold
                u64 r21 = p21.x;  // cold
                u64 y21 = p21.y;  // cold
                u64 v54 = At<u64>(frame, 0x10);  // cold
                m37 = v54;  // cold
                m36 = y21;  // cold
            } else {
                u64 v55 = At<u64>(frame, 0x0);
                At<u64>(frame, 0x0) = 0x0;
                self->mUnkB8 = v55;
                u32 v56 = (u32)At<u8>(frame, 0x8);
                u64 v57 = At<u64>(frame, 0x10);
                self->mUnkC0 = (u8)v56;
                At<u8>(frame, 0x8) = 0x0;
                self->mUnkD0 = 0x1;
                m37 = v57;
                m36 = m32;
            }
            At<u64>(frame, 0x10) = 0x0;
            self->mUnkC8 = m37;
            m39 = m36;
        }
        m41 = m39;
    }
    u32 v58 = (u32)At<u8>(frame, 0x18);
    u64 m43;
    if (v58 == 0) {
        m43 = m41;
    } else {
        Pair2 p22 = Fn_7100019F00((frame + 0x0), m41);
        u64 r22 = p22.x;
        u64 y22 = p22.y;
        m43 = y22;
    }
    u64 v59 = self->mUnk30;
    u64 v60 = At<u64>(G_7101874E00, 0);
    u64 v61 = At<u64>((void*)v59, 0x88);
    u64 m48;
    u64 m49;
    if (v61 == 0) {
        u64 v62 = At<u64>((void*)v59, 0x90);
        u64 m45;
        u64 m46;
        if (v62 != 0) {
            u64 v63 = At<u64>((void*)v59, 0x88);
            u64 v64 = At<u64>((void*)v59, 0x90);
            At<u32>(frame, 0x20) = 0x43415544;
            At<u64>(frame, 0x2C) = v64;
            At<u64>(frame, 0x24) = v63;
            u64 v65 = At<u64>((void*)v10, 0x10);
            u64 v66 = At<u64>((void*)v10, 0x18);
            At<u64>(frame, 0x48) = 0x0;
            At<u64>(frame, 0x34) = v65;
            At<u64>(frame, 0x3C) = v66;
            u64 v67 = At<u64>((void*)v60, 0x0);
            u64 v68 = At<u64>((void*)v67, 0x20);
            new ((frame + 0x50)) Result(((Result (*)(u64, void*))v68)(v60, (frame + 0x20)));
            At<u8>(frame, 0x18) = 0x1;
            Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
            u64 r25 = Fn_AssetRef_Get((frame + 0x0));
            u64 v69 = At<u64>((void*)r25, 0x8);
            At<u64>(frame, 0x10) = v69;
            Pair2 p26 = Fn_7100019F00((frame + 0x50), 0x0);
            u64 r26 = p26.x;
            u64 y26 = p26.y;
            m45 = y26;
            m46 = v69;
        } else {
            At<u8>(frame, 0x18) = 0x0;
            m45 = m43;
            m46 = (u64)((u64)v10 + 0x10);
        }
        m48 = m45;
        m49 = m46;
    } else {
        u64 v70 = At<u64>((void*)v59, 0x88);
        u64 v71 = At<u64>((void*)v59, 0x90);
        At<u32>(frame, 0x20) = 0x43415544;
        At<u64>(frame, 0x2C) = v71;
        At<u64>(frame, 0x24) = v70;
        u64 v72 = At<u64>((void*)v10, 0x10);
        u64 v73 = At<u64>((void*)v10, 0x18);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x34) = v72;
        At<u64>(frame, 0x3C) = v73;
        u64 v74 = At<u64>((void*)v60, 0x0);
        u64 v75 = At<u64>((void*)v74, 0x20);
        new ((frame + 0x50)) Result(((Result (*)(u64, void*))v75)(v60, (frame + 0x20)));
        At<u8>(frame, 0x18) = 0x1;
        Fn_AssetRef_C1ERKS_((frame + 0x0), (frame + 0x50));
        u64 r29 = Fn_AssetRef_Get((frame + 0x0));
        u64 v76 = At<u64>((void*)r29, 0x8);
        At<u64>(frame, 0x10) = v76;
        Pair2 p30 = Fn_7100019F00((frame + 0x50), 0x0);
        u64 r30 = p30.x;
        u64 y30 = p30.y;
        m48 = y30;
        m49 = v76;
    }
    u64 m59;
    u64 m58;
    if ((u64)((u64)self + 0xD8) == (u64)(u64)((frame + 0x0))) {
        m59 = m48;
        m58 = (u64)((u64)self + 0xD8);
    } else {
        u32 v77 = (u32)At<u8>(frame, 0x18);
        u32 v78 = (u32)self->mUnkF0;
        u64 m56;
        u64 m55;
        if (v77 == 0) {
            u64 m51;
            u64 m50;
            if (v78 != 0) {
                Pair2 p31 = Fn_7100019F00((u8*)self + 0xD8, m48);  // cold
                u64 r31 = p31.x;  // cold
                u64 y31 = p31.y;  // cold
                m51 = y31;  // cold
                m50 = r31;  // cold
            } else {
                m51 = m48;
                m50 = (u64)((u64)self + 0xD8);
            }
            self->mUnkF0 = 0x0;
            m56 = m51;
            m55 = m50;
        } else {
            u64 m54;
            u64 m53;
            u64 m52;
            if (v78 != 0) {
                Pair2 p32 = Fn_AssetRef_aSERKS_((u8*)self + 0xD8, (frame + 0x0));  // cold
                u64 r32 = p32.x;  // cold
                u64 y32 = p32.y;  // cold
                u64 v79 = At<u64>(frame, 0x10);  // cold
                m54 = v79;  // cold
                m53 = y32;  // cold
                m52 = r32;  // cold
            } else {
                u64 v80 = At<u64>(frame, 0x0);
                At<u64>(frame, 0x0) = 0x0;
                self->mUnkD8 = v80;
                u32 v81 = (u32)At<u8>(frame, 0x8);
                At<u8>(frame, 0x8) = 0x0;
                self->mUnkE0 = (u8)v81;
                self->mUnkF0 = 0x1;
                m54 = m49;
                m53 = m48;
                m52 = (u64)((u64)self + 0xD8);
            }
            At<u64>(frame, 0x10) = 0x0;
            self->mUnkE8 = m54;
            m56 = m53;
            m55 = m52;
        }
        m59 = m56;
        m58 = m55;
    }
    u32 v82 = (u32)At<u8>(frame, 0x18);
    u64 m62;
    u64 m61;
    if (v82 == 0) {
        m62 = m59;
        m61 = m58;
    } else {
        Pair2 p33 = Fn_7100019F00((frame + 0x0), m59);
        u64 r33 = p33.x;
        u64 y33 = p33.y;
        m62 = y33;
        m61 = r33;
    }
    u64 v83 = self->mUnk20;
    u64 v84 = At<u64>((void*)v83, 0xD0);
    u64 v85 = (u64)(s32)At<u32>((void*)v83, 0xC8);
    u64 m74;
    if ((u32)v85 == 0) {
        u64 t1 = (u64)(v84 + (v85 << 2));
        u64 m63;
        if (v84 != t1) {
            u64 v86 = At<u64>((void*)v83, 0xB0);
            u64 t2 = (u64)(v84 - v84);
            u64 t3 = (u64)(v86 + t2);
            m63 = t3;
        } else {
            m63 = (u64)(u64)G_71013CE3C0;
        }
        m74 = m63;
    } else {
        u64 t4 = (u64)(v85 << 2);
        u64 m67;
        u64 l19 = v84;
        u64 l20 = t4;
        for (;;) {
            u32 v87 = At<u32>((void*)l19, 0x0);
            if (v87 == 0x2C4F2D31u) {
                u64 t5 = (u64)(v84 + (v85 << 2));
                if (l19 != t5) {
                    u64 v88 = At<u64>((void*)v83, 0xB0);
                    u64 t6 = (u64)(l19 - v84);
                    u64 t7 = (u64)(v88 + t6);
                    m67 = t7;
                    break;
                } else {
                    m67 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u64 t8 = (u64)(l20 - 0x4ull);
                if (l20 != 0x4ull) {
                    u64 nl19 = (u64)((u64)l19 + 0x4);
                    u64 nl20 = t8;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m67 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m74 = m67;
    }
    u32 v89 = At<u32>((void*)m74, 0x0);
    u64 m90;
    if ((u32)(v89 + 0x1u) == 0) {
        m90 = m61;
    } else {
        u64 t9 = (u64)((u64)v89 & 0x1FFFFull);
        u64 t10 = (u64)((u64)a1 + (t9 << 4));
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v90 = At<u64>((void*)t11, 0x0);
        u64 m88;
        if (v90 == 0) {
            m88 = m61;
        } else {
            u32 v91 = At<u32>((void*)v90, 0x18);
            u64 m86;
            if (v91 != v89) {
                m86 = m61;
            } else {
                u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                u32 t12 = (u32)(v92 & 0x6u);
                u64 m84;
                if (t12 != 0x2u) {
                    m84 = m61;
                } else {
                    u64 v93 = At<u64>((void*)v90, 0x0);
                    u64 v94 = At<u64>((void*)v93, 0x10);
                    u64 r34 = ((u64 (*)(u64, u64))v94)(v90, m62);
                    u64 m82;
                    if ((u32)r34 != 0x2C4F2D31u) {
                        m82 = r34;
                    } else {
                        At<u8>((void*)v90, 0x184) = 0x1;
                        u64 r35 = Fn_Get1016130(v90);
                        m82 = r35;
                    }
                    m84 = m82;
                }
                m86 = m84;
            }
            m88 = m86;
        }
        m90 = m88;
    }
    return m90;
}
