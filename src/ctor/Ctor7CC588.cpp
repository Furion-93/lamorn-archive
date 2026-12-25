// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710178EC30[] __asm__("g_710178EC30");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_710179B328[] __asm__("g_710179B328");
void Fn_71001AE890(u64, u64) __asm__("Fn_71001AE890");
u64 Fn_7100365AC4(u64, void*, u64, u64) __asm__("Fn_7100365AC4");
u64 Fn_71004B28FC(void*, u32, u64, u64, u64) __asm__("Fn_71004B28FC");
void Fn_71007CD394(void*, void*) __asm__("Fn_71007CD394");
void Fn_71007CD860(u64, void*, void*, u32, u64) __asm__("Fn_71007CD860");
u64 Fn_71007CDB2C(void*, void*) __asm__("Fn_71007CDB2C");
u64 Fn_71007D0A2C(void*, void*) __asm__("Fn_71007D0A2C");
void Fn_71007F6D38(u64) __asm__("Fn_71007F6D38");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_HandleByKind(void*, u64, u64) __asm__("_Z12HandleByKindP15LazyObjectOwnerPKjm");
void Fn_InitCountedBuffer(u64, u64, u64, u64) __asm__("_Z17InitCountedBufferP19CountedBufferHeaderjjj");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7CC588 {
    u8 mPad0[0x10];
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
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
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
    u8 mPad1B0[0x4];
    u32 mUnk1B4;  // 0x1B4
    u8 mPad1B8[0x4];
    u32 mUnk1BC;  // 0x1BC
    u32 mUnk1C0;  // 0x1C0
    u32 mUnk1C4;  // 0x1C4
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0xC];
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u8 mUnk1E0;  // 0x1E0
    u8 mPad1E1[0x7];
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0x4];
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    f32 mUnk1FC;  // 0x1FC
    f32 mUnk200;  // 0x200
    u8 mPad204[0x8];
    u16 mUnk20C;  // 0x20C
    u8 mUnk20E;  // 0x20E
};

u32 Init7CC588(Obj7CC588* self, u8* a1);

