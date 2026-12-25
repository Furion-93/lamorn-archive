// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_710085A854[] __asm__("g_710085A854");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CC8E8[] __asm__("g_71017CC8E8");
extern u8 G_71017CC960[] __asm__("g_71017CC960");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_7100783F8C(void*, u64) __asm__("Fn_7100783F8C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj783AB4 {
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
    u8 mPadA0[0x8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x14];
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0xF];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x17];
    u8 mUnk104;  // 0x104
    u8 mPad105[0x3];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u32 mUnk110;  // 0x110
    u8 mPad114[0xA4];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    void* mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x30];
    u8 mUnk200;  // 0x200
    u8 mPad201[0x3];
    u32 mUnk204;  // 0x204
    u8 mPad208[0x4];
    u8 mUnk20C;  // 0x20C
    u8 mPad20D[0x3];
    u64 mUnk210;  // 0x210
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    f32 mUnk230;  // 0x230
    u8 mPad234[0x3];
    u8 mUnk237;  // 0x237
    u8 mUnk238;  // 0x238
};

void Fn_7100783AB4(Obj783AB4* self, u8* a1) __asm__("Fn_7100783AB4");

// 0x7100783AB4
void Fn_7100783AB4(Obj783AB4* self, u8* a1) {
    alignas(16) u8 frame[0x20];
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
    self->mUnk00 = G_71017CC8E8;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710085A854;
    self->mUnk78 = 0x0;
    u64 v7 = self->mUnk30;
    u64 v8 = At<u64>((void*)v7, 0x28);
    u64 m0;
    if (v8 == 0) {
        self->mUnk80 = 0x0;  // cold
        self->mUnk88 = 0x0;  // cold
        m0 = v7;  // cold
    } else {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x28);
        new ((u8*)self + 0x80) Result(((Result (*)(u64, void*))v10)(v8, (u8*)v7 + 0x28));
        u64 v11 = self->mUnk30;
        m0 = v11;
    }
    u64 v12 = At<u64>((void*)m0, 0x38);
    u64 m1;
    if (v12 != 0) {
        u64 v13 = At<u64>((void*)v12, 0x0);  // cold
        u64 v14 = At<u64>((void*)v13, 0x28);  // cold
        new ((u8*)self + 0x90) Result(((Result (*)(u64, void*))v14)(v12, (u8*)m0 + 0x38));  // cold
        u64 v15 = self->mUnk30;  // cold
        m1 = v15;  // cold
    } else {
        self->mUnk90 = 0x0;
        self->mUnk98 = 0x0;
        m1 = m0;
    }
    At<u64>(self, 0xA0) = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkB8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkDC = 0x0;
    self->mUnkEC = 0x0;
    self->mUnk104 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk10C = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk200 = 0x0;
    self->mUnk20C = 0x0;
    self->mUnk210 = 0x0;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xC8) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk1C8 = (u8*)self + 0x118;
    self->mUnk204 = 0xFFFFFFFF;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    f32 v16 = At<f32>((void*)m1, 0x48);
    f32 t2 = v16 * v16;
    self->mUnk218 = t2;
    f32 v17 = At<f32>((void*)m1, 0x48);
    f32 t3 = v17 + 0.25f;
    self->mUnk220 = 0x0;
    self->mUnk228 = 0x0;
    [[gnu::nodebug]] f32 t4 = t3 * t3;
    self->mUnk21C = t4;
    u32 v18 = (u32)At<u8>((void*)m1, 0x66);
    void* m2;
    if (v18 != 0) {
        m2 = (u8*)m1 + 0x58;  // cold
    } else {
        m2 = (u8*)m1 + 0x54;
    }
    f32 v19 = At<f32>((void*)m2, 0x0);
    self->mUnk237 = 0x0;
    At<u16>(self, 0x235) = 0x0;
    self->mUnk230 = v19;
    u32 v20 = (u32)At<u8>((void*)m1, 0x67);
    self->mUnk238 = (u8)v20;
    At<u16>(self, 0x239) = 0x0;
    u32 v21 = At<u32>((void*)m1, 0x18);
    if (!(v21 == 0)) {
        u64 t5 = (u64)(s32)v21;
        u64 t6 = (u64)(t5 << 4);
        u64 r2 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v22 = self->mUnkA8;
        u64 v23 = (u64)(s32)At<u32>(self, 0xA0);
        u64 m10;
        if ((u32)v23 != 0) {
            u64 t7 = (u64)(v22 + (v23 << 4));  // cold
            u64 v24 = G_7101822E08;  // cold
            u64 l0 = v22;  // cold
            u64 l1 = r2;  // cold
            for (;;) {  // cold
                u64 v25 = At<u64>((void*)l0, 0x0);  // cold
                At<u64>((void*)l1, 0x0) = v25;  // cold
                u64 v26 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v26;  // cold
                At<u64>((void*)l0, 0x0) = 0x0;  // cold
                At<u64>((void*)l0, 0x8) = v24;  // cold
                __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                if ((u64)((u64)l0 + 0x10) != t7) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v27 = self->mUnkA8;  // cold
            u64 v28 = (u64)(s32)At<u32>(self, 0xA0);  // cold
            u64 m9;  // cold
            if ((u32)v28 == 0) {  // cold
                m9 = v27;  // cold
            } else {
                u64 t12 = (u64)(v27 + (v28 << 4));  // cold
                u64 l2 = v27;  // cold
                for (;;) {  // cold
                    u64 v29 = At<u64>((void*)l2, 0x8);  // cold
                    u32 m8;  // cold
                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                    m8 = t14;  // cold
                    if ((s32)m8 <= (s32)0x0u) {  // cold
                        u64 v30 = At<u64>((void*)l2, 0x8);  // cold
                        u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                        u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                        ((void (*)(u64, u64))v32)(v30, l2);  // cold
                    }
                    if ((u64)((u64)l2 + 0x10) != t12) {  // cold
                        l2 = (u64)((u64)l2 + 0x10);  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v33 = self->mUnkA8;  // cold
                m9 = v33;  // cold
            }
            m10 = m9;  // cold
        } else {
            m10 = v22;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);  // cold
        }
        u64 v40 = self->mUnk30;
        self->mUnkA8 = r2;
        At<u32>(self, 0xA4) = v21;
        u64 v41 = (u64)(s32)At<u32>((void*)v40, 0x18);
        if (!((u32)v41 == 0)) {
            u64 v42 = At<u64>((void*)v40, 0x20);
            u64 t22 = (u64)(v42 + (v41 << 4));
            u64 l4 = v42;
            for (;;) {
                u64 v43 = At<u64>((void*)l4, 0x0);
                u64 v44 = At<u64>((void*)l4, 0x8);
                At<u64>(frame, 0x10) = v43;
                At<u64>(frame, 0x18) = v44;
                __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v45 = At<u64>(frame, 0x10);
                u32 m35;
                u64 m36;
                u64 m34;
                if (v45 == 0) {
                    At<u8>(frame, 0x0) = 0x0;  // cold
                    At<u64>(frame, 0x8) = 0x0;  // cold
                    u64 m17;  // cold
                    for (;;) {  // cold
                        u64 v46 = G_7101822E08;  // cold
                        u32 t27 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);  // cold
                        u32 t28 = (u32)(t27 + 0x1u);  // cold
                        u32 t29 = t27;  // cold
                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                        if (t30 != 0) {  // cold
                            continue;
                        } else {
                            m17 = v46;  // cold
                            break;
                        }
                    }
                    m35 = 0x1;  // cold
                    m36 = 0x0;  // cold
                    m34 = m17;  // cold
                } else {
                    u64 v47 = At<u64>((void*)v45, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x28);
                    new ((frame + 0x0)) Result(((Result (*)(u64, void*))v48)(v45, (frame + 0x10)));
                    u32 v49 = (u32)At<u8>(frame, 0x0);
                    u32 m32;
                    u64 m33;
                    u64 m31;
                    if (v49 == 0) {
                        u64 m21;  // cold
                        for (;;) {  // cold
                            u64 v50 = G_7101822E08;  // cold
                            u32 t31 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);  // cold
                            u32 t32 = (u32)(t31 + 0x1u);  // cold
                            u32 t33 = t31;  // cold
                            u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                            if (t34 != 0) {  // cold
                                continue;
                            } else {
                                m21 = v50;  // cold
                                break;
                            }
                        }
                        m32 = 0x1;  // cold
                        m33 = 0x0;  // cold
                        m31 = m21;  // cold
                    } else {
                        u64 v51 = At<u64>(frame, 0x8);
                        At<u8>(frame, 0x0) = 0x0;
                        u32 m29;
                        u64 m30;
                        u64 m28;
                        if (v51 == 0) {
                            u64 m25;  // cold
                            for (;;) {  // cold
                                u64 v52 = G_7101822E08;  // cold
                                u32 t35 = __atomic_load_n((u32*)((u8*)v52 + 0x8), __ATOMIC_ACQUIRE);  // cold
                                u32 t36 = (u32)(t35 + 0x1u);  // cold
                                u32 t37 = t35;  // cold
                                u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v52 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                                if (t38 != 0) {  // cold
                                    continue;
                                } else {
                                    m25 = v52;  // cold
                                    break;
                                }
                            }
                            m29 = 0x1;  // cold
                            m30 = 0x0;  // cold
                            m28 = m25;  // cold
                        } else {
                            u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                            At<u32>((void*)r6, 0x8) = 0x1;
                            At<void*>((void*)r6, 0x0) = G_71017CC960;
                            At<u64>((void*)r6, 0x10) = v51;
                            m29 = 0x0;
                            m30 = v51;
                            m28 = r6;
                        }
                        m32 = m29;
                        m33 = m30;
                        m31 = m28;
                    }
                    m35 = m32;
                    m36 = m33;
                    m34 = m31;
                }
                u32 v53 = (u32)At<u8>(frame, 0x0);
                if (v53 != 0) {
                    u64 v54 = At<u64>(frame, 0x8);  // cold
                    if (!(v54 == 0)) {  // cold
                        u64 v55 = At<u64>((void*)v54, 0x0);  // cold
                        u64 v56 = At<u64>((void*)v55, 0x8);  // cold
                        ((void (*)(u64, u64))v56)(v54, JUNK_X(1));  // cold
                    }
                }
                if (!(((m35 >> 0) & 1) != 0)) {
                    u32 v57 = At<u32>(self, 0xA0);
                    u32 v58 = At<u32>(self, 0xA4);
                    u32 m38;
                    if ((s32)v57 >= (s32)v58) {
                        u32 t39 = (u32)(v58 << 1);  // cold
                        u32 t40 = (u32)((v58 == 0x0u) ? 0x4u : t39);  // cold
                        u64 t41 = (u64)(s32)t40;  // cold
                        Fn_7100783F8C((u8*)self + 0xA0, t41);  // cold
                        u32 v59 = At<u32>(self, 0xA0);  // cold
                        m38 = v59;  // cold
                    } else {
                        m38 = v57;
                    }
                    u64 v60 = self->mUnkA8;
                    u32 t42 = (u32)(m38 + 0x1u);
                    At<u32>(self, 0xA0) = t42;
                    u64 t43 = (u64)(v60 + ((u64)(s32)m38 << 4));
                    At<u64>((void*)t43, 0x0) = m36;
                    At<u64>((void*)t43, 0x8) = m34;
                    __atomic_add_fetch((u32*)((u8*)m34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u32 m42;
                u32 t49 = __atomic_sub_fetch((u32*)((u8*)m34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m42 = t49;
                if ((s32)m42 <= (s32)0x0u) {
                    u64 v61 = At<u64>((void*)m34, 0x0);  // cold
                    u64 v62 = At<u64>((void*)v61, 0x8);  // cold
                    ((void (*)(u64, u64))v62)(m34, JUNK_X(1));  // cold
                }
                u64 v63 = At<u64>(frame, 0x18);
                u32 m44;
                u32 t53 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m44 = t53;
                if ((s32)m44 <= (s32)0x0u) {
                    u64 v64 = At<u64>(frame, 0x18);
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x8);
                    ((void (*)(u64, u64))v66)(v64, JUNK_X(1));
                }
                if ((u64)((u64)l4 + 0x10) != t22) {
                    l4 = (u64)((u64)l4 + 0x10);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v67 = At<u32>(self, 0xA0);
    u32 m51;
    if (v67 == 0) {
        m51 = 0xFFFFFFFF;  // cold
    } else {
        u64 v68 = self->mUnk30;
        u32 t56 = (u32)(v67 - 0x1u);
        u32 v69 = At<u32>((void*)v68, 0x60);
        u32 t57 = (u32)(((s32)t56 < (s32)v69) ? t56 : v69);
        u32 t58 = (u32)(((s32)v69 < (s32)0x0u) ? 0x0u : t57);
        m51 = t58;
    }
    At<u32>(self, 0xCC) = m51;
}
