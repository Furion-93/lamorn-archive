// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182E500 __asm__("g_710182E500");
void Fn_71000AD608(void*, void*) __asm__("Fn_71000AD608");
Pair2 Fn_71009B14D4(u64, u64, void*, u64) __asm__("Fn_71009B14D4");
void Fn_7100DAD078(u64, u64) __asm__("Fn_7100DAD078");
u64 Fn_InitB84548(u64, u64, void*, void*, u64) __asm__("_Z10InitB84548P9ObjB84548mPhS1_m");
u64 Fn_InitDB3500(u64, u64, u64, void*, u32, u32) __asm__("_Z10InitDB3500P9ObjDB3500mmmjj");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj101E570 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x15];
    u8 mUnk35;  // 0x35
    u8 mPad36[0xA];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x4];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x50];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x7];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x2C];
    u32 mUnk11C;  // 0x11C
    u8 mPad120[0xD8];
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x1C];
    u32 mUnk218;  // 0x218
};

void Init101E570(Obj101E570* self, u8* a1);

// 0x710101E570
void Init101E570(Obj101E570* self, u8* a1) {
    u32 v0 = (u32)self->mUnk35;
    Fn_71000AD608(self, a1);
    u64 v1 = self->mUnk18;
    u64 v2 = G_710182E500;
    Fn_memcpy((u8*)self + 0x84, (u8*)v1 + 0x8, 0x30);
    u64 v3 = At<u64>((void*)v1, 0x128);
    self->mUnk58 = v3;
    u32 v4 = At<u32>((void*)v1, 0xB4);
    self->mUnk64 = v4;
    u64 v5 = self->mUnkB8;
    u64 v6 = At<u64>((void*)v1, 0xB8);
    if (v5 != v6) {
        u64 v7 = self->mUnkC0;  // cold
        u32 m1;  // cold
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m1 = t1;  // cold
        if ((s32)m1 <= (s32)0x0u) {  // cold
            u64 v8 = self->mUnkC0;  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            ((void (*)(u64))v10)(v8);  // cold
        }
        u64 v11 = At<u64>((void*)v1, 0xB8);  // cold
        self->mUnkB8 = v11;  // cold
        u64 v12 = At<u64>((void*)v1, 0xC0);  // cold
        self->mUnkC0 = v12;  // cold
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    u32 v13 = (u32)At<u8>((void*)v1, 0x3E);
    self->mUnkE0 = (u8)v13;
    if (!((u64)((u64)self + 0x1F8) == (u64)((u64)v1 + 0xE8))) {
        u64 v14 = (u64)(s32)At<u32>((void*)v1, 0xE8);  // cold
        u32 m21;  // cold
        if ((u32)v14 == 0) {  // cold
            m21 = 0x0;
        } else {  // cold
            u64 t8 = (u64)(v14 << 2);
            u64 l0 = (u64)((u64)v1 + 0xEC);
            u64 l1 = (u64)((u64)self + 0x1FC);
            u64 l2 = t8;
            for (;;) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u32 v15 = At<u32>((void*)l0, 0x0);
                u64 t9 = (u64)(l2 - 0x4ull);
                At<u32>((void*)l1, 0x0) = v15;
                if (l2 != 0x4ull) {
                    u64 nl2 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u32 v16 = At<u32>((void*)v1, 0xE8);
            m21 = v16;
        }
        self->mUnk1F8 = m21;  // cold
    }
    if (!((u64)((u64)self + 0x218) == (u64)((u64)v1 + 0x108))) {
        u64 v17 = (u64)(s32)At<u32>((void*)v1, 0x108);
        u32 m26;
        if ((u32)v17 == 0) {
            m26 = 0x0;
        } else {
            u64 t10 = (u64)(v17 << 2);
            u64 l3 = (u64)((u64)v1 + 0x10C);
            u64 l4 = (u64)((u64)self + 0x21C);
            u64 l5 = t10;
            for (;;) {
                u64 nl3 = (u64)((u64)l3 + 0x4);
                u64 nl4 = (u64)((u64)l4 + 0x4);
                u32 v18 = At<u32>((void*)l3, 0x0);
                u64 t11 = (u64)(l5 - 0x4ull);
                At<u32>((void*)l4, 0x0) = v18;
                if (l5 != 0x4ull) {
                    u64 nl5 = t11;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            u32 v19 = At<u32>((void*)v1, 0x108);
            m26 = v19;
        }
        self->mUnk218 = m26;
    }
    Fn_memcpy((u8*)self + 0xF0, (u8*)v1 + 0x44, 0x2C);
    if (!((u64)((u64)self + 0xF0) == (u64)((u64)v1 + 0x44))) {
        u64 v20 = (u64)(s32)At<u32>((void*)v1, 0x70);
        u32 m32;
        if ((u32)v20 == 0) {
            m32 = 0x0;  // cold
        } else {
            u64 t12 = (u64)(v20 << 2);
            u64 l6 = t12;
            u64 l7 = (u64)((u64)v1 + 0x74);
            u64 l8 = (u64)((u64)self + 0x120);
            for (;;) {
                u64 nl7 = (u64)((u64)l7 + 0x4);
                u64 nl8 = (u64)((u64)l8 + 0x4);
                f32 v21 = At<f32>((void*)l7, 0x0);
                u64 t13 = (u64)(l6 - 0x4ull);
                At<f32>((void*)l8, 0x0) = v21;
                if (l6 != 0x4ull) {
                    u64 nl6 = t13;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
            u32 v22 = At<u32>((void*)v1, 0x70);
            m32 = v22;
        }
        self->mUnk11C = m32;
    }
    u64 v23 = self->mUnkB8;
    if (!(v23 == 0)) {
        u64 v24 = At<u64>((void*)v23, 0x18);
        if (!(v24 == 0)) {
            u64 v25 = At<u64>((void*)v23, 0x20);
            u64 v26 = self->mUnkE8;
            __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v27 = At<u64>((void*)v26, 0x0);
            Fn_7100DAD078(v27, v24);
            ReleaseRefCold((void*)v25);
        }
        u64 v30 = self->mUnkE8;
        Pair2 p6 = Fn_71009B14D4(v30, v2, (u8*)v1 + 0xD8, v23);
        u64 y6 = p6.y;
        u32 v31 = self->mUnk64;
        if (!(v31 > 0xBu)) {
            u64 v32 = self->mUnk48;
            u64 v33 = At<u64>((void*)v1, 0xC8);
            u32 v34 = (u32)At<u8>((void*)v1, 0x14C);
            u32 m67;
            if (v32 != v33) {
                u64 v35 = self->mUnk50;  // cold
                u32 m52;  // cold
                u32 t23 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m52 = t23;  // cold
                if ((s32)m52 <= (s32)0x0u) {  // cold
                    u64 v36 = self->mUnk50;  // cold
                    u64 v37 = At<u64>((void*)v36, 0x0);  // cold
                    u64 v38 = At<u64>((void*)v37, 0x8);  // cold
                    ((void (*)(u64, u64, u64, u64, u64))v38)(v36, y6, JUNK_X(2), JUNK_X(3), (u64)v31);  // cold
                }
                u64 v39 = At<u64>((void*)v1, 0xC8);  // cold
                self->mUnk48 = v39;  // cold
                u64 v40 = At<u64>((void*)v1, 0xD0);  // cold
                self->mUnk50 = v40;  // cold
                __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u32 v41 = self->mUnk64;  // cold
                m67 = v41;  // cold
            } else {
                m67 = v31;
            }
            u64 v42 = self->mUnkE8;
            u32 t30 = (u32)(((u32)(v34 & 0x2u) == 0) ? 1 : 0);
            Fn_InitDB3500(v42, v2, v23, (u8*)self + 0x84, (u64)m67, (u64)t30);
            u32 v43 = (u32)At<u8>((void*)v1, 0x14C);
            if (!(((v43 >> 0) & 1) == 0)) {
                u64 v44 = self->mUnk40;
                if (!(v44 == 0)) {
                    u64 v45 = self->mUnkB8;
                    u64 v46 = At<u64>((void*)v45, 0x38);
                    u64 v47 = At<u64>((void*)v45, 0x40);
                    __atomic_add_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if (!(v46 == 0)) {
                        u64 v48 = self->mUnk40;
                        u32 v49 = At<u32>((void*)v1, 0x148);
                        Fn_InitB84548(v48, v2, (u8*)v1 + 0x130, (u8*)v1 + 0x138, (u64)v49);
                    }
                    u32 m78;
                    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m78 = t36;
                    if ((s32)m78 <= (s32)0x0u) {
                        u64 v50 = At<u64>((void*)v47, 0x0);  // cold
                        u64 v51 = At<u64>((void*)v50, 0x8);  // cold
                        ((u64 (*)(u64))v51)(v47);  // cold
                    }
                }
            }
        }
    }
    u32 v52 = (u32)self->mUnk35;
    u32 t39 = (u32)(v0 & 0x1u);
    u32 t40 = (u32)(v52 & 0x1u);
    if (t39 == t40) {
        return;  // cold
    } else {
        u64 v53 = At<u64>(a1, 0x198);
        u64 t41 = (u64)(((u32)(v52 & 0x1u) != 0) ? 0x10ull : 0x18ull);
        u64 v54 = At<u64>((void*)v53, 0x0);
        u64 t42 = (u64)((u8*)v54) + t41;
        u64 v55 = At<u64>((void*)t42, 0x0);
        ((u64 (*)(u64, void*, u64, u64, u64, f32))v55)(v53, (u8*)self + 0x38, v55, JUNK_X(3), JUNK_X(4), JUNK_S(0));
        return;
    }
}