// 0x71007CC588
u32 Init7CC588(Obj7CC588* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    alignas(8) u8 loc8[0x8];
    u32 v0 = (u32)self->mUnk20E;
    u32 v1 = (u32)self->mUnk20C;
    u32 t0 = (u32)(v1 | (v0 << 16));
    void* m1;
    if (((t0 >> 16) & 1) != 0) {
        At<u8>(a1, 0x58) = 0x1;  // cold
        m1 = a1;  // cold
    } else {
        m1 = a1;
    }
    u64 r0 = Fn_71007CDB2C(self, m1);
    u64 v2 = self->mUnk1A8;
    At<u32>(frame, 0x4) = (u32)r0;
    u32 v3 = (u32)self->mUnk20E;
    u32 v4 = (u32)self->mUnk20C;
    u32 v5 = self->mUnk6C;
    u32 t1 = (u32)(v4 | (v3 << 16));
    u32 t2 = (u32)((v2 != 0x0ull) ? 1 : 0);
    u32 t3 = (u32)((v5 & ~((u32)0x1 << 5)) | ((t2 & 0x1) << 5));
    u32 t4 = (u32)(t1 & 0xFFFFFCu);
    self->mUnk6C = t3;
    u32 t5 = (u32)(t4 & 0xFFFF7FFFu);
    u32 v6 = (u32)At<u8>((void*)m1, 0x57);
    u32 t6 = (u32)(t5 | (v6 << 15));
    u64 v7 = self->mUnk170;
    u64 v8 = self->mUnk178;
    u64 t7 = (u64)(v7 | v8);
    u32 t8 = (u32)((t7 != 0x0ull) ? 1 : 0);
    u32 t9 = (u32)(((u32)(t8 & (t1 >> 1)) != 0) ? 0x2u : 0x0u);
    u32 t10 = (u32)(t8 | t9);
    u32 t11 = (u32)(t6 >> 16);
    u32 t12 = (u32)(t6 | t10);
    self->mUnk20E = (u8)t11;
    self->mUnk20C = (u16)t12;
    u32 m7;
    if (((t1 >> 7) & 1) != 0) {
        u32 v9 = self->mUnk1E8;  // warm 1
        u32 m5;  // warm 1
        u32 m3;  // warm 2
        if (((s32)v9 < (s32)0x4u) || (!(((v9 >> 0) & 1) == 0))) {
            u32 t13 = (u32)(t12 & 0xFFFFFF7Fu);  // warm 1
            u32 t14 = (u32)(t13 >> 16);  // warm 1
            self->mUnk20C = (u16)t13;  // warm 1
            self->mUnk20E = (u8)t14;  // warm 1
            m5 = t13;  // warm 1
        } else {
            m3 = t12;  // warm 2
            m5 = m3;  // warm 4
        }
        m7 = m5;  // warm 5
    } else {
        m7 = t12;
    }
    if (!(((m7 >> 4) & 1) == 0)) {
        u64 v10 = self->mUnk118;
        if (!(v10 == 0)) {
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
            self->mUnk118 = 0x0;
        }
    }
    u32 v13 = (u32)At<u8>((void*)m1, 0x5A);
    if (v13 != 0) {
        u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);  // warm 6
        Fn_InitCountedBuffer(r2, 0x2, 0x57, 0x0);  // warm 6
        At<void*>((void*)r2, 0x0) = G_710179B328;  // warm 6
        Fn_71004B28FC(m1, 0x0, 0x2, 0x12, r2);  // warm 6
    }
    u32 v14 = (u32)self->mUnk20E;
    u32 v15 = (u32)self->mUnk20C;
    u32 t17 = (u32)(v15 | (v14 << 16));
    u32 v16 = (u32)At<u8>(self, 0x1BB);
    u32 m21;
    if (((v16 >> 6) & 1) == 0) {
        m21 = t17;
    } else {
        u32 m17;
        if (((t17 >> 16) & 1) != 0) {
            u64 r5 = Fn_71004B28FC(m1, 0x0, 0x3, 0x37, 0x0);  // warm 7
            self->mUnk1BC = (u32)r5;  // warm 7
            u64 r6 = Fn_71004B28FC(m1, 0x0, 0x3, 0x38, 0x0);  // warm 7
            u32 v17 = (u32)self->mUnk20E;  // warm 7
            self->mUnk1C0 = (u32)r6;  // warm 7
            u32 v18 = (u32)self->mUnk20C;  // warm 7
            u32 t18 = (u32)(v18 | (v17 << 16));  // warm 7
            m17 = t18;  // warm 7
        } else {
            m17 = t17;
        }
        m21 = m17;
    }
    if (!(((m21 >> 12) & 1) == 0)) {
        u32 v19 = self->mUnk1E8;
        if (!(v19 != 0x2u)) {
            u64 v20 = self->mUnk148;
            if (v20 != 0) {
                u64 v21 = At<u64>((void*)v20, 0x0);  // warm 8
                u64 v22 = At<u64>((void*)v21, 0x8);  // warm 8
                ((void (*)(u64))v22)(v20);  // warm 8
            }
            self->mUnk148 = 0x0;
        }
    }
    u32 v23 = self->mUnk6C;
    if (!(((v23 >> 4) & 1) != 0)) {
        u32 v24 = (u32)self->mUnk1E0;
        if (!(v24 == 0)) {
            if (!(v24 == 0x3u)) {
                u32 t19 = (u32)(v23 | 0x10u);
                self->mUnk6C = t19;
            }
        }
    }
    f32 v25 = self->mUnk1FC;
    f32 v26 = self->mUnk200;
    u32 v27 = (u32)self->mUnk20C;
    u32 t20 = (u32)((v25 > 0.0f) ? 1 : 0);
    u32 t21 = (u32)((!(v26 > 0.0f)) ? t20 : 0x0u + 1);
    self->mUnk1F8 = t21;
    u32 v28 = (u32)self->mUnk20E;
    u32 t22 = (u32)(v27 | (v28 << 16));
    if (((t22 >> 5) & 1) != 0) {
        u64 r8 = Fn_71007D0A2C(self, m1);  // warm 9
        u32 v29 = (u32)self->mUnk20E;  // warm 9
        u32 v30 = (u32)self->mUnk20C;  // warm 9
        u32 t23 = (u32)(v30 | (v29 << 16));  // warm 9
        u32 t24 = (u32)(((u32)((u32)r8 & 0x1u) != 0) ? 0x40u : 0x0u);  // warm 9
        u32 t25 = (u32)(t23 & 0xFFFFFFBFu);  // warm 9
        u32 t26 = (u32)(t25 | t24);  // warm 9
        u32 t27 = (u32)(t25 >> 16);  // warm 9
        self->mUnk20C = (u16)t26;  // warm 9
        self->mUnk20E = (u8)t27;  // warm 9
    }
    u64 v31 = self->mUnk110;
    u64 v32 = self->mUnk118;
    u64 v33 = self->mUnk138;
    u64 v34 = self->mUnk148;
    u64 v35 = self->mUnk150;
    u64 v36 = self->mUnk108;
    if (v36 != 0) {
        Fn_71001AE890(v36, 0x0);  // warm 10
        Fn_71007CD860((u64)((u64)self + 0x108), (frame + 0x1F), m1, 0x0, 0xFFFF);  // warm 10
    }
    u64 v37 = self->mUnk130;
    if (v37 != 0) {
        Fn_71001AE890(v37, 0x0);  // warm 11
        u64 v38 = self->mUnk130;  // warm 11
        u64 v39 = At<u64>((void*)v38, 0x10);  // warm 11
        u32 v40 = (u32)At<u8>((void*)v39, 0x28);  // warm 11
        if (((v40 >> 1) & 1) != 0) {  // warm 11
            u64 v41 = At<u64>((void*)v39, 0x10);  // warm 11
            At<u64>(loc8, 0x0) = v41;  // warm 11
            u64 r12 = Fn_7100365AC4(v38, m1, 0x0, 0xFFFF);  // warm 11
            u64 v42 = At<u64>((void*)r12, 0x0);  // warm 11
            u64 v43 = At<u64>(loc8, 0x0);  // warm 11
            u64 v44 = At<u64>((void*)v42, 0x120);  // warm 11
            ((void (*)(u64, void*, u64))v44)(r12, m1, v43);  // warm 11
            u64 v45 = At<u64>(loc8, 0x0);  // warm 11
            if (!(v45 == 0)) {  // warm 11
                u64 v46 = At<u64>((void*)v45, 0x10);  // warm 11
                if (!(v46 == 0)) {  // warm 11
                    u32 v47 = At<u32>((void*)v46, 0x18);  // warm 11
                    if (!((s32)v47 < (s32)0x1u)) {  // warm 11
                        u64 l0 = 0x0;  // warm 11
                        u64 l1 = (u64)v47;  // warm 11
                        for (;;) {  // warm 11
                            u64 v48 = At<u64>((void*)v46, 0x20);  // warm 11
                            u64 t28 = (u64)&((u64*)(v48))[l0];  // warm 11
                            u64 v49 = At<u64>((void*)t28, 0x0);  // warm 11
                            u64 m38;  // warm 11
                            if (v49 != v38) {  // warm 11
                                m38 = l1;  // warm 11
                            } else {
                                u64 t29 = (u64)&((u64*)(v48))[l0];  // warm 12
                                At<u64>((void*)t29, 0x0) = r12;  // warm 12
                                u32 v50 = At<u32>((void*)v46, 0x18);  // warm 12
                                m38 = (u64)v50;  // warm 12
                            }
                            if ((s64)(u64)((u64)l0 + 0x1) < (s64)(u64)(s32)(u32)m38) {  // warm 13
                                u64 nl0 = (u64)((u64)l0 + 0x1);  // warm 13
                                u64 nl1 = m38;  // warm 13
                                l0 = nl0;  // warm 13
                                l1 = nl1;  // warm 13
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            self->mUnk130 = r12;  // warm 14
        } else {
            if (!(((v40 >> 0) & 1) != 0)) {  // warm 15
                u64 v51 = At<u64>((void*)v38, 0x0);  // warm 15
                u64 v52 = At<u64>((void*)v51, 0x160);  // warm 15
                ((void (*)(u64, void*, u64, u64, u64))v52)(v38, m1, 0x0, 0xFFFF, 0x0);  // warm 15
            }
        }
    }
    u64 v53 = self->mUnk168;
    if (v53 != 0) {
        Fn_71001AE890(v53, 0x0);  // warm 16
        Fn_71007CD860((u64)((u64)self + 0x168), (frame + 0x1E), m1, 0x2, 0xFFFF);  // warm 16
    }
    u64 v54 = self->mUnk1F0;
    At<void*>(loc8, 0x0) = (u8*)self + 0x1F0;
    if (v54 != 0) {
        Fn_71001AE890(v54, 0x0);  // warm 17
        u64 v55 = At<u64>((void*)v54, 0x10);  // warm 17
        u32 v56 = (u32)At<u8>((void*)v55, 0x28);  // warm 17
        if (!(((v56 >> 0) & 1) == 0)) {  // warm 17
            At<u32>(frame, 0x18) = 0x3F800000;  // warm 17
            u64 v57 = At<u64>((void*)v54, 0x0);  // warm 17
            u64 v58 = At<u64>((void*)v57, 0x78);  // warm 17
            u64 r18 = ((u64 (*)(u64, void*))v58)(v54, (frame + 0x18));  // warm 17
            if (!((((u32)r18 >> 0) & 1) == 0)) {  // warm 17
                f32 v59 = At<f32>(frame, 0x18);  // warm 17
                if (!(!(v59 == 1.0f))) {  // warm 17
                    u64 v60 = At<u64>(loc8, 0x0);  // warm 17
                    u64 v61 = At<u64>((void*)v60, 0x0);  // warm 17
                    if (v61 != 0) {  // warm 17
                        u64 v62 = At<u64>((void*)v61, 0x0);  // warm 17
                        u64 v63 = At<u64>((void*)v62, 0x8);  // warm 17
                        ((void (*)(u64, f32, f32))v63)(v61, v59, 1.0f);  // warm 17
                    }
                    u64 v64 = At<u64>(loc8, 0x0);  // warm 18
                    At<u64>((void*)v64, 0x0) = 0x0;  // warm 18
                }
            }
        }
        u64 v65 = At<u64>(loc8, 0x0);  // warm 19
        u64 v66 = At<u64>((void*)v65, 0x0);  // warm 19
        if (!(v66 == 0)) {  // warm 19
            u64 v67 = At<u64>(loc8, 0x0);  // warm 19
            Fn_71007CD860(v67, (frame + 0x17), m1, 0x0, 0xFFFF);  // warm 19
        }
    }
    u64 v68 = self->mUnk170;
    if (v68 != 0) {
        Fn_71001AE890(v68, 0x0);  // warm 20
        u64 v69 = At<u64>((void*)v68, 0x10);  // warm 20
        u32 v70 = (u32)At<u8>((void*)v69, 0x28);  // warm 20
        if (!(((v70 >> 0) & 1) != 0)) {  // warm 20
            u64 v71 = At<u64>((void*)v68, 0x0);  // warm 20
            u64 v72 = At<u64>((void*)v71, 0x160);  // warm 20
            ((void (*)(u64, void*, u64, u64, u64))v72)(v68, m1, 0x2, 0xFFFF, 0x0);  // warm 20
        }
    }
    u64 v73 = self->mUnk178;
    if (v73 != 0) {
        Fn_71001AE890(v73, 0x0);  // warm 21
        u64 v74 = At<u64>((void*)v73, 0x10);  // warm 21
        u32 v75 = (u32)At<u8>((void*)v74, 0x28);  // warm 21
        if (!(((v75 >> 0) & 1) != 0)) {  // warm 21
            u64 v76 = At<u64>((void*)v73, 0x0);  // warm 21
            u64 v77 = At<u64>((void*)v76, 0x160);  // warm 21
            ((void (*)(u64, void*, u64, u64, u64))v77)(v73, m1, 0x2, 0xFFFF, 0x0);  // warm 21
        }
    }
    if (!(v31 == 0)) {
        Fn_71001AE890(v31, 0x0);
        u64 v78 = At<u64>((void*)v31, 0x10);
        u32 v79 = (u32)At<u8>((void*)v78, 0x28);
        if (!((u32)(v79 & 0x3u) != 0)) {
            u64 v80 = At<u64>((void*)v31, 0x0);
            u64 v81 = At<u64>((void*)v80, 0x160);
            ((void (*)(u64, void*, u64, u64, u64))v81)(v31, m1, 0x2, 0xFFFF, 0x0);
        }
    }
    if (!(v32 == 0)) {
        Fn_71001AE890(v32, 0x0);
        u64 v82 = At<u64>((void*)v32, 0x10);
        u32 v83 = (u32)At<u8>((void*)v82, 0x28);
        if (!((u32)(v83 & 0x3u) != 0)) {
            u64 v84 = At<u64>((void*)v32, 0x0);
            u64 v85 = At<u64>((void*)v84, 0x160);
            ((void (*)(u64, void*, u64, u64, u64))v85)(v32, m1, 0x2, 0xFFFF, 0x0);
        }
    }
    if (!(v33 == 0)) {
        Fn_71001AE890(v33, 0x0);
        u64 v86 = At<u64>((void*)v33, 0x10);
        u32 v87 = (u32)At<u8>((void*)v86, 0x28);
        if (!((u32)(v87 & 0x3u) != 0)) {
            u64 v88 = At<u64>((void*)v33, 0x0);
            u64 v89 = At<u64>((void*)v88, 0x160);
            ((void (*)(u64, void*, u64, u64, u64))v89)(v33, m1, 0x2, 0xFFFF, 0x0);
        }
    }
    if (!(v34 == 0)) {
        Fn_71001AE890(v34, 0x0);
        u64 v90 = At<u64>((void*)v34, 0x10);
        u32 v91 = (u32)At<u8>((void*)v90, 0x28);
        if (!((u32)(v91 & 0x3u) != 0)) {
            u64 v92 = At<u64>((void*)v34, 0x0);
            u64 v93 = At<u64>((void*)v92, 0x160);
            ((void (*)(u64, void*, u64, u64, u64))v93)(v34, m1, 0x2, 0xFFFF, 0x0);
        }
    }
    if (!(v35 == 0)) {
        Fn_71001AE890(v35, 0x0);
        u64 v94 = At<u64>((void*)v35, 0x10);
        u32 v95 = (u32)At<u8>((void*)v94, 0x28);
        if (!((u32)(v95 & 0x3u) != 0)) {
            u64 v96 = At<u64>((void*)v35, 0x0);
            u64 v97 = At<u64>((void*)v96, 0x160);
            ((void (*)(u64, void*, u64, u64, u64))v97)(v35, m1, 0x2, 0xFFFF, 0x0);
        }
    }
    u64 v98 = At<u64>((void*)m1, 0x70);
    u64 m153;
    if (v98 == 0) {
        u64 r35 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);  // warm 22
        At<u32>((void*)r35, 0x8) = 0x0;  // warm 22
        At<u32>((void*)r35, 0x40) = 0x0;  // warm 22
        At<u16>((void*)r35, 0xC) = 0xFFFF;  // warm 22
        At<u8>((void*)r35, 0x70) = 0x1;  // warm 22
        At<u64>((void*)r35, 0x44) = 0x110000003D;  // warm 22
        At<u64>((void*)r35, 0x4C) = 0x1C0000001E;  // warm 22
        At<u64>((void*)r35, 0x54) = 0xD;  // warm 22
        At<u64>((void*)r35, 0x5C) = 0xFFFFFFFFFFFFFFFF;  // warm 22
        At<u64>((void*)r35, 0x64) = 0xFFFFFFFFFFFFFFFF;  // warm 22
        At<u32>((void*)r35, 0x6C) = 0xFFFFFFFF;  // warm 22
        At<void*>((void*)r35, 0x0) = G_710178EC98;  // warm 22
        At<u64>((void*)r35, 0x10) = 0x0;  // warm 22
        At<u64>((void*)r35, 0x18) = 0x0;  // warm 22
        At<u64>((void*)r35, 0x20) = 0x0;  // warm 22
        At<u64>((void*)r35, 0x28) = 0x0;  // warm 22
        At<u64>((void*)r35, 0x30) = 0x0;  // warm 22
        At<u64>((void*)r35, 0x38) = 0x0;  // warm 22
        u64 v99 = At<u64>((void*)m1, 0x70);  // warm 22
        u64 m151;  // warm 22
        if (v99 == r35) {  // warm 22
            m151 = r35;  // warm 22
        } else {
            At<u64>((void*)m1, 0x70) = r35;  // warm 23
            u64 m149;  // warm 23
            if (v99 == 0) {  // warm 23
                m149 = r35;  // warm 23
            } else {
                u64 v100 = At<u64>((void*)v99, 0x0);  // warm 24
                u64 v101 = At<u64>((void*)v100, 0x8);  // warm 24
                ((void (*)(u64))v101)(v99);  // warm 24
                u64 v102 = At<u64>((void*)m1, 0x70);  // warm 24
                m149 = v102;  // warm 24
            }
            m151 = m149;  // warm 25
        }
        m153 = m151;  // warm 26
    } else {
        m153 = v98;
    }
    u64 v103 = At<u64>((void*)m153, 0x0);
    u64 v104 = At<u64>((void*)v103, 0x40);
    u64 r37 = ((u64 (*)(u64, void*, f32, f32))v104)(m153, m1, JUNK_S(0), JUNK_S(1));
    u64 v105 = self->mUnk10;
    if (!(v105 == r37)) {
        self->mUnk10 = r37;
        if (!(v105 == 0)) {
            u64 v106 = At<u64>((void*)v105, 0x0);
            u64 v107 = At<u64>((void*)v106, 0x8);
            ((void (*)(u64))v107)(v105);
        }
    }
    u64 v108 = At<u64>((void*)m1, 0x68);
    u64 m172;
    if (v108 == 0) {
        u64 r39 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);  // warm 27
        At<u64>((void*)r39, 0x10) = 0x0;  // warm 27
        At<u64>((void*)r39, 0x18) = 0x0;  // warm 27
        At<u32>((void*)r39, 0x8) = 0x2;  // warm 27
        At<u32>((void*)r39, 0x40) = 0x0;  // warm 27
        At<u16>((void*)r39, 0xC) = 0xFFFF;  // warm 27
        At<u8>((void*)r39, 0x70) = 0x1;  // warm 27
        At<u64>((void*)r39, 0x44) = 0x110000003D;  // warm 27
        At<u64>((void*)r39, 0x4C) = 0x1C0000001E;  // warm 27
        At<u64>((void*)r39, 0x54) = 0xD;  // warm 27
        At<u64>((void*)r39, 0x5C) = 0xFFFFFFFFFFFFFFFF;  // warm 27
        At<u64>((void*)r39, 0x64) = 0xFFFFFFFFFFFFFFFF;  // warm 27
        At<u32>((void*)r39, 0x6C) = 0xFFFFFFFF;  // warm 27
        At<void*>((void*)r39, 0x0) = G_710178EC30;  // warm 27
        At<u64>((void*)r39, 0x20) = 0x0;  // warm 27
        At<u64>((void*)r39, 0x28) = 0x0;  // warm 27
        At<u64>((void*)r39, 0x30) = 0x0;  // warm 27
        At<u64>((void*)r39, 0x38) = 0x0;  // warm 27
        u64 v109 = At<u64>((void*)m1, 0x68);  // warm 27
        u64 m170;  // warm 27
        if (v109 == r39) {  // warm 27
            m170 = r39;  // warm 27
        } else {
            At<u64>((void*)m1, 0x68) = r39;  // warm 28
            u64 m168;  // warm 28
            if (v109 == 0) {  // warm 28
                m168 = r39;  // warm 28
            } else {
                u64 v110 = At<u64>((void*)v109, 0x0);  // warm 29
                u64 v111 = At<u64>((void*)v110, 0x8);  // warm 29
                ((void (*)(u64))v111)(v109);  // warm 29
                u64 v112 = At<u64>((void*)m1, 0x68);  // warm 29
                m168 = v112;  // warm 29
            }
            m170 = m168;  // warm 30
        }
        m172 = m170;  // warm 31
    } else {
        m172 = v108;
    }
    u64 v113 = At<u64>((void*)m172, 0x0);
    u64 v114 = At<u64>((void*)v113, 0x40);
    u64 r41 = ((u64 (*)(u64, void*))v114)(m172, m1);
    u64 v115 = self->mUnk18;
    if (!(v115 == r41)) {
        self->mUnk18 = r41;
        if (!(v115 == 0)) {
            u64 v116 = At<u64>((void*)v115, 0x0);
            u64 v117 = At<u64>((void*)v116, 0x8);
            ((void (*)(u64))v117)(v115);
        }
    }
    Fn_71007CD394(self, m1);
    u64 v118 = self->mUnk100;
    if (!(v118 == 0)) {
        Fn_71001AE890(v118, 0x0);
        u64 v119 = At<u64>((void*)v118, 0x0);
        u64 v120 = At<u64>((void*)v119, 0x148);
        ((void (*)(u64, void*))v120)(v118, m1);
    }
    u64 v121 = self->mUnk108;
    if (v121 != 0) {
        u64 v122 = At<u64>((void*)v121, 0x0);  // warm 32
        u64 v123 = At<u64>((void*)v122, 0x148);  // warm 32
        ((void (*)(u64, void*))v123)(v121, m1);  // warm 32
    }
    u64 v124 = self->mUnk128;
    if (!(v124 == 0)) {
        Fn_71001AE890(v124, 0x0);
        u64 v125 = At<u64>((void*)v124, 0x0);
        u64 v126 = At<u64>((void*)v125, 0x148);
        ((void (*)(u64, void*))v126)(v124, m1);
    }
    u64 v127 = self->mUnk130;
    if (v127 != 0) {
        u64 v128 = At<u64>((void*)v127, 0x0);  // warm 33
        u64 v129 = At<u64>((void*)v128, 0x148);  // warm 33
        ((void (*)(u64, void*))v129)(v127, m1);  // warm 33
    }
    u64 v130 = self->mUnk158;
    if (v130 != 0) {
        Fn_71001AE890(v130, 0x0);  // warm 34
        u64 v131 = At<u64>((void*)v130, 0x0);  // warm 34
        u64 v132 = At<u64>((void*)v131, 0x148);  // warm 34
        ((void (*)(u64, void*))v132)(v130, m1);  // warm 34
    }
    u64 v133 = self->mUnk160;
    if (v133 != 0) {
        Fn_71001AE890(v133, 0x0);  // warm 35
        u64 v134 = At<u64>((void*)v133, 0x0);  // warm 35
        u64 v135 = At<u64>((void*)v134, 0x148);  // warm 35
        ((void (*)(u64, void*))v135)(v133, m1);  // warm 35
    }
    u64 v136 = self->mUnk180;
    if (v136 != 0) {
        Fn_71001AE890(v136, 0x0);  // warm 36
        u64 v137 = At<u64>((void*)v136, 0x0);  // warm 36
        u64 v138 = At<u64>((void*)v137, 0x148);  // warm 36
        ((void (*)(u64, void*))v138)(v136, m1);  // warm 36
    }
    u64 v139 = self->mUnk168;
    if (v139 != 0) {
        u64 v140 = At<u64>((void*)v139, 0x0);  // warm 37
        u64 v141 = At<u64>((void*)v140, 0x148);  // warm 37
        ((void (*)(u64, void*))v141)(v139, m1);  // warm 37
    }
    u64 v142 = At<u64>(loc8, 0x0);
    u64 v143 = At<u64>((void*)v142, 0x0);
    if (v143 != 0) {
        u64 v144 = At<u64>((void*)v143, 0x0);  // warm 38
        u64 v145 = At<u64>((void*)v144, 0x148);  // warm 38
        ((void (*)(u64, void*))v145)(v143, m1);  // warm 38
    }
    u64 v146 = self->mUnk170;
    if (v146 != 0) {
        u64 v147 = At<u64>((void*)v146, 0x0);  // warm 39
        u64 v148 = At<u64>((void*)v147, 0x148);  // warm 39
        ((void (*)(u64, void*))v148)(v146, m1);  // warm 39
    }
    u64 v149 = self->mUnk178;
    u64 m251;
    if (v149 != 0) {
        u64 v150 = At<u64>((void*)v149, 0x0);  // warm 40
        u64 v151 = At<u64>((void*)v150, 0x148);  // warm 40
        u64 r59 = ((u64 (*)(u64, void*))v151)(v149, m1);  // warm 40
        m251 = r59;  // warm 40
    } else {
        m251 = v149;
    }
    u64 m257;
    if (v31 == 0) {
        m257 = m251;
    } else {
        u64 v152 = At<u64>((void*)v31, 0x0);
        u64 v153 = At<u64>((void*)v152, 0x148);
        u64 r60 = ((u64 (*)(u64, void*))v153)(v31, m1);
        m257 = r60;
    }
    u64 m263;
    if (v32 == 0) {
        m263 = m257;
    } else {
        u64 v154 = At<u64>((void*)v32, 0x0);
        u64 v155 = At<u64>((void*)v154, 0x148);
        u64 r61 = ((u64 (*)(u64, void*))v155)(v32, m1);
        m263 = r61;
    }
    u64 m269;
    if (v33 == 0) {
        m269 = m263;
    } else {
        u64 v156 = At<u64>((void*)v33, 0x0);
        u64 v157 = At<u64>((void*)v156, 0x148);
        u64 r62 = ((u64 (*)(u64, void*))v157)(v33, m1);
        m269 = r62;
    }
    u64 m275;
    if (v34 == 0) {
        m275 = m269;
    } else {
        u64 v158 = At<u64>((void*)v34, 0x0);
        u64 v159 = At<u64>((void*)v158, 0x148);
        u64 r63 = ((u64 (*)(u64, void*))v159)(v34, m1);
        m275 = r63;
    }
    u64 m281;
    if (v35 == 0) {
        m281 = m275;
    } else {
        u64 v160 = At<u64>((void*)v35, 0x0);
        u64 v161 = At<u64>((void*)v160, 0x148);
        u64 r64 = ((u64 (*)(u64, void*))v161)(v35, m1);
        m281 = r64;
    }
    u64 v162 = self->mUnk120;
    if (v162 != 0) {
        u64 v163 = (u64)(s32)At<u32>((void*)v162, 0x0);  // warm 41
        if (!((u32)v163 == 0)) {  // warm 41
            u64 t30 = (u64)(v163 << 2);  // warm 41
            u64 l2 = m281;  // warm 41
            u64 l3 = (u64)((u64)v162 + 0x4);  // warm 41
            u64 l4 = t30;  // warm 41
            for (;;) {  // warm 41
                u64 r65 = Fn_HandleByKind(m1, l3, 0xFFFF);  // warm 41
                u64 t31 = (u64)(l4 - 0x4ull);  // warm 41
                At<u32>((void*)l3, 0x0) = (u32)r65;  // warm 41
                if (l4 != 0x4ull) {  // warm 41
                    u64 nl2 = r65;  // warm 41
                    u64 nl3 = (u64)((u64)l3 + 0x4);  // warm 41
                    u64 nl4 = t31;  // warm 41
                    l2 = nl2;  // warm 41
                    l3 = nl3;  // warm 41
                    l4 = nl4;  // warm 41
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v164 = self->mUnk140;
    u64 m310;
    if (((v164 >> 30) & 1) == 0) {
        m310 = (u64)v164;
    } else {
        u32 t32 = (u32)((v164 >> 26) & 0x7);
        u64 r66 = Fn_LazyObjectOwner_Get(m1, (u64)t32, 0xFFFF);
        u64 v165 = At<u64>((void*)r66, 0x0);
        u64 v166 = At<u64>((void*)v165, 0x48);
        u64 r67 = ((u64 (*)(u64, void*, void*))v166)(r66, m1, (u8*)self + 0x140);
        m310 = r67;
    }
    self->mUnk140 = (u32)m310;
    u32 v167 = self->mUnk188;
    u64 m317;
    if (((v167 >> 30) & 1) == 0) {
        m317 = (u64)v167;
    } else {
        u32 t33 = (u32)((v167 >> 26) & 0x7);
        u64 r68 = Fn_LazyObjectOwner_Get(m1, (u64)t33, 0xFFFF);
        u64 v168 = At<u64>((void*)r68, 0x0);
        u64 v169 = At<u64>((void*)v168, 0x48);
        u64 r69 = ((u64 (*)(u64, void*, void*))v169)(r68, m1, (u8*)self + 0x188);
        m317 = r69;
    }
    self->mUnk188 = (u32)m317;
    u32 v170 = self->mUnk1B4;
    u64 m324;
    if (((v170 >> 30) & 1) == 0) {
        m324 = (u64)v170;
    } else {
        u32 t34 = (u32)((v170 >> 26) & 0x7);
        u64 r70 = Fn_LazyObjectOwner_Get(m1, (u64)t34, 0xFFFF);
        u64 v171 = At<u64>((void*)r70, 0x0);
        u64 v172 = At<u64>((void*)v171, 0x48);
        u64 r71 = ((u64 (*)(u64, void*, void*))v172)(r70, m1, (u8*)self + 0x1B4);
        m324 = r71;
    }
    self->mUnk1B4 = (u32)m324;
    u32 v173 = At<u32>(self, 0x1B8);
    u64 m330;
    if (((v173 >> 30) & 1) == 0) {
        m330 = (u64)v173;
    } else {
        u32 t35 = (u32)((v173 >> 26) & 0x7);
        u64 r72 = Fn_LazyObjectOwner_Get(m1, (u64)t35, 0xFFFF);
        u64 v174 = At<u64>((void*)r72, 0x0);
        u64 v175 = At<u64>((void*)v174, 0x48);
        u64 r73 = ((u64 (*)(u64, void*, void*))v175)(r72, m1, (u8*)self + 0x1B8);
        m330 = r73;
    }
    At<u32>(self, 0x1B8) = (u32)m330;
    u32 v176 = self->mUnk1BC;
    u64 m336;
    if (((v176 >> 30) & 1) == 0) {
        m336 = (u64)v176;
    } else {
        u32 t36 = (u32)((v176 >> 26) & 0x7);
        u64 r74 = Fn_LazyObjectOwner_Get(m1, (u64)t36, 0xFFFF);
        u64 v177 = At<u64>((void*)r74, 0x0);
        u64 v178 = At<u64>((void*)v177, 0x48);
        u64 r75 = ((u64 (*)(u64, void*, void*))v178)(r74, m1, (u8*)self + 0x1BC);
        m336 = r75;
    }
    self->mUnk1BC = (u32)m336;
    u32 v179 = self->mUnk1C0;
    u64 m343;
    if (((v179 >> 30) & 1) == 0) {
        m343 = (u64)v179;
    } else {
        u32 t37 = (u32)((v179 >> 26) & 0x7);
        u64 r76 = Fn_LazyObjectOwner_Get(m1, (u64)t37, 0xFFFF);
        u64 v180 = At<u64>((void*)r76, 0x0);
        u64 v181 = At<u64>((void*)v180, 0x48);
        u64 r77 = ((u64 (*)(u64, void*, void*))v181)(r76, m1, (u8*)self + 0x1C0);
        m343 = r77;
    }
    self->mUnk1C0 = (u32)m343;
    u32 v182 = self->mUnk1C4;
    u64 m350;
    if (((v182 >> 30) & 1) == 0) {
        m350 = (u64)v182;
    } else {
        u32 t38 = (u32)((v182 >> 26) & 0x7);
        u64 r78 = Fn_LazyObjectOwner_Get(m1, (u64)t38, 0xFFFF);
        u64 v183 = At<u64>((void*)r78, 0x0);
        u64 v184 = At<u64>((void*)v183, 0x48);
        u64 r79 = ((u64 (*)(u64, void*, void*))v184)(r78, m1, (u8*)self + 0x1C4);
        m350 = r79;
    }
    self->mUnk1C4 = (u32)m350;
    u32 v185 = self->mUnk1C8;
    u64 m357;
    if (((v185 >> 30) & 1) == 0) {
        m357 = (u64)v185;
    } else {
        u32 t39 = (u32)((v185 >> 26) & 0x7);
        u64 r80 = Fn_LazyObjectOwner_Get(m1, (u64)t39, 0xFFFF);
        u64 v186 = At<u64>((void*)r80, 0x0);
        u64 v187 = At<u64>((void*)v186, 0x48);
        u64 r81 = ((u64 (*)(u64, void*, void*))v187)(r80, m1, (u8*)self + 0x1C8);
        m357 = r81;
    }
    self->mUnk1C8 = (u32)m357;
    u32 v188 = self->mUnk1D8;
    u64 m364;
    if (((v188 >> 30) & 1) == 0) {
        m364 = (u64)v188;
    } else {
        u32 t40 = (u32)((v188 >> 26) & 0x7);
        u64 r82 = Fn_LazyObjectOwner_Get(m1, (u64)t40, 0xFFFF);
        u64 v189 = At<u64>((void*)r82, 0x0);
        u64 v190 = At<u64>((void*)v189, 0x48);
        u64 r83 = ((u64 (*)(u64, void*, void*))v190)(r82, m1, (u8*)self + 0x1D8);
        m364 = r83;
    }
    self->mUnk1D8 = (u32)m364;
    u32 v191 = self->mUnk1DC;
    u64 m371;
    if (((v191 >> 30) & 1) == 0) {
        m371 = (u64)v191;
    } else {
        u32 t41 = (u32)((v191 >> 26) & 0x7);
        u64 r84 = Fn_LazyObjectOwner_Get(m1, (u64)t41, 0xFFFF);
        u64 v192 = At<u64>((void*)r84, 0x0);
        u64 v193 = At<u64>((void*)v192, 0x48);
        u64 r85 = ((u64 (*)(u64, void*, void*))v193)(r84, m1, (u8*)self + 0x1DC);
        m371 = r85;
    }
    self->mUnk1DC = (u32)m371;
    u64 v194 = self->mUnk190;
    if (!(v194 == 0)) {
        u64 v195 = At<u64>((void*)v194, 0x0);
        u64 v196 = At<u64>((void*)v195, 0x148);
        ((void (*)(u64, void*))v196)(v194, m1);
    }
    u64 v197 = self->mUnk198;
    if (!(v197 == 0)) {
        u64 v198 = At<u64>((void*)v197, 0x0);
        u64 v199 = At<u64>((void*)v198, 0x148);
        ((void (*)(u64, void*))v199)(v197, m1);
    }
    u64 v200 = self->mUnk1A0;
    if (!(v200 == 0)) {
        u64 v201 = At<u64>((void*)v200, 0x0);
        u64 v202 = At<u64>((void*)v201, 0x148);
        ((void (*)(u64, void*))v202)(v200, m1);
    }
    u64 v203 = self->mUnk100;
    if (!(v203 == 0)) {
        u64 v204 = At<u64>((void*)v203, 0x0);
        u64 v205 = At<u64>((void*)v204, 0x130);
        ((void (*)(u64))v205)(v203);
    }
    u64 v206 = self->mUnk108;
    if (!(v206 == 0)) {
        u64 v207 = At<u64>((void*)v206, 0x0);
        u64 v208 = At<u64>((void*)v207, 0x130);
        ((void (*)(u64))v208)(v206);
    }
    u64 v209 = self->mUnk110;
    if (!(v209 == 0)) {
        u64 v210 = At<u64>((void*)v209, 0x0);
        u64 v211 = At<u64>((void*)v210, 0x130);
        ((void (*)(u64))v211)(v209);
    }
    u64 v212 = self->mUnk118;
    if (!(v212 == 0)) {
        u64 v213 = At<u64>((void*)v212, 0x0);
        u64 v214 = At<u64>((void*)v213, 0x130);
        ((void (*)(u64))v214)(v212);
    }
    u64 v215 = self->mUnk128;
    if (!(v215 == 0)) {
        u64 v216 = At<u64>((void*)v215, 0x0);
        u64 v217 = At<u64>((void*)v216, 0x130);
        ((void (*)(u64))v217)(v215);
    }
    u64 v218 = self->mUnk130;
    if (!(v218 == 0)) {
        u64 v219 = At<u64>((void*)v218, 0x0);
        u64 v220 = At<u64>((void*)v219, 0x130);
        ((void (*)(u64))v220)(v218);
    }
    u64 v221 = self->mUnk138;
    if (!(v221 == 0)) {
        u64 v222 = At<u64>((void*)v221, 0x0);
        u64 v223 = At<u64>((void*)v222, 0x130);
        ((void (*)(u64))v223)(v221);
    }
    u64 v224 = self->mUnk148;
    if (!(v224 == 0)) {
        u64 v225 = At<u64>((void*)v224, 0x0);
        u64 v226 = At<u64>((void*)v225, 0x130);
        ((void (*)(u64))v226)(v224);
    }
    u64 v227 = self->mUnk150;
    if (!(v227 == 0)) {
        u64 v228 = At<u64>((void*)v227, 0x0);
        u64 v229 = At<u64>((void*)v228, 0x130);
        ((void (*)(u64))v229)(v227);
    }
    u64 v230 = self->mUnk158;
    if (!(v230 == 0)) {
        u64 v231 = At<u64>((void*)v230, 0x0);
        u64 v232 = At<u64>((void*)v231, 0x130);
        ((void (*)(u64))v232)(v230);
    }
    u64 v233 = self->mUnk160;
    if (!(v233 == 0)) {
        u64 v234 = At<u64>((void*)v233, 0x0);
        u64 v235 = At<u64>((void*)v234, 0x130);
        ((void (*)(u64))v235)(v233);
    }
    u64 v236 = self->mUnk168;
    if (!(v236 == 0)) {
        u64 v237 = At<u64>((void*)v236, 0x0);
        u64 v238 = At<u64>((void*)v237, 0x130);
        ((void (*)(u64))v238)(v236);
    }
    u64 v239 = self->mUnk170;
    if (!(v239 == 0)) {
        u64 v240 = At<u64>((void*)v239, 0x0);
        u64 v241 = At<u64>((void*)v240, 0x130);
        ((void (*)(u64))v241)(v239);
    }
    u64 v242 = self->mUnk178;
    if (!(v242 == 0)) {
        u64 v243 = At<u64>((void*)v242, 0x0);
        u64 v244 = At<u64>((void*)v243, 0x130);
        ((void (*)(u64))v244)(v242);
    }
    u64 v245 = self->mUnk180;
    if (!(v245 == 0)) {
        u64 v246 = At<u64>((void*)v245, 0x0);
        u64 v247 = At<u64>((void*)v246, 0x130);
        ((void (*)(u64))v247)(v245);
    }
    u64 v248 = At<u64>(loc8, 0x0);
    u64 v249 = At<u64>((void*)v248, 0x0);
    if (!(v249 == 0)) {
        u64 v250 = At<u64>((void*)v249, 0x0);
        u64 v251 = At<u64>((void*)v250, 0x130);
        ((void (*)(u64))v251)(v249);
    }
    u64 v252 = self->mUnk10;
    if (!(v252 == 0)) {
        u64 v253 = At<u64>((void*)v252, 0x0);
        u64 v254 = At<u64>((void*)v253, 0x130);
        ((void (*)(u64))v254)(v252);
    }
    u64 v255 = self->mUnk18;
    if (!(v255 == 0)) {
        u64 v256 = At<u64>((void*)v255, 0x0);
        u64 v257 = At<u64>((void*)v256, 0x130);
        ((void (*)(u64))v257)(v255);
    }
    u64 v258 = self->mUnk20;
    if (v258 != 0) {
        Fn_71007F6D38(v258);  // warm 42
    }
    u64 v259 = self->mUnkD8;
    if (v259 != 0) {
        u64 v260 = At<u64>((void*)v259, 0x0);  // warm 43
        u64 v261 = At<u64>((void*)v260, 0x130);  // warm 43
        ((void (*)(u64))v261)(v259);  // warm 43
    }
    u32 v262 = At<u32>(frame, 0x4);
    u32 t42 = (u32)(v262 & 0x1u);
    return t42;
}
