// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823318[] __asm__("g_7101823318") __attribute__((aligned(8)));
extern u8 G_71018233D0[] __asm__("g_71018233D0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71000F6984(void*) __asm__("Fn_71000F6984");
void Fn_7100273CFC(void*) __asm__("Fn_7100273CFC");
u64 Fn_nn_os(void*, u64) __asm__("_ZN2nn2os13FinalizeMutexEPNS0_9MutexTypeE");

struct ObjB7E130 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x38];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x10];
    u64 mUnk100;  // 0x100
};

u64 Fn_7100B7E130(ObjB7E130* self) __asm__("Fn_7100B7E130");

// 0x7100B7E130
u64 Fn_7100B7E130(ObjB7E130* self) {
    Fn_7100273CFC((u8*)self + 0x8);
    Fn_71000F6984((u8*)self + 0xA0);
    u64 v0 = self->mUnkA8;
    u64 m11;
    if (v0 != 0) {
        self->mUnkA8 = 0x0;
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = At<u64>(G_710182C368, 0);
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        u64 m5;
        if (t4 == 0) {
            m5 = v0;
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v6)(t4, v0);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m5 = y2;
        }
        m11 = m5;
    } else {
        m11 = v0;
    }
    u64 r3 = Fn_nn_os((u8*)self + 0x110, m11);
    u64 v7 = self->mUnk100;
    u64 m22;
    if (v7 != 0) {
        u64 v8 = At<u64>(G_710182C348, 0x10);
        u64 v9 = At<u64>(G_710182C348, 0);
        u64 t5 = (u64)(v7 - v9);
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v8) + t7;
        u64 v10 = At<u64>((void*)t8, 0x0);
        u64 v11 = At<u64>(G_710182C368, 0);
        u64 t9 = (u64)((v10 == 0x0ull) ? v11 : v10);
        u64 m16;
        if (t9 == 0) {
            m16 = t9;
        } else {
            u64 v12 = At<u64>((void*)t9, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x30);
            u64 r4 = ((u64 (*)(u64, u64))v13)(t9, v7);
            m16 = r4;
        }
        m22 = m16;
    } else {
        m22 = r3;
    }
    u64 v14 = self->mUnkE8;
    u64 m34;
    if (v14 != 0) {
        u64 v15 = At<u64>(G_710182C348, 0x10);
        u64 v16 = At<u64>(G_710182C348, 0);
        u64 t10 = (u64)(v14 - v16);
        u64 t11 = (u64)(t10 >> 17);
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
        u64 t13 = (u64)((u8*)v15) + t12;
        u64 v17 = At<u64>((void*)t13, 0x0);
        u64 v18 = At<u64>(G_710182C368, 0);
        u64 t14 = (u64)((v17 == 0x0ull) ? v18 : v17);
        u64 m28;
        if (t14 == 0) {
            m28 = t14;
        } else {
            u64 v19 = At<u64>((void*)t14, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x30);
            u64 r5 = ((u64 (*)(u64, u64))v20)(t14, v14);
            m28 = r5;
        }
        m34 = m28;
    } else {
        m34 = m22;
    }
    u64 v21 = self->mUnkB0;
    u64 m46;
    if (v21 != 0) {
        self->mUnkB0 = 0x0;
        u64 v22 = At<u64>(G_710182C348, 0x10);
        u64 v23 = At<u64>(G_710182C348, 0);
        u64 t15 = (u64)(v21 - v23);
        u64 t16 = (u64)(t15 >> 17);
        u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
        u64 t18 = (u64)((u8*)v22) + t17;
        u64 v24 = At<u64>((void*)t18, 0x0);
        u64 v25 = At<u64>(G_710182C368, 0);
        u64 t19 = (u64)((v24 == 0x0ull) ? v25 : v24);
        u64 m40;
        if (t19 == 0) {
            m40 = t19;
        } else {
            u64 v26 = At<u64>((void*)t19, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x30);
            u64 r6 = ((u64 (*)(u64, u64))v27)(t19, v21);
            m40 = r6;
        }
        m46 = m40;
    } else {
        m46 = m34;
    }
    u64 v28 = self->mUnkA8;
    u64 m59;
    u64 m58;
    if (v28 != 0) {
        self->mUnkA8 = 0x0;
        u64 v29 = At<u64>(G_710182C348, 0x10);
        u64 v30 = At<u64>(G_710182C348, 0);
        u64 t20 = (u64)(v28 - v30);
        u64 t21 = (u64)(t20 >> 17);
        u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
        u64 t23 = (u64)((u8*)v29) + t22;
        u64 v31 = At<u64>((void*)t23, 0x0);
        u64 v32 = At<u64>(G_710182C368, 0);
        u64 t24 = (u64)((v31 == 0x0ull) ? v32 : v31);
        u64 m53;
        u64 m52;
        if (t24 == 0) {
            m53 = v28;
            m52 = t24;
        } else {
            u64 v33 = At<u64>((void*)t24, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x30);
            Pair2 p7 = ((Pair2 (*)(u64, u64))v34)(t24, v28);
            u64 r7 = p7.x;
            u64 y7 = p7.y;
            m53 = y7;
            m52 = r7;
        }
        m59 = m53;
        m58 = m52;
    } else {
        m59 = v28;
        m58 = m46;
    }
    u64 v35 = self->mUnkA0;
    u64 m95;
    if (v35 != 0) {
        self->mUnkA0 = 0x0;
        u32 v36 = (u32)At<u8>((void*)v35, 0x58);
        u64 m75;
        if (v36 == 0) {
            m75 = m59;
        } else {
            u64 v37 = At<u64>(G_71018233D0, 0);
            u64 v38 = At<u64>((void*)v37, 0x0);
            Pair2 p8 = ((Pair2 (*)(u64, u64))v38)(v35, m59);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            u64 v39 = At<u64>((void*)v35, 0x38);
            At<u64>((void*)v35, 0x40) = 0x0;
            At<u64>((void*)v35, 0x48) = 0x0;
            u32 m61;
            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m61 = t26;
            u64 m67;
            if ((s32)m61 <= (s32)0x0u) {
                u64 v40 = At<u64>((void*)v35, 0x38);
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x8);
                Pair2 p9 = ((Pair2 (*)(u64))v42)(v40);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                m67 = y9;
            } else {
                m67 = y8;
            }
            At<u64>((void*)v35, 0x30) = 0x0;
            At<void*>((void*)v35, 0x38) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            At<u64>((void*)v35, 0x50) = 0x0;
            At<u8>((void*)v35, 0x58) = 0x0;
            m75 = m67;
        }
        u64 v43 = At<u64>((void*)v35, 0x38);
        u32 m78;
        u32 t34 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m78 = t34;
        if ((s32)m78 <= (s32)0x0u) {
            u64 v44 = At<u64>((void*)v35, 0x38);
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x8);
            ((void (*)(u64, u64))v46)(v44, m75);
        }
        u64 v47 = At<u64>(G_710182C348, 0x10);
        u64 v48 = At<u64>(G_710182C348, 0);
        u64 t37 = (u64)(v35 - v48);
        u64 t38 = (u64)(t37 >> 17);
        u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
        u64 t40 = (u64)((u8*)v47) + t39;
        u64 v49 = At<u64>((void*)t40, 0x0);
        u64 v50 = At<u64>(G_710182C368, 0);
        u64 t41 = (u64)((v49 == 0x0ull) ? v50 : v49);
        u64 m89;
        if (t41 == 0) {
            m89 = t41;
        } else {
            u64 v51 = At<u64>((void*)t41, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x30);
            u64 r11 = ((u64 (*)(u64, u64))v52)(t41, v35);
            m89 = r11;
        }
        m95 = m89;
    } else {
        m95 = m58;
    }
    u64 v53 = self->mUnk60;
    u64 m107;
    if (v53 != 0) {
        u64 v54 = At<u64>(G_710182C348, 0x10);
        u64 v55 = At<u64>(G_710182C348, 0);
        u64 t42 = (u64)(v53 - v55);
        u64 t43 = (u64)(t42 >> 17);
        u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
        u64 t45 = (u64)((u8*)v54) + t44;
        u64 v56 = At<u64>((void*)t45, 0x0);
        u64 v57 = At<u64>(G_710182C368, 0);
        u64 t46 = (u64)((v56 == 0x0ull) ? v57 : v56);
        u64 m101;
        if (t46 == 0) {
            m101 = t46;
        } else {
            u64 v58 = At<u64>((void*)t46, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x30);
            u64 r12 = ((u64 (*)(u64, u64))v59)(t46, v53);
            m101 = r12;
        }
        m107 = m101;
    } else {
        m107 = m95;
    }
    u64 v60 = self->mUnk50;
    u64 m120;
    u64 m119;
    if (v60 != 0) {
        u64 v61 = At<u64>(G_710182C348, 0x10);
        u64 v62 = At<u64>(G_710182C348, 0);
        u64 t47 = (u64)(v60 - v62);
        u64 t48 = (u64)(t47 >> 17);
        u64 t49 = (u64)(t48 & 0x7FFFFFFFFFF8ull);
        u64 t50 = (u64)((u8*)v61) + t49;
        u64 v63 = At<u64>((void*)t50, 0x0);
        u64 v64 = At<u64>(G_710182C368, 0);
        u64 t51 = (u64)((v63 == 0x0ull) ? v64 : v63);
        u64 m114;
        u64 m113;
        if (t51 == 0) {
            m114 = v60;
            m113 = t51;
        } else {
            u64 v65 = At<u64>((void*)t51, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x30);
            Pair2 p13 = ((Pair2 (*)(u64, u64))v66)(t51, v60);
            u64 r13 = p13.x;
            u64 y13 = p13.y;
            m114 = y13;
            m113 = r13;
        }
        m120 = m114;
        m119 = m113;
    } else {
        m120 = v60;
        m119 = m107;
    }
    u64 v67 = self->mUnk28;
    u32 m122;
    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m122 = t53;
    u64 m128;
    u64 m127;
    if ((s32)m122 <= (s32)0x0u) {
        u64 v68 = self->mUnk28;
        u64 v69 = At<u64>((void*)v68, 0x0);
        u64 v70 = At<u64>((void*)v69, 0x8);
        Pair2 p14 = ((Pair2 (*)(u64, u64))v70)(v68, m120);
        u64 r14 = p14.x;
        u64 y14 = p14.y;
        m128 = y14;
        m127 = r14;
    } else {
        m128 = m120;
        m127 = m119;
    }
    u64 v71 = self->mUnk08;
    if (v71 != 0) {
        self->mUnk08 = 0x0;
        u32 v72 = (u32)At<u8>((void*)v71, 0x80);
        if (!(v72 == 0)) {
            u64 v73 = At<u64>(G_7101823318, 0);
            u64 v74 = At<u64>((void*)v73, 0x0);
            ((void (*)(u64, u64))v74)(v71, m128);
            At<u8>((void*)v71, 0x80) = 0x0;
        }
        u64 v75 = At<u64>(G_710182C348, 0x10);
        u64 v76 = At<u64>(G_710182C348, 0);
        u64 t56 = (u64)(v71 - v76);
        u64 t57 = (u64)(t56 >> 17);
        u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
        u64 t59 = (u64)((u8*)v75) + t58;
        u64 v77 = At<u64>((void*)t59, 0x0);
        u64 v78 = At<u64>(G_710182C368, 0);
        u64 t60 = (u64)((v77 == 0x0ull) ? v78 : v77);
        if (t60 == 0) {
            return t60;
        } else {
            u64 v79 = At<u64>((void*)t60, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x30);
            return ((u64 (*)(u64, u64, u64))v80)(t60, v71, v80);
        }
    } else {
        return m127;
    }
}
