// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_7101877180[] __asm__("g_7101877180");
u64 Fn_7100199FB0(void*) __asm__("Fn_7100199FB0");
void Fn_710038A00C(void*, u64, void*, void*, void*, u64, void*, void*, void*) __asm__("Fn_710038A00C");
u64 Fn_7100401A24(u64, void*, u64, u64, void*) __asm__("Fn_7100401A24");
void Fn_7100685FD4(void*, void*, u64) __asm__("Fn_7100685FD4");
void Fn_71006866D4(u64, void*, u64, void*, u64, u64) __asm__("Fn_71006866D4");
Pair2 Fn_71006BAB18(void*, u64, u64) __asm__("Fn_71006BAB18");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init686154(u64, void*, u64) __asm__("_Z10Init686154P9Obj686154mm");
u64 Fn_Init687060(void*, void*) __asm__("_Z10Init687060P9Obj687060Ph");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj685BC0 {
    u8 mPad0[0x188];
    u64 mUnk188;  // 0x188
};

u64 Fn_7100685BC0(Obj685BC0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5) __asm__("Fn_7100685BC0");

// 0x7100685BC0
u64 Fn_7100685BC0(Obj685BC0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 loc10[0x190];
    u64 v0 = self->mUnk188;
    void* m6;
    if (v0 == 0) {
        m6 = a1;
    } else {
        Pair2 p0 = Fn_71006BAB18((u8*)a1 + 0x38, v0, 0x0);
        u64 y0 = p0.y;
        self->mUnk188 = 0x0;
        m6 = a1;
    }
    u64 v1 = (u64)(s32)At<u32>((void*)m6, 0x8);
    u64 t0 = (u64)((u64)(u64)G_7101877180 + (v1 << 4));
    At<u64>(loc10, 0x130) = 0x0;
    At<u64>(loc10, 0x138) = 0x0;
    At<u64>(loc10, 0x120) = 0x0;
    At<u64>(loc10, 0x128) = 0x0;
    At<u64>(loc10, 0x110) = 0x0;
    At<u64>(loc10, 0x118) = 0x0;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = At<u64>((void*)t0, 0x8);
    At<u64>(loc10, 0x100) = 0x0;
    At<u64>(loc10, 0x108) = 0x0;
    At<u64>(loc10, 0xF0) = v2;
    At<u64>(loc10, 0xF8) = v3;
    u64 r1 = Fn_7100199FB0((u8*)m6 + 0x38);
    At<u8>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    Fn_710038A00C((loc10 + 0x90), (u64)(u32)r1, G_71013CE3B0, (loc10 + 0xF0), (loc10 + 0xF0), 0x1, (loc10 + 0x120), (loc10 + 0x100), (loc10 + 0x0));
    u32 v4 = (u32)At<u8>(loc10, 0x0);
    if (v4 != 0) {
        u64 v5 = At<u64>(loc10, 0x8);  // warm 1
        if (!(v5 == 0)) {  // warm 1
            u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
            u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
            ((void (*)(u64))v7)(v5);  // warm 1
        }
    }
    u32 v8 = At<u32>(a3, 0x0);
    At<u32>(loc10, 0x0) = v8;
    u32 v9 = (u32)At<u8>(a3, 0x14);
    At<u8>(loc10, 0x14) = (u8)v9;
    if (v9 != 0) {
        u64 v10 = At<u64>(a3, 0x4);  // cold
        At<u64>(loc10, 0x4) = v10;  // cold
        u64 v11 = At<u64>(a3, 0xC);  // cold
        At<u64>(loc10, 0xC) = v11;  // cold
    }
    u32 v12 = (u32)At<u8>(a3, 0x24);
    At<u8>(loc10, 0x24) = (u8)v12;
    if (!(v12 == 0)) {
        u64 v13 = At<u64>(a3, 0x18);
        At<u64>(loc10, 0x18) = v13;
        u32 v14 = At<u32>(a3, 0x20);
        At<u32>(loc10, 0x20) = v14;
    }
    u32 v15 = (u32)At<u8>(a3, 0x34);
    At<u8>(loc10, 0x34) = (u8)v15;
    if (!(v15 == 0)) {
        u64 v16 = At<u64>(a3, 0x28);
        At<u64>(loc10, 0x28) = v16;
        u32 v17 = At<u32>(a3, 0x30);
        At<u32>(loc10, 0x30) = v17;
    }
    u32 v18 = (u32)At<u8>(a3, 0x44);
    At<u8>(loc10, 0x44) = (u8)v18;
    if (!(v18 == 0)) {
        u64 v19 = At<u64>(a3, 0x38);
        At<u64>(loc10, 0x38) = v19;
        u32 v20 = At<u32>(a3, 0x40);
        At<u32>(loc10, 0x40) = v20;
    }
    Fn_memcpy((loc10 + 0x48), (u8*)a3 + 0x48, 0x45);
    u32 v21 = (u32)At<u8>(loc10, 0x84);
    u32 t1 = (u32)(v21 & 0xF0u);
    At<u8>(loc10, 0x84) = (u8)t1;
    u64 r5 = Fn__ZnwmPKcPv(0x700, G_71013B3A56, 0x0);
    Fn_71006866D4(r5, (loc10 + 0x90), a2, (loc10 + 0x0), a4, a5);
    self->mUnk188 = r5;
    Fn_7100685FD4((u8*)m6 + 0x38, m6, r5);
    u64 v22 = self->mUnk188;
    Fn_Init686154(v22, m6, a2);
    u64 v23 = self->mUnk188;
    u32 v24 = At<u32>((void*)v23, 0x6B8);
    u64 m31;
    if ((u32)(v24 + 0x1u) == 0) {
        u64 r9 = Fn_Init687060(self, m6);  // cold
        m31 = r9;  // cold
    } else {
        u64 t2 = (u64)((u64)v24 & 0x1FFFFull);
        u64 t3 = (u64)((u64)(u64)m6 + (t2 << 4));
        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
        u64 v25 = At<u64>((void*)t4, 0x0);
        u64 m29;
        if (v25 == 0) {
            u64 r10 = Fn_Init687060(self, m6);  // cold
            m29 = r10;  // cold
        } else {
            u32 v26 = At<u32>((void*)v25, 0x18);
            u64 m27;
            if (v26 != v24) {
                u64 r11 = Fn_Init687060(self, m6);  // cold
                m27 = r11;  // cold
            } else {
                u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                u32 t5 = (u32)(v27 & 0xFEu);
                u64 m25;
                if (t5 != 0xDAu) {
                    u64 r12 = Fn_Init687060(self, m6);  // cold
                    m25 = r12;  // cold
                } else {
                    u64 v28 = At<u64>((void*)v23, 0x38);
                    u64 r13 = Fn_7100401A24(v23, m6, v25, v28, (u8*)v23 + 0x364);
                    u64 m23;
                    if ((u32)((u32)r13 + 0x1u) != 0) {
                        u64 r14 = Fn_Init687060(self, m6);  // cold
                        m23 = r14;  // cold
                    } else {
                        m23 = r13;
                    }
                    m25 = m23;
                }
                m27 = m25;
            }
            m29 = m27;
        }
        m31 = m29;
    }
    u32 v29 = (u32)At<u8>(loc10, 0xE0);
    u64 m35;
    if (v29 != 0) {
        u64 v30 = At<u64>(loc10, 0xE8);  // cold
        u64 m33;  // cold
        if (v30 == 0) {  // cold
            m33 = v30;  // cold
        } else {
            u64 v31 = At<u64>((void*)v30, 0x0);  // cold
            u64 v32 = At<u64>((void*)v31, 0x8);  // cold
            u64 r15 = ((u64 (*)(u64))v32)(v30);  // cold
            m33 = r15;  // cold
        }
        m35 = m33;  // cold
    } else {
        m35 = m31;
    }
    u32 v33 = (u32)At<u8>(loc10, 0xD0);
    u64 m45;
    if (v33 != 0) {
        u64 v34 = At<u64>(loc10, 0xD8);  // cold
        u64 m43;  // cold
        if (v34 == 0) {  // cold
            m43 = m35;  // cold
        } else {
            Fn_SharedArrays_D1Ev(v34);  // cold
            u64 t10 = (u64)HeapOwner((void*)v34);  // cold
            u64 m41;  // cold
            if (t10 == 0) {  // cold
                m41 = t10;  // cold
            } else {
                u64 v39 = At<u64>((void*)t10, 0x0);  // cold
                u64 v40 = At<u64>((void*)v39, 0x30);  // cold
                u64 r17 = ((u64 (*)(u64, u64))v40)(t10, v34);  // cold
                m41 = r17;  // cold
            }
            m43 = m41;  // cold
        }
        m45 = m43;  // cold
    } else {
        m45 = m35;
    }
    u64 v41 = At<u64>(loc10, 0x98);
    u32 m49;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m49 = t12;
    u64 m50;
    if ((s32)m49 <= (s32)0x0u) {
        u64 v42 = At<u64>(loc10, 0x98);  // cold
        u64 v43 = At<u64>((void*)v42, 0x0);  // cold
        u64 v44 = At<u64>((void*)v43, 0x8);  // cold
        u64 r18 = ((u64 (*)(u64))v44)(v42);  // cold
        m50 = r18;  // cold
    } else {
        m50 = m45;
    }
    u64 v45 = At<u64>(loc10, 0x118);
    u64 v46 = (u64)(s32)At<u32>(loc10, 0x110);
    u64 m57;
    u64 m56;
    if ((u32)v46 != 0) {
        u64 t15 = (u64)(v45 + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x30u);  // cold
        u64 m55;  // cold
        u64 l0 = m50;  // cold
        u64 l1 = v45;  // cold
        for (;;) {  // cold
            u64 v47 = At<u64>((void*)l1, 0x20);  // cold
            u32 m53;  // cold
            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m53 = t17;  // cold
            u64 m54;  // cold
            if ((s32)m53 <= (s32)0x0u) {  // cold
                u64 v48 = At<u64>((void*)l1, 0x20);  // cold
                u64 v49 = At<u64>((void*)v48, 0x0);  // cold
                u64 v50 = At<u64>((void*)v49, 0x8);  // cold
                u64 r19 = ((u64 (*)(u64))v50)(v48);  // cold
                m54 = r19;  // cold
            } else {
                m54 = l0;  // cold
            }
            if ((u64)((u64)l1 + 0x30) != t15) {  // cold
                u64 nl0 = m54;  // cold
                u64 nl1 = (u64)((u64)l1 + 0x30);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;
            } else {
                m55 = m54;  // cold
                break;
            }
        }
        u64 v51 = At<u64>(loc10, 0x118);  // cold
        m57 = v51;  // cold
        m56 = m55;  // cold
    } else {
        m57 = v45;
        m56 = m50;
    }
    u64 v52 = At<u64>(loc10, 0x108);
    u64 m59;
    if (v52 == m57) {
        m59 = m56;
    } else {
        u64 r20 = Fn_Free(m57);
        m59 = r20;
    }
    u64 v53 = At<u64>(loc10, 0x138);
    u64 v54 = (u64)(s32)At<u32>(loc10, 0x130);
    u64 m68;
    u64 m67;
    if ((u32)v54 != 0) {
        u64 t20 = (u64)(v53 + (v54 << 6));  // warm
        u64 m66;  // warm
        u64 l2 = m59;  // warm
        u64 l3 = v53;  // warm
        for (;;) {  // warm
            u64 v55 = At<u64>((void*)l3, 0x38);  // warm 10
            u32 m61;  // warm 10
            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m61 = t22;  // warm 10
            u64 m62;  // warm 10
            if ((s32)m61 <= (s32)0x0u) {  // warm 10
                u64 v56 = At<u64>((void*)l3, 0x38);  // warm 10
                u64 v57 = At<u64>((void*)v56, 0x0);  // warm 10
                u64 v58 = At<u64>((void*)v57, 0x8);  // warm 10
                u64 r21 = ((u64 (*)(u64))v58)(v56);  // warm 10
                m62 = r21;  // warm 10
            } else {
                m62 = l2;  // warm 10
            }
            u64 v59 = At<u64>((void*)l3, 0x28);  // warm 10
            u32 m64;  // warm 10
            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m64 = t26;  // warm 10
            u64 m65;  // warm 10
            if ((s32)m64 <= (s32)0x0u) {  // warm 10
                u64 v60 = At<u64>((void*)l3, 0x28);  // warm 10
                u64 v61 = At<u64>((void*)v60, 0x0);  // warm 10
                u64 v62 = At<u64>((void*)v61, 0x8);  // warm 10
                u64 r22 = ((u64 (*)(u64))v62)(v60);  // warm 10
                m65 = r22;  // warm 10
            } else {
                m65 = m62;  // warm 10
            }
            if ((u64)((u64)l3 + 0x40) != t20) {  // warm 10
                u64 nl2 = m65;  // warm 10
                u64 nl3 = (u64)((u64)l3 + 0x40);  // warm 10
                l2 = nl2;  // warm 10
                l3 = nl3;  // warm 10
                continue;  // warm 10
            } else {
                m66 = m65;  // warm 10
                break;  // warm 10
            }
        }
        u64 v63 = At<u64>(loc10, 0x138);  // cold
        m68 = v63;  // cold
        m67 = m66;  // cold
    } else {
        m68 = v53;
        m67 = m59;
    }
    u64 v64 = At<u64>(loc10, 0x128);
    u64 m70;
    if (v64 == m68) {
        m70 = m67;
    } else {
        u64 r23 = Fn_Free(m68);
        m70 = r23;
    }
    return m70;
}
