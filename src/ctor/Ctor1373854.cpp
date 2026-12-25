// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180EF70[] __asm__("g_710180EF70");
extern u8 G_7101821F00[] __asm__("g_7101821F00");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_b5_Dtor3E51B0(void*, u64) __asm__("_ZN2b510Dtor3E51B0D1Ev");

struct Obj1373854 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    void* mUnk30;  // 0x30
    u8 mPad38[0xC0];
    void* mUnkF8;  // 0xF8
    u8 mPad100[0x150];
    u64 mUnk250;  // 0x250
    u8 mPad258[0x8];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x8];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x8];
    u64 mUnk280;  // 0x280
    u8 mPad288[0x70];
    void* mUnk2F8;  // 0x2F8
    u8 mPad300[0x1C0];
    u32 mUnk4C0;  // 0x4C0
    u8 mPad4C4[0x54];
    u64 mUnk518;  // 0x518
    u64 mUnk520;  // 0x520
    u32 mUnk528;  // 0x528
    u8 mPad52C[0x54];
    u64 mUnk580;  // 0x580
    u64 mUnk588;  // 0x588
    u32 mUnk590;  // 0x590
    u8 mPad594[0x54];
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u8 mPad5F8[0x428];
    void* mUnkA20;  // 0xA20
    u8 mPadA28[0x138];
    void* mUnkB60;  // 0xB60
    u8 mPadB68[0x1C8];
    u64 mUnkD30;  // 0xD30
    u8 mPadD38[0x8];
    u64 mUnkD40;  // 0xD40
    u8 mPadD48[0x8];
    u64 mUnkD50;  // 0xD50
    u8 mPadD58[0x8];
    u64 mUnkD60;  // 0xD60
    u8 mPadD68[0x8];
    u64 mUnkD70;  // 0xD70
    u8 mPadD78[0x8];
    u64 mUnkD80;  // 0xD80
    u8 mPadD88[0x8];
    u64 mUnkD90;  // 0xD90
};

u64 Fn_7101373854(Obj1373854* self) __asm__("Fn_7101373854");

