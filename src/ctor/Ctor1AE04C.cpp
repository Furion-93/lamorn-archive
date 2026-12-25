// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710178EC30[] __asm__("g_710178EC30");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_710178ED68[] __asm__("g_710178ED68");
void Fn_71001AE890(u64, u64) __asm__("Fn_71001AE890");
void Fn_71007CD394(void*, void*) __asm__("Fn_71007CD394");
u64 Fn_71007CDB2C(void*, void*) __asm__("Fn_71007CDB2C");
void Fn_71007F6D38(u64) __asm__("Fn_71007F6D38");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_HandleByKind(void*, u64, u64) __asm__("_Z12HandleByKindP15LazyObjectOwnerPKjm");

struct Obj1AE04C {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x44];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x68];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x20];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u32 mUnk164;  // 0x164
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x4];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x4];
    u64 mUnk1E0;  // 0x1E0
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0x4];
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u32 mUnk1FC;  // 0x1FC
    u8 mPad200[0x10];
    u8 mUnk210;  // 0x210
    u8 mPad211[0x17];
    u8 mUnk228;  // 0x228
    u8 mPad229[0x17];
    u8 mUnk240;  // 0x240
    u8 mPad241[0x17];
    u8 mUnk258;  // 0x258
    u8 mPad259[0x7];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u8 mPad278[0xC];
    u8 mUnk284;  // 0x284
    u8 mPad285[0xE];
    u8 mUnk293;  // 0x293
    u8 mPad294[0x3];
    u8 mUnk297;  // 0x297
    u8 mPad298[0x8];
    u64 mUnk2A0;  // 0x2A0
};

u32 Init1AE04C(Obj1AE04C* self, u8* a1);

