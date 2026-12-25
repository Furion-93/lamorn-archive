// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_710028B308[] __asm__("g_710028B308");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CACF0[] __asm__("g_71017CACF0");
extern u8 G_71017CAD68[] __asm__("g_71017CAD68");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100805B54(void*, u64) __asm__("Fn_7100805B54");
void Fn_7100816A5C(void*, void*) __asm__("Fn_7100816A5C");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj805504 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x4];
    u8 mUnkE4;  // 0xE4
    u8 mPadE5[0x7];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x3];
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x8];
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u8 mUnk118;  // 0x118
    u8 mPad119[0x7];
    u8 mUnk120;  // 0x120
    u8 mPad121[0xB];
    u32 mUnk12C;  // 0x12C
    u8 mUnk130;  // 0x130
    u8 mPad131[0x7];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    void* mUnk148;  // 0x148
    u8 mUnk150;  // 0x150
    u8 mPad151[0x7];
    u64 mUnk158;  // 0x158
    u8 mUnk160;  // 0x160
    u8 mPad161[0xF];
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x64];
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x14];
    u8 mUnk204;  // 0x204
    u8 mPad205[0x3];
    u16 mUnk208;  // 0x208
    u8 mUnk20A;  // 0x20A
};

void Fn_7100805504(Obj805504* self, u8* a1) __asm__("Fn_7100805504");

