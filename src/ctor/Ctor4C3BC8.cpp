// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B2858[] __asm__("g_71017B2858");
extern u8 G_71017B3B78[] __asm__("g_71017B3B78");
extern u8 G_7101875230[] __asm__("g_7101875230") __attribute__((aligned(8)));
extern u32 G_7101875CA8 __asm__("g_7101875CA8");
u64 Fn_71004C47A8(u64, void*, u64, u64) __asm__("Fn_71004C47A8");
Pair2 Fn_71004C49B4(u64, u64) __asm__("Fn_71004C49B4");
Pair2 Fn_71004C4FF0(u64, u64) __asm__("Fn_71004C4FF0");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 Fn_AllocGameBlock(s32, s32) __asm__("_Z14AllocGameBlockii");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_Init4C4254(void*) __asm__("_Z10Init4C4254P9Obj4C4254");
void Fn_Init4C455C(u64, void*, u64) __asm__("_Z10Init4C455CP9Obj4C455CPhm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj4C3BC8 {
    u64 mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x3];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x8];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
};

struct Ret4C3BC8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret4C3BC8 Fn_71004C3BC8(Obj4C3BC8* self, u8* a1) __asm__("Fn_71004C3BC8");

// 0x71004C3BC8
Ret4C3BC8 Fn_71004C3BC8(Obj4C3BC8* self, u8* a1) {
    Ret4C3BC8 ret;
    u64 v0 = self->mUnk00;
    self->mUnk7C = 0x28;
    u64 v1 = At<u64>((void*)v0, 0x10);
    u32 v2 = (u32)At<u8>((void*)v1, 0x3A);
    u32 t0 = (u32)(v2 << 3);
    u32 t1 = (u32)(t0 + 0x78u);
    self->mUnk80 = t1;
    u64 v3 = At<u64>((void*)v0, 0x10);
    u64 v4 = At<u64>((void*)v3, 0x8);
    u32 v5 = (u32)At<u16>((void*)v4, 0x0);
    u32 t2 = (u32)(s16)v5;
    u32 t3 = (u32)(v5 & 0x7FFFu);
    u32 t4 = (u32)(((s32)t2 < (s32)0x0u) ? 0xA4u : 0x88u);
    u32 t5 = (u32)(t4 + (t3 << 3));
    self->mUnk84 = t5;
    u64 v6 = At<u64>((void*)v0, 0x10);
    u64 v7 = At<u64>((void*)v6, 0xC8);
    u64 v8 = At<u64>((void*)v6, 0xA0);
    u64 t6 = (u64)(v7 | v8);
    u32 t7 = (u32)((t6 == 0x0ull) ? 1 : 0);
    u64 m0;
    if (t6 == 0) {
        m0 = v6;
    } else {
        self->mUnk88 = 0xE0;
        u64 v9 = At<u64>((void*)v0, 0x10);
        m0 = v9;
    }
    u64 v10 = At<u64>((void*)m0, 0x20);
    u32 m8;
    u64 m14;
    if (v10 == 0) {
        u32 v11 = self->mUnk8C;  // cold
        m8 = v11;  // cold
        m14 = 0x0;  // cold
    } else {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = v10;
        for (;;) {
            u64 v12 = At<u64>((void*)l2, 0x40);
            if (v12 != 0) {
                u64 nl0 = (u64)((u64)l0 + 0x1);
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = v12;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        self->mUnk9C = (u32)(u64)((u64)l0 + 0x1);
        u64 t8 = (u64)((u64)((u64)l1 + 0x13) & 0xFFFFFFFFFFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t8);
        u64 v13 = At<u64>((void*)v0, 0x10);
        u64 v14 = At<u64>((void*)v13, 0x60);
        u32 m2;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = (u64)((u64)v13 + 0x20);
        for (;;) {
            u64 v15 = At<u64>((void*)l5, 0x0);
            u32 v16 = (u32)At<u8>((void*)v15, 0x6);
            u32 v17 = At<u32>((void*)v15, 0x20);
            u64 t9 = (u64)((u64)((u64)v14 + 0x4) + ((u64)v16 << 5));
            u32 v18 = At<u32>((void*)t9, 0x14);
            u32 t10 = (u32)(v17 + v18 * 0x12u);
            u32 t11 = (u32)(t10 + 0x47u);
            u32 t12 = (u32)(t11 & 0xFFFFFFF8u);
            u64 t13 = (u64)&((f32*)(vla0))[l4];
            At<u32>((void*)t13, 0x0) = t12;
            u32 t14 = (u32)(t12 + (u32)l3);
            if ((u64)((u64)l0 + 0x1) != (u64)((u64)l4 + 0x1)) {
                u64 nl3 = (u64)t14;
                u64 nl4 = (u64)((u64)l4 + 0x1);
                u64 nl5 = (u64)((u64)v15 + 0x40);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m2 = t14;
                break;
            }
        }
        self->mUnk8C = m2;
        m8 = m2;
        m14 = (u64)(u64)vla0;
    }
    u32 t15 = (u32)(t0 + t5);
    At<u64>(self, 0x90) = 0x2800000058;
    self->mUnk98 = 0x18;
    u32 v19 = self->mUnk88;
    u32 t16 = (u32)(v19 + m8);
    u32 t17 = (u32)(t15 + t16);
    u32 t18 = (u32)(t17 + 0x138u);
    u64 t19 = (u64)(s32)t18;
    self->mUnk78 = t18;
    u64 r0 = Fn_AllocTagged(t19, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 v20 = (u64)(s32)self->mUnk7C;
    u64 v21 = (u64)(s32)self->mUnk80;
    self->mUnkA0 = r0;
    self->mUnkA8 = r0;
    u64 t20 = (u64)(r0 + v20);
    u64 t21 = (u64)(t20 + v21);
    u64 v22 = (u64)(s32)self->mUnk84;
    self->mUnkB0 = t20;
    self->mUnkB8 = t21;
    u64 t22 = (u64)(t21 + v22);
    u64 m15;
    if (((t7 >> 0) & 1) != 0) {
        m15 = t22;
    } else {
        u64 v23 = (u64)(s32)self->mUnk88;
        self->mUnkC0 = t22;
        u64 t23 = (u64)(t22 + v23);
        m15 = t23;
    }
    u64 m17;
    if (v10 == 0) {
        m17 = m15;
    } else {
        u64 v24 = (u64)(s32)self->mUnk8C;
        self->mUnkC8 = m15;
        u64 t24 = (u64)(m15 + v24);
        m17 = t24;
    }
    u64 v25 = (u64)(s32)At<u32>(self, 0x90);
    u64 v26 = (u64)(s32)At<u32>(self, 0x94);
    u64 t25 = (u64)(m17 + v25);
    self->mUnkD0 = m17;
    self->mUnkD8 = t25;
    u64 t26 = (u64)(t25 + v26);
    self->mUnkE0 = t26;
    u64 v27 = self->mUnk00;
    u64 v28 = At<u64>((void*)v27, 0x10);
    u32 v29 = (u32)At<u8>((void*)v28, 0x3A);
    Fn_Init4C455C(t20, self, (u64)v29);
    self->mUnkB0 = t20;
    u64 r2 = Fn_Init4C4254(self);
    self->mUnkB8 = r2;
    u64 m34;
    if (((t7 >> 0) & 1) != 0) {
        m34 = r2;
    } else {
        u64 v30 = self->mUnkC0;
        u64 m25;
        if (v30 == 0) {
            m25 = r2;
        } else {
            At<u16>((void*)v30, 0x0) = 0x8;
            u64 v31 = self->mUnkA8;
            u32 t27 = (u32)((u32)v31 - (u32)v30);
            u32 t28 = (u32)((v31 == 0x0ull) ? 0x0u : t27);
            At<u16>((void*)v30, 0x2) = (u16)t28;
            Fn_memset((u8*)v30 + 0x8, 0x0, 0x78);
            u64 r4 = Fn_AllocGameBlock(0x0, 0x100);
            At<u64>((void*)v30, 0x78) = r4;
            u64 r5 = Fn_AllocGameBlock(0x0, 0x100);
            At<u64>((void*)v30, 0x80) = r5;
            At<u32>((void*)v30, 0xB0) = 0x0;
            At<u64>((void*)v30, 0x90) = 0x0;
            At<u64>((void*)v30, 0x98) = 0x0;
            At<u64>((void*)v30, 0xA0) = 0x0;
            At<u64>((void*)v30, 0xA8) = 0x0;
            At<u64>((void*)v30, 0xB8) = 0x0;
            At<u64>((void*)v30, 0xC0) = 0x0;
            u32 v32 = (u32)At<u8>(a1, 0x10);
            At<u8>((void*)v30, 0xD8) = (u8)v32;
            u32 v33 = (u32)At<u8>(a1, 0x10);
            if (!(v33 == 0)) {
                u64 v34 = At<u64>(a1, 0x0);
                u64 v35 = At<u64>(a1, 0x8);
                At<u64>((void*)v30, 0xC8) = v34;
                At<u64>((void*)v30, 0xD0) = v35;
            }
            u64 v36 = self->mUnk00;
            u64 v37 = At<u64>((void*)v36, 0x10);
            u64 v38 = At<u64>((void*)v37, 0xA0);
            At<u64>((void*)v30, 0x38) = v38;
            u64 v39 = At<u64>((void*)v37, 0xC8);
            At<u64>((void*)v30, 0x40) = v39;
            u64 v40 = self->mUnk70;
            if (v40 != 0) {
                At<u16>((void*)v30, 0x0) = 0x0;  // warm 1
            }
            m25 = r5;
        }
        self->mUnkC0 = v30;
        m34 = m25;
    }
    u64 v41 = self->mUnkD8;
    u64 v42 = self->mUnk38;
    At<u64>((void*)v41, 0x0) = v42;
    u64 v43 = self->mUnk40;
    At<u64>((void*)v41, 0x8) = v43;
    __atomic_add_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v44 = self->mUnk28;
    At<u64>((void*)v41, 0x10) = v44;
    u64 v45 = self->mUnk30;
    At<u64>((void*)v41, 0x18) = v45;
    __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v46 = self->mUnk14;
    At<u32>((void*)v41, 0x20) = v46;
    if (!(v10 == 0)) {
        u32 v47 = self->mUnk9C;
        if (!((s32)v47 < (s32)0x1u)) {
            u64 v48 = self->mUnk00;
            u64 v49 = self->mUnkC8;
            u64 v50 = At<u64>((void*)v48, 0x10);
            u64 l6 = m34;
            u64 l7 = v49;
            u64 l8 = 0x0;
            u64 l9 = 0x0;
            u64 l10 = (u64)((u64)v50 + 0x20);
            for (;;) {
                u64 v51 = At<u64>((void*)l10, 0x0);
                u64 t37 = (u64)&((f32*)(m14))[l8];
                u32 v52 = At<u32>((void*)t37, 0x0);
                u64 r6 = Fn_71004C47A8(l7, self, v51, (u64)v52);
                if (l9 != 0) {
                    At<u64>((void*)l9, 0x38) = l7;  // warm 2
                }
                u64 t38 = (u64)&((f32*)(m14))[l8];
                u64 v53 = (u64)(s32)At<u32>((void*)t38, 0x0);
                u64 v54 = (u64)(s32)self->mUnk9C;
                u64 t39 = (u64)(l7 + v53);
                if ((s64)(u64)((u64)l8 + 0x1) < (s64)v54) {
                    u64 nl6 = r6;
                    u64 nl7 = t39;
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    u64 nl9 = l7;
                    u64 nl10 = (u64)((u64)v51 + 0x40);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v55 = self->mUnkD0;
    u64 m83;
    u64 t41 = __atomic_add_fetch((u64*)(G_7101875230), 0x1ull, __ATOMIC_ACQ_REL);
    m83 = t41;
    At<u64>((void*)v55, 0x0) = m83;
    u64 v56 = self->mUnk00;
    Fn_AssetRef_C1ERKS_((u8*)v55 + 0x8, v56);
    u64 v57 = At<u64>((void*)v56, 0x10);
    At<u64>((void*)v55, 0x18) = v57;
    u32 v58 = (u32)At<u8>((void*)v55, 0x10);
    if (!(v58 != 0)) {
        u64 v59 = At<u64>((void*)v55, 0x8);
        Fn_AcquireAsset(v59);
        At<u8>((void*)v55, 0x10) = 0x1;
    }
    u32 v60 = self->mUnk1C;
    At<u32>((void*)v55, 0x20) = v60;
    At<u32>((void*)v55, 0x24) = 0x0;
    u64 v61 = self->mUnk68;
    At<u64>((void*)v55, 0x28) = v61;
    u64 v62 = self->mUnk70;
    At<u64>((void*)v55, 0x30) = v62;
    u64 v63 = self->mUnk48;
    At<u64>((void*)v55, 0x38) = v63;
    u64 v64 = self->mUnk50;
    At<u64>((void*)v55, 0x40) = v64;
    __atomic_add_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)v55, 0x48) = 0x0;
    u64 v65 = self->mUnk60;
    At<u64>((void*)v55, 0x50) = v65;
    if (v65 != 0) {
        __atomic_add_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 3
    }
    u64 v66 = self->mUnkD8;
    u32 t52 = (u32)((u32)v66 - (u32)v55);
    u32 t53 = (u32)((v66 == 0x0ull) ? 0x0u : t52);
    At<u16>((void*)v55, 0x24) = (u16)t53;
    u64 v67 = self->mUnkE0;
    u32 t54 = (u32)((u32)v67 - (u32)v55);
    u32 t55 = (u32)((v67 == 0x0ull) ? 0x0u : t54);
    At<u16>((void*)v55, 0x26) = (u16)t55;
    u64 v68 = self->mUnkE0;
    u64 v69 = self->mUnk58;
    At<u64>((void*)v68, 0x0) = v69;
    At<u16>((void*)v68, 0x8) = 0x0;
    At<u8>((void*)v68, 0xA) = 0x0;
    u32 v70 = self->mUnk10;
    At<u32>((void*)v68, 0xC) = v70;
    At<u32>((void*)v68, 0x10) = 0x0;
    self->mUnkE0 = v68;
    u64 v71 = self->mUnkA8;
    At<void*>((void*)v71, 0x0) = G_71017B2858;
    u64 v72 = self->mUnk00;
    u64 v73 = At<u64>((void*)v72, 0x10);
    At<u64>((void*)v71, 0x8) = v73;
    At<u32>((void*)v71, 0x10) = 0x0;
    u64 v74 = self->mUnkB0;
    u32 t56 = (u32)((u32)v74 - (u32)v71);
    u32 t57 = (u32)((v74 == 0x0ull) ? 0x0u : t56);
    At<u16>((void*)v71, 0x14) = (u16)t57;
    u64 v75 = self->mUnkB8;
    u32 t58 = (u32)((u32)v75 - (u32)v71);
    u32 t59 = (u32)((v75 == 0x0ull) ? 0x0u : t58);
    At<u16>((void*)v71, 0x16) = (u16)t59;
    u64 t60 = (u64)(v71 + (u64)(u16)t59);
    u64 v76 = self->mUnkC0;
    u32 t61 = (u32)((u32)v76 - (u32)v71);
    u32 t62 = (u32)((v76 == 0x0ull) ? 0x0u : t61);
    At<u16>((void*)v71, 0x18) = (u16)t62;
    u64 v77 = self->mUnkC8;
    u32 t63 = (u32)((u32)v77 - (u32)v71);
    u32 t64 = (u32)((v77 == 0x0ull) ? 0x0u : t63);
    At<u16>((void*)v71, 0x1A) = (u16)t64;
    u64 v78 = self->mUnkD0;
    u32 t65 = (u32)((u32)v78 - (u32)v71);
    u32 t66 = (u32)((v78 == 0x0ull) ? 0x0u : t65);
    u32 v79 = (u32)At<u8>((void*)v71, 0x1E);
    At<u16>((void*)v71, 0x1C) = (u16)t66;
    u32 v80 = (u32)self->mUnk08;
    u32 t67 = (u32)(v79 & 0xFEu);
    u32 t68 = (u32)(t67 | v80);
    At<u8>((void*)v71, 0x1E) = (u8)t68;
    At<u8>((void*)v71, 0x1F) = 0xFF;
    u32 v81 = self->mUnk18;
    At<u8>((void*)v71, 0x20) = (u8)v81;
    u32 v82 = self->mUnk0C;
    At<u32>((void*)v71, 0x24) = v82;
    Pair2 p9 = Fn_71004C4FF0(t60, v71);
    u64 r9 = p9.x;
    u64 y9 = p9.y;
    u32 v83 = (u32)At<u16>((void*)v71, 0x18);
    u64 m102;
    u64 m103;
    if ((u64)v83 == 0) {
        m102 = r9;
        m103 = y9;
    } else {
        u64 t69 = (u64)(v71 + (u64)v83);
        Pair2 p10 = Fn_71004C49B4(t69, v71);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m102 = r10;
        m103 = y10;
    }
    u32 v84 = self->mUnk10;
    u64 v85 = At<u64>((void*)v71, 0x8);
    u32 m106;
    if (((v84 >> 31) & 1) != 0) {
        goto tail0;  // warm 4
    }
    {
        u32 v86 = (u32)At<u8>((void*)v85, 0x39);
        if (v84 >= v86) {
            goto tail0;  // warm 5
        }
        m106 = v84;
        goto tail1;
    }
    tail0:;
    {
        m106 = 0x0;
    }
    tail1:;
    u64 v87 = At<u64>((void*)v85, 0x18);
    u64 v88 = At<u64>((void*)v87, 0x18);
    u32 v89 = G_7101875CA8;
    u64 v90 = At<u64>((void*)v88, 0x8);
    u32 v91 = (u32)At<u16>((void*)v90, 0x0);
    u32 m127;
    if ((u64)v91 == 0) {
        goto tail2;
    }
    {
        u32 m108;
        u64 l11 = (u64)((u64)v90 + 0x8);
        u64 l12 = (u64)v91;
        u64 l13 = (u64)((u64)v88 + 0x10);
        for (;;) {
            u32 v92 = At<u32>((void*)l11, 0x0);
            if (v92 == v89) {
                u32 v93 = At<u32>((void*)l13, 0x0);
                if ((u32)(v93 + 0x1u) == 0) {
                    goto tail2;
                } else {
                    m108 = v93;
                    break;
                }
            } else {
                u64 t70 = (u64)(l12 - 0x1ull);
                if (l12 != 0x1ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t70;
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    goto tail2;
                }
            }
        }
        m127 = m108;
        goto tail3;
    }
    tail2:;
    {
        u64 v94 = At<u64>((void*)v85, 0x28);
        u32 m122;
        if (!(v94 != 0)) {
            goto tail4;
        }
        {
            u64 v95 = At<u64>((void*)v94, 0x8);
            u64 v96 = At<u64>((void*)v95, 0x8);
            u32 v97 = (u32)At<u16>((void*)v96, 0x0);
            if ((u64)v97 == 0) {
                goto tail4;
            }
            u32 m114;
            u64 l14 = (u64)((u64)v96 + 0x8);
            u64 l15 = (u64)v97;
            u64 l16 = (u64)((u64)v95 + 0x10);
            for (;;) {
                u32 v98 = At<u32>((void*)l14, 0x0);
                if (v98 == v89) {
                    u32 v99 = At<u32>((void*)l16, 0x0);
                    m114 = v99;
                    break;
                } else {
                    u64 t71 = (u64)(l15 - 0x1ull);
                    if (l15 != 0x1ull) {
                        u64 nl14 = (u64)((u64)l14 + 0x4);
                        u64 nl15 = t71;
                        u64 nl16 = (u64)((u64)l16 + 0x4);
                        l14 = nl14;
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m114 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m122 = m114;
            goto tail5;
        }
        tail4:;
        {
            m122 = 0xFFFFFFFF;
        }
        tail5:;
        m127 = m122;
    }
    tail3:;
    u32 v100 = (u32)At<u16>((void*)v71, 0x16);
    u32 t72 = (u32)((m127 >> 21) & 0x7);
    At<u8>((void*)v71, 0x1F) = (u8)m106;
    u32 t73 = (u32)(s8)m106;
    u64 t74 = (u64)(v71 + (u64)v100);
    u64 t75 = (u64)&((u64*)(t74))[(u64)(u32)t72];
    u32 t76 = (u32)(m127 & 0x3Fu);
    u64 v101 = At<u64>((void*)t75, 0x30);
    u64 t77 = (u64)&((u64*)(v101))[(u64)(u32)t76];
    u64 v102 = At<u64>((void*)t77, 0x0);
    u32 t78 = (u32)((m127 >> 6) & 0x3FF);
    u64 t79 = (u64)&((f32*)(v102))[(u64)(u32)t78];
    At<u32>((void*)t79, 0x4) = t73;
    u64 v103 = At<u64>((void*)v71, 0x8);
    u64 v104 = (u64)(s8)At<u8>((void*)v71, 0x1F);
    u64 v105 = At<u64>((void*)v103, 0x68);
    u64 t80 = (u64)&((u64*)(v105))[v104];
    u64 v106 = At<u64>((void*)t80, 0x4);
    u32 v107 = (u32)At<u8>((void*)v106, 0x1C);
    u64 m141;
    u64 m142;
    if (v107 == 0) {
        m141 = m102;
        m142 = m103;
    } else {
        u64 m135;
        u64 m136;
        u64 l17 = (u64)((u64)v106 + 0x20);
        for (;;) {
            u32 v108 = (u32)At<u8>((void*)l17, 0x0);
            u64 t81 = (u64)&((u64*)(G_71017B3B78))[(u64)v108];
            u64 v109 = At<u64>((void*)t81, 0x0);
            Pair2 p11 = ((Pair2 (*)(void*, u64, u64))v109)((u8*)l17 + 0x1, v71, 0x0);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            if (r11 != 0) {
                l17 = r11;
                continue;
            } else {
                m135 = r11;
                m136 = y11;
                break;
            }
        }
        m141 = m135;
        m142 = m136;
    }
    ret.mUnk00 = v71;
    __atomic_add_fetch((u32*)((u8*)v71 + 0x10), 0x1u, __ATOMIC_ACQ_REL);
    return ret;
}