// 0x71001AE04C
u32 Init1AE04C(Obj1AE04C* self, u8* a1) {
    alignas(16) u8 frame[0x1E0];
    u64 r0 = Fn_71007CDB2C(self, a1);
    u32 v0 = self->mUnk6C;
    At<u32>(frame, 0xAC) = (u32)r0;
    u32 t0 = (u32)(v0 & 0xFFFFFFDFu);
    self->mUnk6C = t0;
    u32 v1 = (u32)self->mUnk210;
    u32 m5;
    u32 m6;
    if (v1 != 0) {
        u32 v2 = (u32)self->mUnk0C;
        m5 = v2;
        m6 = 0x2;
    } else {
        u32 v3 = (u32)self->mUnk228;
        u32 m3;
        u32 m4;
        if (v3 != 0) {
            u32 v4 = (u32)self->mUnk0C;
            m3 = v4;
            m4 = 0x2;
        } else {
            u32 v5 = (u32)self->mUnk240;
            u32 m1;
            u32 m2;
            if (v5 != 0) {
                u32 v6 = (u32)self->mUnk0C;
                m1 = v6;
                m2 = 0x2;
            } else {
                u32 v7 = (u32)self->mUnk258;
                u32 v8 = (u32)self->mUnk0C;
                u32 m0;
                if (v7 != 0) {
                    m0 = 0x2;
                } else {
                    m0 = v7;
                }
                m1 = v8;
                m2 = m0;
            }
            m3 = m1;
            m4 = m2;
        }
        m5 = m3;
        m6 = m4;
    }
    u32 t1 = (u32)(m5 & 0xFFFFFFFDu);
    u32 t2 = (u32)(m6 | t1);
    self->mUnk0C = (u8)t2;
    u32 v9 = (u32)self->mUnk293;
    if (!(v9 == 0)) {
        u64 v10 = self->mUnk140;
        if (!(v10 == 0)) {
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
            self->mUnk140 = 0x0;
        }
    }
    u32 v13 = (u32)At<u8>(a1, 0x5E);
    if (!(v13 == 0)) {
        self->mUnk297 = 0x1;
    }
    u32 v14 = self->mUnk6C;
    if (!(((v14 >> 4) & 1) != 0)) {
        u32 v15 = (u32)self->mUnk284;
        if (!(v15 == 0)) {
            if (!(v15 == 0x3u)) {
                u32 t3 = (u32)(v14 | 0x10u);
                self->mUnk6C = t3;
            }
        }
    }
    u64 v16 = At<u64>(a1, 0x70);
    u64 m19;
    if (v16 == 0) {
        u64 r2 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u32>((void*)r2, 0x8) = 0x0;
        At<u32>((void*)r2, 0x40) = 0x0;
        At<u16>((void*)r2, 0xC) = 0xFFFF;
        At<u8>((void*)r2, 0x70) = 0x1;
        At<u64>((void*)r2, 0x44) = 0x110000003D;
        At<u64>((void*)r2, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r2, 0x54) = 0xD;
        At<u64>((void*)r2, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r2, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r2, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r2, 0x0) = G_710178EC98;
        At<u64>((void*)r2, 0x10) = 0x0;
        At<u64>((void*)r2, 0x18) = 0x0;
        At<u64>((void*)r2, 0x20) = 0x0;
        At<u64>((void*)r2, 0x28) = 0x0;
        At<u64>((void*)r2, 0x30) = 0x0;
        At<u64>((void*)r2, 0x38) = 0x0;
        u64 v17 = At<u64>(a1, 0x70);
        u64 m17;
        if ((u8*)v17 == (u8*)r2) {
            m17 = r2;
        } else {
            At<u64>(a1, 0x70) = r2;
            u64 m15;
            if (v17 == 0) {
                m15 = r2;
            } else {
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                ((void (*)(u64))v19)(v17);
                u64 v20 = At<u64>(a1, 0x70);
                m15 = v20;
            }
            m17 = m15;
        }
        m19 = m17;
    } else {
        m19 = v16;
    }
    u64 v21 = At<u64>((void*)m19, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x40);
    u64 r4 = ((u64 (*)(u64, void*))v22)(m19, a1);
    u64 v23 = self->mUnk10;
    if (!((u8*)v23 == (u8*)r4)) {
        self->mUnk10 = r4;
        if (!(v23 == 0)) {
            u64 v24 = At<u64>((void*)v23, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x8);
            ((void (*)(u64))v25)(v23);
        }
    }
    u64 v26 = At<u64>(a1, 0x68);
    u64 m37;
    if (v26 == 0) {
        u64 r6 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u64>((void*)r6, 0x10) = 0x0;
        At<u64>((void*)r6, 0x18) = 0x0;
        At<u32>((void*)r6, 0x8) = 0x2;
        At<u32>((void*)r6, 0x40) = 0x0;
        At<u16>((void*)r6, 0xC) = 0xFFFF;
        At<u8>((void*)r6, 0x70) = 0x1;
        At<u64>((void*)r6, 0x44) = 0x110000003D;
        At<u64>((void*)r6, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r6, 0x54) = 0xD;
        At<u64>((void*)r6, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r6, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r6, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r6, 0x0) = G_710178EC30;
        At<u64>((void*)r6, 0x20) = 0x0;
        At<u64>((void*)r6, 0x28) = 0x0;
        At<u64>((void*)r6, 0x30) = 0x0;
        At<u64>((void*)r6, 0x38) = 0x0;
        u64 v27 = At<u64>(a1, 0x68);
        u64 m35;
        if ((u8*)v27 == (u8*)r6) {
            m35 = r6;
        } else {
            At<u64>(a1, 0x68) = r6;
            u64 m33;
            if (v27 == 0) {
                m33 = r6;
            } else {
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((void (*)(u64))v29)(v27);
                u64 v30 = At<u64>(a1, 0x68);
                m33 = v30;
            }
            m35 = m33;
        }
        m37 = m35;
    } else {
        m37 = v26;
    }
    u64 v31 = At<u64>((void*)m37, 0x0);
    u64 v32 = At<u64>((void*)v31, 0x40);
    u64 r8 = ((u64 (*)(u64, void*))v32)(m37, a1);
    u64 v33 = self->mUnk18;
    if (!((u8*)v33 == (u8*)r8)) {
        self->mUnk18 = r8;
        if (!(v33 == 0)) {
            u64 v34 = At<u64>((void*)v33, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x8);
            ((void (*)(u64))v35)(v33);
        }
    }
    u64 v36 = At<u64>(a1, 0x88);
    u64 m55;
    if (v36 == 0) {
        u64 r10 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
        At<u64>((void*)r10, 0x10) = 0x0;
        At<u64>((void*)r10, 0x18) = 0x0;
        At<u32>((void*)r10, 0x8) = 0x4;
        At<u32>((void*)r10, 0x40) = 0x0;
        At<u16>((void*)r10, 0xC) = 0xFFFF;
        At<u8>((void*)r10, 0x70) = 0x1;
        At<u64>((void*)r10, 0x44) = 0x110000003D;
        At<u64>((void*)r10, 0x4C) = 0x1C0000001E;
        At<u64>((void*)r10, 0x54) = 0xD;
        At<u64>((void*)r10, 0x5C) = 0xFFFFFFFFFFFFFFFF;
        At<u64>((void*)r10, 0x64) = 0xFFFFFFFFFFFFFFFF;
        At<u32>((void*)r10, 0x6C) = 0xFFFFFFFF;
        At<void*>((void*)r10, 0x0) = G_710178ED68;
        At<u64>((void*)r10, 0x20) = 0x0;
        At<u64>((void*)r10, 0x28) = 0x0;
        At<u64>((void*)r10, 0x30) = 0x0;
        At<u64>((void*)r10, 0x38) = 0x0;
        u64 v37 = At<u64>(a1, 0x88);
        u64 m53;
        if ((u8*)v37 == (u8*)r10) {
            m53 = r10;
        } else {
            At<u64>(a1, 0x88) = r10;
            u64 m51;
            if (v37 == 0) {
                m51 = r10;
            } else {
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                ((void (*)(u64))v39)(v37);
                u64 v40 = At<u64>(a1, 0x88);
                m51 = v40;
            }
            m53 = m51;
        }
        m55 = m53;
    } else {
        m55 = v36;
    }
    u64 v41 = At<u64>((void*)m55, 0x0);
    u64 v42 = At<u64>((void*)v41, 0x40);
    u64 r12 = ((u64 (*)(u64, void*))v42)(m55, a1);
    u64 v43 = self->mUnk2A0;
    if (!((u8*)v43 == (u8*)r12)) {
        self->mUnk2A0 = r12;
        if (!(v43 == 0)) {
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x8);
            ((void (*)(u64))v45)(v43);
        }
    }
    Fn_71007CD394(self, a1);
    u64 v46 = self->mUnk120;
    u64 v47 = self->mUnk128;
    u64 v48 = self->mUnk100;
    u64 v49 = self->mUnk108;
    u64 v50 = self->mUnk110;
    u64 v51 = self->mUnk118;
    At<u64>(frame, 0x8) = v47;
    At<u64>(frame, 0xD0) = v46;
    At<u64>(frame, 0xD8) = v47;
    u64 v52 = self->mUnk130;
    u64 v53 = self->mUnk138;
    At<u64>(frame, 0xB0) = v48;
    At<u64>(frame, 0xB8) = v49;
    At<u64>(frame, 0xC0) = v50;
    At<u64>(frame, 0xC8) = v51;
    At<u64>(frame, 0x10) = v52;
    At<u64>(frame, 0x18) = v53;
    At<u64>(frame, 0xE0) = v52;
    At<u64>(frame, 0xE8) = v53;
    u64 v54 = self->mUnk140;
    u64 v55 = self->mUnk148;
    At<u64>(frame, 0x20) = v54;
    At<u64>(frame, 0x28) = v55;
    At<u64>(frame, 0xF0) = v54;
    At<u64>(frame, 0xF8) = v55;
    u64 v56 = self->mUnk150;
    u64 v57 = self->mUnk158;
    At<u64>(frame, 0x30) = v56;
    At<u64>(frame, 0x38) = v57;
    At<u64>(frame, 0x100) = v56;
    At<u64>(frame, 0x108) = v57;
    u64 v58 = self->mUnk168;
    u64 v59 = self->mUnk170;
    At<u64>(frame, 0x40) = v58;
    At<u64>(frame, 0x48) = v59;
    At<u64>(frame, 0x110) = v58;
    At<u64>(frame, 0x118) = v59;
    u64 v60 = self->mUnk178;
    u64 v61 = self->mUnk180;
    At<u64>(frame, 0x50) = v60;
    At<u64>(frame, 0x58) = v61;
    At<u64>(frame, 0x120) = v60;
    At<u64>(frame, 0x128) = v61;
    u64 v62 = self->mUnk190;
    u64 v63 = self->mUnk198;
    At<u64>(frame, 0x60) = v62;
    At<u64>(frame, 0x68) = v63;
    At<u64>(frame, 0x130) = v62;
    At<u64>(frame, 0x138) = v63;
    u64 v64 = self->mUnk1A0;
    u64 v65 = self->mUnk1A8;
    At<u64>(frame, 0x70) = v64;
    At<u64>(frame, 0x78) = v65;
    At<u64>(frame, 0x140) = v64;
    At<u64>(frame, 0x148) = v65;
    u64 v66 = self->mUnk1B0;
    u64 v67 = self->mUnk1B8;
    At<u64>(frame, 0x80) = v66;
    At<u64>(frame, 0x88) = v67;
    At<u64>(frame, 0x150) = v66;
    At<u64>(frame, 0x158) = v67;
    u64 v68 = self->mUnk1C0;
    u64 v69 = self->mUnk1C8;
    At<u64>(frame, 0x90) = v68;
    At<u64>(frame, 0x98) = v69;
    At<u64>(frame, 0x160) = v68;
    At<u64>(frame, 0x168) = v69;
    u64 v70 = self->mUnk1D0;
    At<u64>(frame, 0xA0) = v70;
    At<u64>(frame, 0x170) = v70;
    u64 l0 = 0x0;
    for (;;) {
        u64 t4 = (u64)((frame + 0xB0)) + l0;
        u64 v71 = At<u64>((void*)t4, 0x0);
        if (!(v71 == 0)) {
            Fn_71001AE890(v71, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x0);
            u64 v73 = At<u64>((void*)v72, 0x148);
            ((void (*)(u64, void*))v73)(v71, a1);
        }
        if ((u64)((u64)l0 + 0x8) != 0xC8ull) {
            l0 = (u64)((u64)l0 + 0x8);
            continue;
        } else {
            break;
        }
    }
    u64 v74 = (u64)(s32)self->mUnk1E8;
    if (!((u32)v74 == 0)) {
        u64 v75 = self->mUnk1F0;
        u64 t5 = (u64)(v74 << 3);
        u64 l1 = v75;
        u64 l2 = t5;
        for (;;) {
            u64 v76 = At<u64>((void*)l1, 0x0);
            Fn_71001AE890(v76, 0x0);
            u64 v77 = At<u64>((void*)v76, 0x0);
            u64 v78 = At<u64>((void*)v77, 0x148);
            ((void (*)(u64, void*))v78)(v76, a1);
            u64 t6 = (u64)(l2 - 0x8ull);
            if (l2 != 0x8ull) {
                u64 nl1 = (u64)((u64)l1 + 0x8);
                u64 nl2 = t6;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v79 = (u64)(s32)self->mUnk1D8;
    if ((u32)v79 != 0) {
        u64 v80 = self->mUnk1E0;
        u64 t7 = (u64)(v79 << 2);
        u64 l3 = v80;
        u64 l4 = t7;
        for (;;) {
            u64 r19 = Fn_HandleByKind(a1, l3, 0xFFFF);
            u64 t8 = (u64)(l4 - 0x4ull);
            At<u32>((void*)l3, 0x0) = (u32)r19;
            if (l4 == 0x4ull) {
                break;
            } else {
                u64 nl3 = (u64)((u64)l3 + 0x4);
                u64 nl4 = t8;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u32 v81 = self->mUnk160;
    u64 m89;
    if (((v81 >> 30) & 1) == 0) {
        m89 = (u64)v81;
    } else {
        u64 r20 = Fn_HandleByKind(a1, (u64)((u64)self + 0x160), 0xFFFF);
        m89 = r20;
    }
    self->mUnk160 = (u32)m89;
    u32 v82 = self->mUnk164;
    u64 m90;
    if (((v82 >> 30) & 1) == 0) {
        m90 = (u64)v82;
    } else {
        u64 r21 = Fn_HandleByKind(a1, (u64)((u64)self + 0x164), 0xFFFF);
        m90 = r21;
    }
    self->mUnk164 = (u32)m90;
    u32 v83 = self->mUnk188;
    u64 m91;
    if (((v83 >> 30) & 1) == 0) {
        m91 = (u64)v83;
    } else {
        u64 r22 = Fn_HandleByKind(a1, (u64)((u64)self + 0x188), 0xFFFF);
        m91 = r22;
    }
    self->mUnk188 = (u32)m91;
    u32 v84 = self->mUnk1F8;
    u64 m92;
    if (((v84 >> 30) & 1) == 0) {
        m92 = (u64)v84;
    } else {
        u64 r23 = Fn_HandleByKind(a1, (u64)((u64)self + 0x1F8), 0xFFFF);
        m92 = r23;
    }
    self->mUnk1F8 = (u32)m92;
    u32 v85 = self->mUnk1FC;
    u64 m93;
    if (((v85 >> 30) & 1) == 0) {
        m93 = (u64)v85;
    } else {
        u64 r24 = Fn_HandleByKind(a1, (u64)((u64)self + 0x1FC), 0xFFFF);
        m93 = r24;
    }
    self->mUnk1FC = (u32)m93;
    u64 v86 = self->mUnk260;
    if (v86 != 0) {
        u64 v87 = At<u64>((void*)v86, 0x0);
        u64 v88 = At<u64>((void*)v87, 0x148);
        ((void (*)(u64, void*))v88)(v86, a1);
    }
    u64 v89 = self->mUnk268;
    if (!(v89 == 0)) {
        u64 v90 = At<u64>((void*)v89, 0x0);
        u64 v91 = At<u64>((void*)v90, 0x148);
        ((void (*)(u64, void*))v91)(v89, a1);
    }
    u64 v92 = self->mUnk270;
    if (!(v92 == 0)) {
        u64 v93 = At<u64>((void*)v92, 0x0);
        u64 v94 = At<u64>((void*)v93, 0x148);
        ((void (*)(u64, void*))v94)(v92, a1);
    }
    if (!(v48 == 0)) {
        u64 v95 = At<u64>((void*)v48, 0x0);
        u64 v96 = At<u64>((void*)v95, 0x130);
        ((void (*)(u64))v96)(v48);
    }
    u64 v97 = At<u64>(frame, 0x98);
    if (!(v49 == 0)) {
        u64 v98 = At<u64>((void*)v49, 0x0);
        u64 v99 = At<u64>((void*)v98, 0x130);
        ((void (*)(u64))v99)(v49);
    }
    u64 v100 = At<u64>(frame, 0x90);
    if (!(v50 == 0)) {
        u64 v101 = At<u64>((void*)v50, 0x0);
        u64 v102 = At<u64>((void*)v101, 0x130);
        ((void (*)(u64))v102)(v50);
    }
    u64 v103 = At<u64>(frame, 0xA0);
    if (!(v51 == 0)) {
        u64 v104 = At<u64>((void*)v51, 0x0);
        u64 v105 = At<u64>((void*)v104, 0x130);
        ((void (*)(u64))v105)(v51);
    }
    if (!(v46 == 0)) {
        u64 v106 = At<u64>((void*)v46, 0x0);
        u64 v107 = At<u64>((void*)v106, 0x130);
        ((void (*)(u64))v107)(v46);
    }
    u64 v108 = At<u64>(frame, 0x8);
    if (!(v108 == 0)) {
        u64 v109 = At<u64>((void*)v108, 0x0);
        u64 v110 = At<u64>((void*)v109, 0x130);
        ((void (*)(u64))v110)(v108);
    }
    u64 v111 = At<u64>(frame, 0x10);
    if (!(v111 == 0)) {
        u64 v112 = At<u64>((void*)v111, 0x0);
        u64 v113 = At<u64>((void*)v112, 0x130);
        ((void (*)(u64))v113)(v111);
    }
    u64 v114 = At<u64>(frame, 0x18);
    if (!(v114 == 0)) {
        u64 v115 = At<u64>((void*)v114, 0x0);
        u64 v116 = At<u64>((void*)v115, 0x130);
        ((void (*)(u64))v116)(v114);
    }
    u64 v117 = At<u64>(frame, 0x20);
    if (!(v117 == 0)) {
        u64 v118 = At<u64>((void*)v117, 0x0);
        u64 v119 = At<u64>((void*)v118, 0x130);
        ((void (*)(u64))v119)(v117);
    }
    u64 v120 = At<u64>(frame, 0x28);
    if (!(v120 == 0)) {
        u64 v121 = At<u64>((void*)v120, 0x0);
        u64 v122 = At<u64>((void*)v121, 0x130);
        ((void (*)(u64))v122)(v120);
    }
    u64 v123 = At<u64>(frame, 0x30);
    if (!(v123 == 0)) {
        u64 v124 = At<u64>((void*)v123, 0x0);
        u64 v125 = At<u64>((void*)v124, 0x130);
        ((void (*)(u64))v125)(v123);
    }
    u64 v126 = At<u64>(frame, 0x38);
    if (!(v126 == 0)) {
        u64 v127 = At<u64>((void*)v126, 0x0);
        u64 v128 = At<u64>((void*)v127, 0x130);
        ((void (*)(u64))v128)(v126);
    }
    u64 v129 = At<u64>(frame, 0x40);
    if (!(v129 == 0)) {
        u64 v130 = At<u64>((void*)v129, 0x0);
        u64 v131 = At<u64>((void*)v130, 0x130);
        ((void (*)(u64))v131)(v129);
    }
    u64 v132 = At<u64>(frame, 0x48);
    if (!(v132 == 0)) {
        u64 v133 = At<u64>((void*)v132, 0x0);
        u64 v134 = At<u64>((void*)v133, 0x130);
        ((void (*)(u64))v134)(v132);
    }
    u64 v135 = At<u64>(frame, 0x50);
    if (!(v135 == 0)) {
        u64 v136 = At<u64>((void*)v135, 0x0);
        u64 v137 = At<u64>((void*)v136, 0x130);
        ((void (*)(u64))v137)(v135);
    }
    u64 v138 = At<u64>(frame, 0x58);
    if (!(v138 == 0)) {
        u64 v139 = At<u64>((void*)v138, 0x0);
        u64 v140 = At<u64>((void*)v139, 0x130);
        ((void (*)(u64))v140)(v138);
    }
    u64 v141 = At<u64>(frame, 0x60);
    if (!(v141 == 0)) {
        u64 v142 = At<u64>((void*)v141, 0x0);
        u64 v143 = At<u64>((void*)v142, 0x130);
        ((void (*)(u64))v143)(v141);
    }
    u64 v144 = At<u64>(frame, 0x68);
    if (!(v144 == 0)) {
        u64 v145 = At<u64>((void*)v144, 0x0);
        u64 v146 = At<u64>((void*)v145, 0x130);
        ((void (*)(u64))v146)(v144);
    }
    u64 v147 = At<u64>(frame, 0x70);
    if (!(v147 == 0)) {
        u64 v148 = At<u64>((void*)v147, 0x0);
        u64 v149 = At<u64>((void*)v148, 0x130);
        ((void (*)(u64))v149)(v147);
    }
    u64 v150 = At<u64>(frame, 0x78);
    if (!(v150 == 0)) {
        u64 v151 = At<u64>((void*)v150, 0x0);
        u64 v152 = At<u64>((void*)v151, 0x130);
        ((void (*)(u64))v152)(v150);
    }
    u64 v153 = At<u64>(frame, 0x80);
    if (!(v153 == 0)) {
        u64 v154 = At<u64>((void*)v153, 0x0);
        u64 v155 = At<u64>((void*)v154, 0x130);
        ((void (*)(u64))v155)(v153);
    }
    u64 v156 = At<u64>(frame, 0x88);
    u64 m118;
    if (v156 != 0) {
        u64 v157 = At<u64>((void*)v156, 0x0);
        u64 v158 = At<u64>((void*)v157, 0x130);
        u64 r49 = ((u64 (*)(u64))v158)(v156);
        m118 = r49;
    } else {
        m118 = v156;
    }
    u64 m119;
    if (v100 != 0) {
        u64 v159 = At<u64>((void*)v100, 0x0);
        u64 v160 = At<u64>((void*)v159, 0x130);
        u64 r50 = ((u64 (*)(u64))v160)(v100);
        m119 = r50;
    } else {
        m119 = m118;
    }
    u64 m120;
    if (v97 != 0) {
        u64 v161 = At<u64>((void*)v97, 0x0);
        u64 v162 = At<u64>((void*)v161, 0x130);
        u64 r51 = ((u64 (*)(u64))v162)(v97);
        m120 = r51;
    } else {
        m120 = m119;
    }
    u64 m121;
    if (v103 == 0) {
        m121 = m120;
    } else {
        u64 v163 = At<u64>((void*)v103, 0x0);
        u64 v164 = At<u64>((void*)v163, 0x130);
        u64 r52 = ((u64 (*)(u64))v164)(v103);
        m121 = r52;
    }
    u64 v165 = (u64)(s32)self->mUnk1E8;
    if (!((u32)v165 == 0)) {
        u64 v166 = self->mUnk1F0;
        u64 t9 = (u64)(v165 << 3);
        u64 l5 = m121;
        u64 l6 = v166;
        u64 l7 = t9;
        for (;;) {
            u64 v167 = At<u64>((void*)l6, 0x0);
            u64 v168 = At<u64>((void*)v167, 0x0);
            u64 v169 = At<u64>((void*)v168, 0x130);
            u64 r53 = ((u64 (*)(u64))v169)(v167);
            u64 t10 = (u64)(l7 - 0x8ull);
            if (l7 != 0x8ull) {
                u64 nl5 = r53;
                u64 nl6 = (u64)((u64)l6 + 0x8);
                u64 nl7 = t10;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v170 = self->mUnk10;
    if (!(v170 == 0)) {
        u64 v171 = At<u64>((void*)v170, 0x0);
        u64 v172 = At<u64>((void*)v171, 0x130);
        ((void (*)(u64))v172)(v170);
    }
    u64 v173 = self->mUnk18;
    if (!(v173 == 0)) {
        u64 v174 = At<u64>((void*)v173, 0x0);
        u64 v175 = At<u64>((void*)v174, 0x130);
        ((void (*)(u64))v175)(v173);
    }
    u64 v176 = self->mUnk20;
    if (v176 != 0) {
        Fn_71007F6D38(v176);
    }
    u64 v177 = self->mUnkD8;
    if (v177 != 0) {
        u64 v178 = At<u64>((void*)v177, 0x0);
        u64 v179 = At<u64>((void*)v178, 0x130);
        ((void (*)(u64))v179)(v177);
    }
    u64 v180 = self->mUnk2A0;
    if (!(v180 == 0)) {
        u64 v181 = At<u64>((void*)v180, 0x0);
        u64 v182 = At<u64>((void*)v181, 0x130);
        ((void (*)(u64))v182)(v180);
    }
    u32 v183 = At<u32>(frame, 0xAC);
    u32 t11 = (u32)(v183 & 0x1u);
    return t11;
}