// 0x7100805504
void Fn_7100805504(Obj805504* self, u8* a1) {
    alignas(16) u8 loc10[0x70];
    alignas(16) u8 loc0[0x10];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    self->mUnk18 = v2;
    u32 v3 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    u64 v7 = self->mUnk30;
    self->mUnk00 = G_71017CACF0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710028B308;
    self->mUnk78 = 0x0;
    u64 v8 = At<u64>((void*)v7, 0xD0);
    u64 m0;
    if (v8 == 0) {
        self->mUnk80 = 0x0;  // cold
        self->mUnk88 = 0x0;  // cold
        m0 = v7;  // cold
    } else {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x28);
        new ((u8*)self + 0x80) Result(((Result (*)(u64, void*))v10)(v8, (u8*)v7 + 0xD0));
        u64 v11 = self->mUnk30;
        m0 = v11;
    }
    u64 v12 = At<u64>((void*)m0, 0xE0);
    u64 m1;
    if (v12 == 0) {
        self->mUnk90 = 0x0;  // cold
        self->mUnk98 = 0x0;  // cold
        m1 = m0;  // cold
    } else {
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x28);
        new ((u8*)self + 0x90) Result(((Result (*)(u64, void*))v14)(v12, (u8*)m0 + 0xE0));
        u64 v15 = self->mUnk30;
        m1 = v15;
    }
    self->mUnkE4 = 0x0;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkEC = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkF8 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk12C = 0x0;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkD8 = 0x100000000;
    u64 v16 = At<u64>(G_71013BFD50, 0);
    u32 v17 = At<u32>(G_71013BFD50, 0x8);
    self->mUnk104 = v17;
    self->mUnk110 = v17;
    At<u64>(self, 0xFC) = v16;
    self->mUnk108 = v16;
    At<u64>(self, 0x124) = 0x0;
    u64 v18 = At<u64>((void*)m1, 0xF8);
    if (v18 != 0) {
        u64 v19 = At<u64>((void*)v18, 0x0);  // cold
        u64 v20 = At<u64>((void*)v19, 0x28);  // cold
        new ((u8*)self + 0x130) Result(((Result (*)(u64, void*))v20)(v18, (u8*)m1 + 0xF8));  // cold
    } else {
        self->mUnk130 = 0x0;
        self->mUnk138 = 0x0;
    }
    self->mUnk140 = 0x0;
    self->mUnk148 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    u64 v21 = self->mUnk30;
    u64 v22 = At<u64>((void*)v21, 0x108);
    u64 m4;
    if (v22 != 0) {
        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
        u64 v24 = At<u64>((void*)v23, 0x28);  // cold
        new ((u8*)self + 0x150) Result(((Result (*)(u64, void*))v24)(v22, (u8*)v21 + 0x108));  // cold
        u64 v25 = self->mUnk30;  // cold
        m4 = v25;  // cold
    } else {
        self->mUnk150 = 0x0;
        self->mUnk158 = 0x0;
        m4 = v21;
    }
    u32 v26 = (u32)At<u8>((void*)m4, 0x176);
    self->mUnk178 = 0xFFFFFFFF;
    At<u64>(self, 0x168) = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk204 = 0x0;
    self->mUnk160 = (u8)v26;
    Fn_memset((u8*)self + 0x180, 0x0, 0x70);
    self->mUnk208 = 0x1;
    u32 v27 = (u32)At<u8>((void*)m4, 0x171);
    self->mUnk20A = (u8)v27;
    At<u32>(self, 0x20B) = 0x0;
    u32 v28 = At<u32>((void*)m4, 0xA0);
    if (!(v28 == 0)) {
        u64 t6 = (u64)(s32)v28;
        u64 t7 = (u64)(t6 << 4);
        u64 r5 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
        u64 v29 = self->mUnk170;
        u64 v30 = (u64)(s32)At<u32>(self, 0x168);
        u64 m16;
        if ((u32)v30 != 0) {
            u64 t8 = (u64)(v29 + (v30 << 4));  // cold
            u64 l0 = v29;  // cold
            u64 l1 = r5;  // cold
            for (;;) {  // cold
                u64 v31 = At<u64>((void*)l0, 0x0);  // cold
                At<u64>((void*)l1, 0x0) = v31;  // cold
                u64 v32 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v32;  // cold
                At<u64>((void*)l0, 0x0) = 0x0;  // cold
                At<void*>((void*)l0, 0x8) = G_7101825338;  // cold
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);  // cold
                if ((u64)((u64)l0 + 0x10) != t8) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v33 = self->mUnk170;  // cold
            u64 v34 = (u64)(s32)At<u32>(self, 0x168);  // cold
            u64 m14;  // cold
            if ((u32)v34 == 0) {  // cold
                m14 = v33;  // cold
            } else {
                u64 t13 = (u64)(v33 + (v34 << 4));  // cold
                u64 l3 = v33;  // cold
                for (;;) {  // cold
                    u64 v35 = At<u64>((void*)l3, 0x8);  // cold
                    u32 m10;  // cold
                    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m10 = t15;  // cold
                    if ((s32)m10 <= (s32)0x0u) {  // cold
                        u64 v36 = At<u64>((void*)l3, 0x8);  // cold
                        u64 v37 = At<u64>((void*)v36, 0x0);  // cold
                        u64 v38 = At<u64>((void*)v37, 0x8);  // cold
                        ((u64 (*)(u64, u64))v38)(v36, l3);  // cold
                    }
                    if ((u64)((u64)l3 + 0x10) != t13) {  // cold
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v39 = self->mUnk170;  // cold
                m14 = v39;  // cold
            }
            m16 = m14;  // cold
        } else {
            m16 = v29;
        }
        if (m16 != 0) {
            u64 v40 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v41 = At<u64>(G_710182C348, 0);  // cold
            u64 t18 = (u64)(m16 - v41);  // cold
            u64 t19 = (u64)(t18 >> 17);  // cold
            u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t21 = (u64)((u8*)v40) + t20;  // cold
            u64 v42 = At<u64>((void*)t21, 0x0);  // cold
            u64 v43 = G_710182C368;  // cold
            u64 t22 = (u64)((v42 == 0x0ull) ? v43 : v42);  // cold
            if (!(t22 == 0)) {
                u64 v44 = At<u64>((void*)t22, 0x0);  // cold
                u64 v45 = At<u64>((void*)v44, 0x30);  // cold
                Pair2 p7 = ((Pair2 (*)(u64, u64))v45)(t22, m16);  // cold
                u64 y7 = p7.y;  // cold
            }
        }
        u64 v46 = self->mUnk30;
        self->mUnk170 = r5;
        At<u32>(self, 0x16C) = v28;
        u64 v47 = (u64)(s32)At<u32>((void*)v46, 0xA0);
        if (!((u32)v47 == 0)) {
            u64 v48 = At<u64>((void*)v46, 0xA8);
            u64 t23 = (u64)(v48 + (v47 << 4));
            u64 l6 = v48;
            for (;;) {
                u64 v49 = At<u64>((void*)l6, 0x0);
                u64 v50 = At<u64>((void*)l6, 0x8);
                At<u64>(loc10, 0x0) = v49;
                At<u64>(loc10, 0x8) = v50;
                __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v51 = At<u64>(loc10, 0x0);
                u64 m34;
                u64 m33;
                if (v51 != 0) {
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x28);
                    new ((loc0 + 0x0)) Result(((Result (*)(u64, void*))v53)(v51, (loc10 + 0x0)));
                    u32 v54 = (u32)At<u8>(loc0, 0x0);
                    u64 m30;
                    u64 m29;
                    if (v54 == 0) {
                        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                        m30 = 0x0;
                        m29 = (u64)(u64)G_7101825338;
                    } else {
                        u64 v55 = At<u64>(loc0, 0x8);
                        At<u8>(loc0, 0x0) = 0x0;
                        u64 m28;
                        u64 m27;
                        if (v55 == 0) {
                            __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                            m28 = 0x0;
                            m27 = (u64)(u64)G_7101825338;
                        } else {
                            u64 r9 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                            At<u32>((void*)r9, 0x8) = 0x1;
                            At<void*>((void*)r9, 0x0) = G_71017CAD68;
                            At<u64>((void*)r9, 0x10) = v55;
                            m28 = v55;
                            m27 = r9;
                        }
                        m30 = m28;
                        m29 = m27;
                    }
                    m34 = m30;
                    m33 = m29;
                } else {
                    At<u8>(loc0, 0x0) = 0x0;
                    At<u64>(loc0, 0x8) = 0x0;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    m34 = 0x0;
                    m33 = (u64)(u64)G_7101825338;
                }
                u32 v56 = At<u32>(self, 0x168);
                u32 v57 = At<u32>(self, 0x16C);
                u32 m35;
                if ((s32)v56 >= (s32)v57) {
                    u32 t40 = (u32)(v57 << 1);  // cold
                    u32 t41 = (u32)((v57 == 0x0u) ? 0x4u : t40);  // cold
                    u64 t42 = (u64)(s32)t41;  // cold
                    Fn_7100805B54((u8*)self + 0x168, t42);  // cold
                    u32 v58 = At<u32>(self, 0x168);  // cold
                    m35 = v58;  // cold
                } else {
                    m35 = v56;
                }
                u64 v59 = self->mUnk170;
                u32 t43 = (u32)(m35 + 0x1u);
                At<u32>(self, 0x168) = t43;
                u64 t44 = (u64)(v59 + ((u64)(s32)m35 << 4));
                At<u64>((void*)t44, 0x0) = m34;
                At<u64>((void*)t44, 0x8) = m33;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u32 m39;
                u32 t50 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                m39 = t50;
                if ((s32)m39 <= (s32)0x0u) {
                    u64 v60 = At<u64>(G_7101825338, 0);  // cold
                    u64 v61 = At<u64>((void*)v60, 0x8);  // cold
                    ((void (*)(void*, u64))v61)(G_7101825338, JUNK_X(1));  // cold
                }
                u32 v62 = (u32)At<u8>(loc0, 0x0);
                if (v62 != 0) {
                    u64 v63 = At<u64>(loc0, 0x8);  // cold
                    if (!(v63 == 0)) {  // cold
                        u64 v64 = At<u64>((void*)v63, 0x0);  // cold
                        u64 v65 = At<u64>((void*)v64, 0x8);  // cold
                        ((void (*)(u64, u64))v65)(v63, JUNK_X(1));  // cold
                    }
                }
                u64 v66 = At<u64>(loc10, 0x8);
                u32 m42;
                u32 t54 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m42 = t54;
                if ((s32)m42 <= (s32)0x0u) {
                    u64 v67 = At<u64>(loc10, 0x8);
                    u64 v68 = At<u64>((void*)v67, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x8);
                    ((void (*)(u64, u64))v69)(v67, JUNK_X(1));
                }
                if ((u8*)((u64)l6 + 0x10) != (u8*)t23) {
                    l6 = (u64)((u64)l6 + 0x10);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v70 = At<u32>(self, 0x168);
    if (!((s32)v70 <= (s32)0x0u)) {
        self->mUnk178 = 0x0;
    }
    u64 v71 = self->mUnk30;
    u32 v72 = self->mUnk1E4;
    u32 v73 = At<u32>((void*)v71, 0xC0);
    u32 m61;
    u64 m64;
    if (v72 < v73) {
        u64 t57 = (u64)(s32)v73;  // cold
        u64 t58 = (u64)(t57 << 4);  // cold
        u64 r14 = Fn__ZnamPKcPv(t58, G_71013B3A56, 0x0);  // cold
        u64 v74 = self->mUnk1E8;  // cold
        u64 v75 = (u64)(s32)self->mUnk1E0;  // cold
        u64 m57;  // cold
        if ((u32)v75 != 0) {  // cold
            u64 t59 = (u64)(v74 + (v75 << 4));  // cold
            u64 l7 = v74;  // cold
            u64 l8 = r14;  // cold
            for (;;) {  // cold
                u32 v76 = (u32)At<u8>((void*)l7, 0x0);  // cold
                At<u8>((void*)l8, 0x0) = (u8)v76;  // cold
                u64 v77 = At<u64>((void*)l7, 0x8);  // cold
                At<u64>((void*)l8, 0x8) = v77;  // cold
                At<u8>((void*)l7, 0x0) = 0x0;  // cold
                if ((u64)((u64)l7 + 0x10) != t59) {  // cold
                    u64 nl7 = (u64)((u64)l7 + 0x10);  // cold
                    u64 nl8 = (u64)((u64)l8 + 0x10);  // cold
                    l7 = nl7;  // cold
                    l8 = nl8;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v78 = self->mUnk1E8;  // cold
            u64 v79 = (u64)(s32)self->mUnk1E0;  // cold
            u64 m54;  // cold
            if ((u32)v79 == 0) {  // cold
                m54 = v78;  // cold
            } else {
                u64 t60 = (u64)(v79 << 4);  // cold
                u8* l11 = (u8*)v78 + 0x8;  // cold
                u8* e10 = (u8*)((u64)(l11 + (t60)));
                for (;;) {  // cold
                    u32 v80 = (u32)At<u8>(l11, -0x8);  // cold
                    if (!(v80 == 0)) {
                        u64 v81 = At<u64>(l11, 0x0);  // cold
                        if (!(v81 == 0)) {
                            u64 v82 = At<u64>((void*)v81, 0x0);  // cold
                            u64 v83 = At<u64>((void*)v82, 0x8);  // cold
                            ((u64 (*)(u64))v83)(v81);  // cold
                        }
                    }
                    u8* nl11 = l11 + 0x10;
                    if (nl11 != e10) {  // cold
                        l11 = nl11;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v84 = self->mUnk1E8;  // cold
                m54 = v84;  // cold
            }
            m57 = m54;  // cold
        } else {
            m57 = v74;  // cold
        }
        Fn_Free(m57);  // cold
        u64 v85 = self->mUnk30;  // cold
        self->mUnk1E8 = r14;  // cold
        self->mUnk1E4 = v73;  // cold
        u32 v86 = At<u32>((void*)v85, 0xC0);  // cold
        m61 = v86;  // cold
        m64 = v85;  // cold
    } else {
        m61 = v73;
        m64 = v71;
    }
    if (m61 != 0) {
        u64 v87 = At<u64>((void*)m64, 0xC8);  // cold
        u64 t62 = (u64)(s32)m61;  // cold
        u64 t63 = (u64)(t62 << 4);  // cold
        u64 l12 = v87;  // cold
        u64 l13 = t63;  // cold
        for (;;) {  // cold
            u64 v88 = At<u64>((void*)l12, 0x0);  // cold
            if (v88 == 0) {  // cold
                At<u8>(loc10, 0x0) = 0x0;  // cold
                At<u64>(loc10, 0x8) = 0x0;  // cold
            } else {
                u64 v89 = At<u64>((void*)v88, 0x0);  // cold
                u64 v90 = At<u64>((void*)v89, 0x28);  // cold
                new ((loc10 + 0x0)) Result(((Result (*)(u64, u64))v90)(v88, l12));  // cold
            }
            Fn_7100816A5C((u8*)self + 0x1E0, (loc10 + 0x0));  // cold
            u32 v91 = (u32)At<u8>(loc10, 0x0);  // cold
            if (v91 != 0) {  // cold
                u64 v92 = At<u64>(loc10, 0x8);  // cold
                if (!(v92 == 0)) {  // cold
                    u64 v93 = At<u64>((void*)v92, 0x0);  // cold
                    u64 v94 = At<u64>((void*)v93, 0x8);  // cold
                    ((void (*)(u64))v94)(v92);  // cold
                }
            }
            u64 t64 = (u64)(l13 - 0x10ull);  // cold
            if (l13 == 0x10ull) {  // cold
                break;
            } else {
                u64 nl12 = (u64)((u64)l12 + 0x10);  // cold
                u64 nl13 = t64;  // cold
                l12 = nl12;  // cold
                l13 = nl13;  // cold
                continue;
            }
        }
    }
}