// 0x7101373854
u64 Fn_7101373854(Obj1373854* self) {
    u64 v0 = self->mUnkD90;
    self->mUnk00 = G_7101821F00;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C348, 0x20);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnkD80;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v7 - v9);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v8) + t7;
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 v11 = At<u64>(G_710182C348, 0x20);
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
        if (!(t9 == 0)) {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            ((void (*)(u64, u64))v13)(t9, v7);
        }
    }
    u64 v14 = self->mUnkD70;
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v14 - v16);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v15) + t12;
        u64 v17 = At<u64>((void*)t13, 0x0);
        u64 v18 = At<u64>(G_710182C348, 0x20);
        u64 t14 = (u64)((v17 == 0x0ull) ? v18 : v17);
        if (!(t14 == 0)) {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            ((void (*)(u64, u64))v20)(t14, v14);
        }
    }
    u64 v21 = self->mUnkD60;
    if (v21 != 0) {
        u64 v22 = At<u64>(G_710182C348, 0x10);
        u64 v23 = At<u64>(G_710182C348, 0);
        u64 t15 = (u64)(v21 - v23);
        u64 t16 = (u64)(t15 >> 17);
        u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
        u64 t18 = (u64)((u8*)v22) + t17;
        u64 v24 = At<u64>((void*)t18, 0x0);
        u64 v25 = At<u64>(G_710182C348, 0x20);
        u64 t19 = (u64)((v24 == 0x0ull) ? v25 : v24);
        if (!(t19 == 0)) {
            u64 v26 = At<u64>((void*)t19, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x30);
            ((void (*)(u64, u64))v27)(t19, v21);
        }
    }
    u64 v28 = self->mUnkD50;
    if (v28 != 0) {
        u64 v29 = At<u64>(G_710182C348, 0x10);
        u64 v30 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(v28 - v30);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v29) + t22;
        u64 v31 = At<u64>((void*)t23, 0x0);
        u64 v32 = At<u64>(G_710182C348, 0x20);
        u64 t24 = (u64)((v31 == 0x0ull) ? v32 : v31);
        if (!(t24 == 0)) {
            u64 v33 = At<u64>((void*)t24, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x30);
            ((void (*)(u64, u64))v34)(t24, v28);
        }
    }
    u64 v35 = self->mUnkD40;
    if (v35 != 0) {
        u64 v36 = At<u64>(G_710182C348, 0x10);
        u64 v37 = At<u64>(G_710182C348, 0);
        u64 t25 = (u64)(v35 - v37);
        u64 t26 = (u64)(t25 >> 17);
        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
        u64 t28 = (u64)((u8*)v36) + t27;
        u64 v38 = At<u64>((void*)t28, 0x0);
        u64 v39 = At<u64>(G_710182C348, 0x20);
        u64 t29 = (u64)((v38 == 0x0ull) ? v39 : v38);
        if (!(t29 == 0)) {
            u64 v40 = At<u64>((void*)t29, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x30);
            ((void (*)(u64, u64))v41)(t29, v35);
        }
    }
    u64 v42 = self->mUnkD30;
    u64 m83;
    if (v42 != 0) {
        u64 v43 = At<u64>(G_710182C348, 0x10);
        u64 v44 = At<u64>(G_710182C348, 0);
        u64 t30 = (u64)(v42 - v44);
        u64 t31 = (u64)(t30 >> 17);
        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
        u64 t33 = (u64)((u8*)v43) + t32;
        u64 v45 = At<u64>((void*)t33, 0x0);
        u64 v46 = At<u64>(G_710182C348, 0x20);
        u64 t34 = (u64)((v45 == 0x0ull) ? v46 : v45);
        u64 m77;
        if (t34 == 0) {
            m77 = v42;
        } else {
            u64 v47 = At<u64>((void*)t34, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x30);
            Pair2 p6 = ((Pair2 (*)(u64, u64))v48)(t34, v42);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            m77 = y6;
        }
        m83 = m77;
    } else {
        m83 = v42;
    }
    self->mUnkB60 = G_710180EF70;
    self->mUnkA20 = G_710180EF70;
    u64 r7 = Fn_b5_Dtor3E51B0((u8*)self + 0x938, m83);
    u32 v49 = self->mUnk590;
    if (!(v49 == 0)) {
        u64 v50 = self->mUnk5E8;
        if (!(v50 == 0)) {
            u64 v51 = self->mUnk5F0;
            u64 l0 = v50;
            for (;;) {
                u64 t35 = (u64)(((u64)((u64)l0 + 0x8) == (u64)((u64)self + 0x5E4)) ? (u64)((u64)self + 0x594) : (u64)((u64)l0 + 0x8));
                if (t35 != v51) {
                    l0 = t35;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v52 = self->mUnk528;
    if (!(v52 == 0)) {
        u64 v53 = self->mUnk580;
        if (!(v53 == 0)) {
            u64 v54 = self->mUnk588;
            u64 l1 = v53;
            for (;;) {
                u64 t36 = (u64)(((u64)((u64)l1 + 0x8) == (u64)((u64)self + 0x57C)) ? (u64)((u64)self + 0x52C) : (u64)((u64)l1 + 0x8));
                if (t36 != v54) {
                    l1 = t36;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v55 = self->mUnk4C0;
    if (!(v55 == 0)) {
        u64 v56 = self->mUnk518;
        if (!(v56 == 0)) {
            u64 v57 = self->mUnk520;
            u64 l2 = v56;
            for (;;) {
                u64 t37 = (u64)(((u64)((u64)l2 + 0x8) == (u64)((u64)self + 0x514)) ? (u64)((u64)self + 0x4C4) : (u64)((u64)l2 + 0x8));
                if (t37 != v57) {
                    l2 = t37;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v58 = self->mUnk280;
    self->mUnk2F8 = G_710180EF70;
    u32 m94;
    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m94 = t39;
    u64 m99;
    if ((s32)m94 <= (s32)0x0u) {
        u64 v59 = self->mUnk280;
        u64 v60 = At<u64>((void*)v59, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x8);
        u64 r8 = ((u64 (*)(u64))v61)(v59);
        m99 = r8;
    } else {
        m99 = r7;
    }
    u64 v62 = self->mUnk270;
    u32 m102;
    u32 t43 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m102 = t43;
    u64 m107;
    if ((s32)m102 <= (s32)0x0u) {
        u64 v63 = self->mUnk270;
        u64 v64 = At<u64>((void*)v63, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x8);
        u64 r9 = ((u64 (*)(u64))v65)(v63);
        m107 = r9;
    } else {
        m107 = m99;
    }
    u64 v66 = self->mUnk260;
    u32 m110;
    u32 t47 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m110 = t47;
    u64 m115;
    if ((s32)m110 <= (s32)0x0u) {
        u64 v67 = self->mUnk260;
        u64 v68 = At<u64>((void*)v67, 0x0);
        u64 v69 = At<u64>((void*)v68, 0x8);
        u64 r10 = ((u64 (*)(u64))v69)(v67);
        m115 = r10;
    } else {
        m115 = m107;
    }
    u64 v70 = self->mUnk250;
    u32 m118;
    u32 t51 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m118 = t51;
    u64 m123;
    if ((s32)m118 <= (s32)0x0u) {
        u64 v71 = self->mUnk250;
        u64 v72 = At<u64>((void*)v71, 0x0);
        u64 v73 = At<u64>((void*)v72, 0x8);
        u64 r11 = ((u64 (*)(u64))v73)(v71);
        m123 = r11;
    } else {
        m123 = m115;
    }
    self->mUnkF8 = G_710180EF70;
    self->mUnk30 = G_710180EF70;
    return m123;
}
