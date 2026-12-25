// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101790B18[] __asm__("g_7101790B18");  // "<L!"
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018522F8[] __asm__("g_71018522F8") __attribute__((aligned(8)));
extern u8 G_71018745E8[] __asm__("g_71018745E8");
u64 Fn_7100019F00(void*, u64) __asm__("Fn_7100019F00");
void Fn_71000FBD68(u64, u64) __asm__("Fn_71000FBD68");
Pair2 Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
Pair2 Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
Pair2 Fn_7100215090(void*) __asm__("Fn_7100215090");
Pair2 Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
Pair2 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_VersionedSharedList_Remove(void*, void*) __asm__("_ZN19VersionedSharedList6RemoveEPKPv");

struct Obj214C3C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x8];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x48];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x18];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x30];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u8 mPad170[0x10];
    u64 mUnk180;  // 0x180
    u8 mPad188[0x8];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
};

u64 Fn_7100214C3C(Obj214C3C* self) __asm__("Fn_7100214C3C");

// 0x7100214C3C
u64 Fn_7100214C3C(Obj214C3C* self) {
    self->mUnk00 = G_7101790B18;
    Pair2 p0 = Fn_7100215090(self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = self->mUnk48;
    u64 m13;
    if (v0 != 0) {
        u32 m1;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
        m1 = t1;
        u64 m7;
        if ((s32)m1 <= (s32)0x0u) {
            Pair2 p1 = Fn_71000FBF14(v0, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m7 = y1;
        } else {
            m7 = y0;
        }
        self->mUnk48 = 0x0;
        m13 = m7;
    } else {
        m13 = y0;
    }
    __atomic_sub_fetch((u32*)(G_71018522F8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnkF0;
    u64 m21;
    if (v1 == 0) {
        m21 = m13;
    } else {
        u64 v2 = self->mUnk100;
        u64 m19;
        if (v2 == 0) {
            m19 = v2;
        } else {
            u64 v3 = At<u64>((void*)v2, 0x38);
            u64 m17;
            if (v3 == 0) {
                m17 = (u64)((u64)v2 + 0x38);
            } else {
                Pair2 p2 = Fn_VersionedSharedList_Remove((u8*)v1 + 0xA0, (u8*)v2 + 0x38);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m17 = y2;
            }
            m19 = m17;
        }
        m21 = m19;
    }
    u64 v4 = At<u64>(self, 0xF8);
    u32 m23;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t9;
    u64 m25;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v5 = At<u64>(self, 0xF8);
        u64 v6 = At<u64>((void*)v5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x8);
        Pair2 p3 = ((Pair2 (*)(u64, u64))v7)(v5, m21);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        m25 = y3;
    } else {
        m25 = m21;
    }
    self->mUnkF0 = 0x0;
    At<void*>(self, 0xF8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v8 = At<u64>(self, 0x108);
    u32 m29;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m29 = t17;
    u64 m31;
    if ((s32)m29 <= (s32)0x0u) {
        u64 v9 = At<u64>(self, 0x108);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        Pair2 p4 = ((Pair2 (*)(u64, u64))v11)(v9, m25);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        m31 = y4;
    } else {
        m31 = m25;
    }
    self->mUnk100 = 0x0;
    At<void*>(self, 0x108) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v12 = self->mUnk138;
    u64 m55;
    if (v12 != 0) {
        self->mUnk138 = 0x0;
        u64 v13 = At<u64>((void*)v12, 0x28);
        u64 m45;
        if (v13 == 0) {
            m45 = m31;
        } else {
            Pair2 p5 = Fn_71001558A4(v13, v12);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            u64 v14 = At<u64>((void*)v12, 0x30);
            u32 m35;
            u32 t25 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m35 = t25;
            u64 m41;
            if ((s32)m35 <= (s32)0x0u) {
                u64 v15 = At<u64>((void*)v12, 0x30);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64))v17)(v15);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m41 = y6;
            } else {
                m41 = y5;
            }
            At<u64>((void*)v12, 0x28) = 0x0;
            At<void*>((void*)v12, 0x30) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m45 = m41;
        }
        u64 v18 = At<u64>(G_71018745E8, 0);
        u64 m53;
        if (v18 == 0) {
            u64 v19 = At<u64>((void*)v12, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x8);
            Pair2 p7 = ((Pair2 (*)(u64, u64))v20)(v12, m45);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            m53 = y7;
        } else {
            u64 v21 = At<u64>((void*)v18, 0x8);
            Pair2 p8 = Fn_DeferredReleaseList_Add(v21, v12);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            m53 = y8;
        }
        m55 = m53;
    } else {
        m55 = m31;
    }
    u64 v22 = self->mUnk198;
    u64 m61;
    if (v22 == 0) {
        m61 = m55;
    } else {
        u32 m56;
        u32 t33 = __atomic_sub_fetch((u32*)((u8*)v22), 0x1u, __ATOMIC_ACQ_REL);
        m56 = t33;
        u64 m59;
        if ((s32)m56 <= (s32)0x0u) {
            Fn_71000FBD68(v22, m55);
            Pair2 p10 = Fn_71000FBF14(v22, 0x0);
            u64 r10 = p10.x;
            u64 y10 = p10.y;
            m59 = y10;
        } else {
            m59 = m55;
        }
        self->mUnk198 = 0x0;
        m61 = m59;
    }
    u64 v23 = self->mUnk190;
    u64 m67;
    if (v23 == 0) {
        m67 = m61;
    } else {
        u32 m62;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)v23), 0x1u, __ATOMIC_ACQ_REL);
        m62 = t37;
        u64 m65;
        if ((s32)m62 <= (s32)0x0u) {
            Fn_71000FBD68(v23, m61);
            Pair2 p12 = Fn_71000FBF14(v23, 0x0);
            u64 r12 = p12.x;
            u64 y12 = p12.y;
            m65 = y12;
        } else {
            m65 = m61;
        }
        self->mUnk190 = 0x0;
        m67 = m65;
    }
    u64 v24 = self->mUnk180;
    u64 m69;
    if (v24 != 0) {
        self->mUnk180 = 0x0;
        Pair2 p13 = Fn_71000FBF14(v24, m67);
        u64 r13 = p13.x;
        u64 y13 = p13.y;
        m69 = y13;
    } else {
        m69 = m67;
    }
    u64 v25 = self->mUnk150;
    u64 v26 = self->mUnk158;
    u64 m79;
    if (v25 != v26) {
        u64 m75;
        u64 l0 = v25;
        for (;;) {
            u64 v27 = At<u64>((void*)l0, 0x8);
            Pair2 p14 = Fn_Free(l0, 0x0);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            u64 v28 = self->mUnk158;
            if (v27 == v28) {
                m75 = y14;
                break;
            } else {
                l0 = v27;
                continue;
            }
        }
        m79 = m75;
    } else {
        m79 = m69;
    }
    u64 v29 = self->mUnk148;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    u32 m83;
    u32 t41 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m83 = t41;
    u64 m85;
    if ((s32)m83 <= (s32)0x0u) {
        u64 v30 = self->mUnk148;
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x8);
        Pair2 p15 = ((Pair2 (*)(u64, u64))v32)(v30, m79);
        u64 r15 = p15.x;
        u64 y15 = p15.y;
        m85 = y15;
    } else {
        m85 = m79;
    }
    u64 v33 = self->mUnk138;
    u64 m105;
    if (v33 != 0) {
        self->mUnk138 = 0x0;
        u64 v34 = At<u64>((void*)v33, 0x28);
        u64 m97;
        if (v34 == 0) {
            m97 = m85;
        } else {
            Pair2 p16 = Fn_71001558A4(v34, v33);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            u64 v35 = At<u64>((void*)v33, 0x30);
            u32 m87;
            u32 t45 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m87 = t45;
            u64 m93;
            if ((s32)m87 <= (s32)0x0u) {
                u64 v36 = At<u64>((void*)v33, 0x30);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x8);
                Pair2 p17 = ((Pair2 (*)(u64))v38)(v36);
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                m93 = y17;
            } else {
                m93 = y16;
            }
            At<u64>((void*)v33, 0x28) = 0x0;
            At<void*>((void*)v33, 0x30) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m97 = m93;
        }
        u64 v39 = At<u64>(G_71018745E8, 0);
        u64 m103;
        if (v39 == 0) {
            u64 v40 = At<u64>((void*)v33, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x8);
            Pair2 p18 = ((Pair2 (*)(u64, u64))v41)(v33, m97);
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            m103 = y18;
        } else {
            u64 v42 = At<u64>((void*)v39, 0x8);
            Pair2 p19 = Fn_DeferredReleaseList_Add(v42, v33);
            u64 r19 = p19.x;
            u64 y19 = p19.y;
            m103 = y19;
        }
        m105 = m103;
    } else {
        m105 = m85;
    }
    u64 v43 = At<u64>(self, 0x108);
    u32 m107;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m107 = t53;
    u64 m109;
    if ((s32)m107 <= (s32)0x0u) {
        u64 v44 = At<u64>(self, 0x108);
        u64 v45 = At<u64>((void*)v44, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x8);
        Pair2 p20 = ((Pair2 (*)(u64, u64))v46)(v44, m105);
        u64 r20 = p20.x;
        u64 y20 = p20.y;
        m109 = y20;
    } else {
        m109 = m105;
    }
    u64 v47 = At<u64>(self, 0xF8);
    u32 m111;
    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m111 = t57;
    u64 m113;
    if ((s32)m111 <= (s32)0x0u) {
        u64 v48 = At<u64>(self, 0xF8);
        u64 v49 = At<u64>((void*)v48, 0x0);
        u64 v50 = At<u64>((void*)v49, 0x8);
        Pair2 p21 = ((Pair2 (*)(u64, u64))v50)(v48, m109);
        u64 r21 = p21.x;
        u64 y21 = p21.y;
        m113 = y21;
    } else {
        m113 = m109;
    }
    u64 v51 = self->mUnkD0;
    u64 m115;
    if (v51 == 0) {
        m115 = m113;
    } else {
        self->mUnkD0 = 0x0;
        u64 v52 = At<u64>((void*)v51, 0x0);
        u64 v53 = At<u64>((void*)v52, 0x8);
        Pair2 p22 = ((Pair2 (*)(u64, u64))v53)(v51, m113);
        u64 r22 = p22.x;
        u64 y22 = p22.y;
        m115 = y22;
    }
    u64 v54 = self->mUnk80;
    u64 m117;
    if (v54 != 0) {
        self->mUnk80 = 0x0;
        Pair2 p23 = Fn_71000FBF14(v54, m115);
        u64 r23 = p23.x;
        u64 y23 = p23.y;
        m117 = y23;
    } else {
        m117 = m115;
    }
    u64 v55 = self->mUnk70;
    u64 m119;
    if (v55 != 0) {
        self->mUnk70 = 0x0;
        Pair2 p24 = Fn_71000FBF14(v55, m117);
        u64 r24 = p24.x;
        u64 y24 = p24.y;
        m119 = y24;
    } else {
        m119 = m117;
    }
    u64 v56 = self->mUnk60;
    u64 m121;
    if (v56 != 0) {
        self->mUnk60 = 0x0;
        Pair2 p25 = Fn_71000FBF14(v56, m119);
        u64 r25 = p25.x;
        u64 y25 = p25.y;
        m121 = y25;
    } else {
        m121 = m119;
    }
    u64 v57 = self->mUnk48;
    u64 m127;
    if (v57 == 0) {
        m127 = m121;
    } else {
        u32 m123;
        u32 t61 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
        m123 = t61;
        u64 m125;
        if ((s32)m123 <= (s32)0x0u) {
            Pair2 p26 = Fn_71000FBF14(v57, m121);
            u64 r26 = p26.x;
            u64 y26 = p26.y;
            m125 = y26;
        } else {
            m125 = m121;
        }
        self->mUnk48 = 0x0;
        m127 = m125;
    }
    u64 v58 = self->mUnk38;
    u64 m129;
    if (v58 == 0) {
        m129 = m127;
    } else {
        self->mUnk38 = 0x0;
        Pair2 p27 = Fn_71000FBF14(v58, m127);
        u64 r27 = p27.x;
        u64 y27 = p27.y;
        m129 = y27;
    }
    return Fn_7100019F00((u8*)self + 0x8, m129);
}
