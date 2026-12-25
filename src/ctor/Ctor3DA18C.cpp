// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71017BE490[] __asm__("g_71017BE490");
extern u8 G_71017C71C8[] __asm__("g_71017C71C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71003B7A94(u64, u64) __asm__("Fn_71003B7A94");
u64 Fn_71003DB6D0(u64, u64, u64) __asm__("Fn_71003DB6D0");
void Fn_71003DC304(void*, u64, void*) __asm__("Fn_71003DC304");
u64 Fn_71003DC4E8(void*, u64) __asm__("Fn_71003DC4E8");
Floats4f Fn_71003DD020(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003DD020");
u64 Fn_71003DD66C(u64, u64, u64) __asm__("Fn_71003DD66C");
Result Fn_71003DE510(u64, u64) __asm__("Fn_71003DE510");
Floats4f Fn_71003DE628(u64, u64) __asm__("Fn_71003DE628");
Floats4f Fn_710054564C(void*, u64) __asm__("Fn_710054564C");
Floats4f Fn_710094D254(void*, u64) __asm__("Fn_710094D254");
u64 Fn_Init3DBB90(u64, u64, u64) __asm__("_Z10Init3DBB90P9Obj3DBB90mf");
u64 Fn_Init3DDF5C(u64, u64, u64, u64) __asm__("_Z10Init3DDF5CP9Obj3DDF5Cmmmfff");
void Fn_Record3DB598_C1ERKS_(void*, u64) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_TwoRefs3DE5A0_Release(void*, u64) __asm__("_ZN13TwoRefs3DE5A07ReleaseEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_fn_71003DB8B8(u64, u64) __asm__("fn_71003DB8B8");

struct Obj3DA18C {
 u8 mData[1];
};

u32 Fn_71003DA18C(Obj3DA18C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003DA18C");

// 0x71003DA18C
u32 Fn_71003DA18C(Obj3DA18C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0x1520
    alignas(16) u8 frame[0x1520];
    u64 v0 = (u64)(s32)At<u32>(a5, 0x0);
    At<u64>(frame, 0x38) = a2;
    At<u64>(frame, 0x14B8) = a1;
    At<u32>(frame, 0x14) = (u32)a4;
    u64 t0 = (u64)(v0 + (u64)(s32)(u32)a4);
    u32 v1 = (u32)At<u8>(a5, 0x4);
    At<u64>(frame, 0x30) = a3;
    u32 m29;
    f32 m22;
    f32 m23;
    f32 m24;
    f32 m25;
    u64 m28;
    u64 m26;
    u32 m21;
    f32 m14;
    f32 m15;
    f32 m16;
    f32 m17;
    u64 m20;
    u64 m18;
    if ((v1 != 0) || (!(t0 >= 0x41ull))) {
        m29 = v1;
        m22 = f0;
        m23 = f1;
        m24 = f2;
        m25 = f3;
        m28 = a3;
        m26 = (u64)(u64)self;
    } else {
        At<u8>(a5, 0x4) = 0x1;
        Floats4f r0 = Fn_710054564C((u8*)a5 + 0x410, t0);
        u64 xj0_0 = JUNK_X(0);
        u64 v2 = (u64)(s32)At<u32>(a5, 0x8);
        f32 m7;
        f32 m8;
        f32 m9;
        f32 m10;
        u64 m11;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v2 << 4);
            f32 m0;
            f32 m1;
            f32 m2;
            f32 m3;
            u64 m4;
            u64 l0 = t1;
            u64 l1 = (u64)((u64)a5 + 0x10);
            for (;;) {
                Floats4f r1 = Fn_710094D254((u8*)a5 + 0x410, l1);
                u64 xj1_0 = JUNK_X(0);
                u64 t2 = (u64)(l0 - 0x10ull);
                if (l0 == 0x10ull) {
                    m0 = r1.f0;
                    m1 = r1.f1;
                    m2 = r1.f2;
                    m3 = r1.f3;
                    m4 = xj1_0;
                    break;
                } else {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            m7 = m0;
            m8 = m1;
            m9 = m2;
            m10 = m3;
            m11 = m4;
        } else {
            m7 = r0.f0;
            m8 = r0.f1;
            m9 = r0.f2;
            m10 = r0.f3;
            m11 = xj0_0;
        }
        u64 v3 = At<u64>(a5, 0x418);
        At<u64>(a5, 0x420) = v3;
        u32 v4 = (u32)At<u8>(a5, 0x4);
        u64 v5 = At<u64>(frame, 0x30);
        m21 = v4;
        m14 = m7;
        m15 = m8;
        m16 = m9;
        m17 = m10;
        m20 = v5;
        m18 = m11;
        m29 = m21;
        m22 = m14;
        m23 = m15;
        m24 = m16;
        m25 = m17;
        m28 = m20;
        m26 = m18;
    }
    f32 m30;
    f32 m31;
    f32 m32;
    f32 m33;
    u64 m34;
    if (m29 != 0) {
        Floats4f r2 = Fn_710054564C((u8*)a5 + 0x410, t0);
        u64 xj2_0 = JUNK_X(0);
        u64 v6 = At<u64>(a5, 0x418);
        At<u64>(a5, 0x420) = v6;
        m30 = r2.f0;
        m31 = r2.f1;
        m32 = r2.f2;
        m33 = r2.f3;
        m34 = xj2_0;
    } else {
        m30 = m22;
        m31 = m23;
        m32 = m24;
        m33 = m25;
        m34 = m26;
    }
    u32 v7 = At<u32>((void*)m28, 0x0);
    u32 m571;
    if ((s32)v7 < (s32)0x1u) {
        m571 = 0x0;
    } else {
        At<u32>(frame, 0x58) = 0x0;
        At<u8>(frame, 0x5C) = 0x0;
        At<u32>(frame, 0x60) = 0x0;
        At<void*>(frame, 0x8) = (frame + 0xA68);
        At<u64>(frame, 0xA68) = 0x0;
        At<u64>(frame, 0xA70) = 0x0;
        At<void*>(frame, 0xA78) = (frame + 0x68);
        u64 m61;
        if (v7 >= 0x41u) {
            u64 v8 = At<u64>(frame, 0x8);
            At<u8>(frame, 0x5C) = 0x1;
            Floats4f r3 = Fn_71003DD020(v8, (u64)v7, m30, m31, m32, m33);
            u64 xj3_0 = JUNK_X(0);
            u64 v9 = (u64)(s32)At<u32>(frame, 0x60);
            f32 m44;
            f32 m45;
            f32 m46;
            f32 m47;
            u64 m48;
            if ((u32)v9 != 0) {
                u64 t3 = (u64)(v9 + (v9 << 2));
                u64 t4 = (u64)(t3 << 3);
                f32 m37;
                f32 m38;
                f32 m39;
                f32 m40;
                u64 m41;
                u8* l3 = (u8*)((u64)(u64)(frame + 0x68));
                u8* e2 = (u8*)((u64)(l3 + (t4)));
                for (;;) {
                    u64 v10 = At<u64>(frame, 0x8);
                    Floats4f r4 = Fn_71003DE628(v10, (u64)l3);
                    u64 xj4_0 = JUNK_X(0);
                    u8* nl3 = l3 + 0x28;
                    if (nl3 == e2) {
                        m37 = r4.f0;
                        m38 = r4.f1;
                        m39 = r4.f2;
                        m40 = r4.f3;
                        m41 = xj4_0;
                        break;
                    } else {
                        l3 = nl3;
                        continue;
                    }
                }
                m44 = m37;
                m45 = m38;
                m46 = m39;
                m47 = m40;
                m48 = m41;
            } else {
                m44 = r3.f0;
                m45 = r3.f1;
                m46 = r3.f2;
                m47 = r3.f3;
                m48 = xj3_0;
            }
            u64 v11 = At<u64>(frame, 0xA70);
            At<u64>(frame, 0xA78) = v11;
            u32 v12 = (u32)At<u8>(frame, 0x5C);
            u64 m54;
            if (v12 == 0) {
                m54 = m48;
            } else {
                u64 v13 = At<u64>(frame, 0x8);
                u64 r5 = ((u64 (*)(u64, u64))Fn_71003DD020)(v13, (u64)v7);
                u64 v14 = At<u64>(frame, 0xA70);
                At<u64>(frame, 0xA78) = v14;
                m54 = r5;
            }
            m61 = m54;
        } else {
            m61 = m34;
        }
        u64 v15 = At<u64>(frame, 0x30);
        At<void*>(frame, 0x50) = self;
        At<void*>(frame, 0x18) = a5;
        At<void*>(frame, 0x20) = (frame + 0x60);
        u32 v16 = At<u32>((void*)v15, 0x0);
        u64 v17 = At<u64>(G_7101822E08, 0);
        At<void*>(frame, 0x40) = (frame + 0x68);
        u64 m165;
        if ((s32)v16 < (s32)0x1u) {
            m165 = (u64)(u64)(frame + 0x68);
        } else {
            u64 m158;
            u64 l4 = m61;
            u64 l5 = v15;
            u64 l6 = 0x0;
            for (;;) {
                u64 v18 = At<u64>(frame, 0x38);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v18, 0x8);
                At<u64>(frame, 0x28) = v20;
                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v21 = At<u64>((void*)l5, 0x420);
                u64 t10 = (u64)(v21 + (l6 << 4));
                u64 v22 = At<u64>((void*)t10, 0x0);
                u64 v23 = At<u64>((void*)t10, 0x8);
                __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 m86;
                u64 m87;
                if (v22 == 0) {
                    for (;;) {
                        At<u64>(frame, 0x48) = 0x0;
                        u32 t15 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t16 = (u32)(t15 + 0x1u);
                        u32 t17 = t15;
                        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t18 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m86 = l5;
                    m87 = v17;
                } else {
                    u64 m84;
                    u64 m85;
                    if (v19 == 0) {
                        u64 v24 = At<u64>(frame, 0x50);
                        u64 v25 = At<u64>((void*)v24, 0x0);
                        new ((frame + 0xA80)) Result(Fn_71003DE510(v25, v22));
                        u64 v26 = At<u64>(frame, 0xA80);
                        At<u64>(frame, 0xA80) = 0x0;
                        At<u64>(frame, 0x48) = v26;
                        u64 v27 = At<u64>(frame, 0xA88);
                        At<u64>(frame, 0xA88) = v17;
                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v28 = At<u64>(frame, 0xA88);
                        u32 m73;
                        u32 t24 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m73 = t24;
                        if ((s32)m73 <= (s32)0x0u) {
                            u64 v29 = At<u64>(frame, 0xA88);
                            u64 v30 = At<u64>((void*)v29, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x8);
                            ((void (*)(u64))v31)(v29);
                        }
                        u64 v32 = At<u64>(frame, 0x30);
                        m84 = v32;
                        m85 = v27;
                    } else {
                        u64 v33 = At<u64>(frame, 0x50);
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 r8 = Fn__ZnwmPKcPv(0x110, G_71013B3A56, 0x0);
                        At<u32>((void*)r8, 0x8) = 0x1;
                        At<void*>((void*)r8, 0x10) = G_71017BE490;
                        At<void*>(frame, 0x48) = (u8*)r8 + 0x10;
                        At<void*>((void*)r8, 0x0) = G_71017C71C8;
                        At<u64>((void*)r8, 0x18) = v34;
                        Fn_Record3DB598_C1ERKS_((u8*)r8 + 0x20, v19);
                        Fn_Record3DB598_C1ERKS_((u8*)r8 + 0x98, v22);
                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 m77;
                        u32 t32 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m77 = t32;
                        u64 v35 = At<u64>(frame, 0x30);
                        if ((s32)m77 <= (s32)0x0u) {
                            u64 v36 = At<u64>((void*)v17, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x8);
                            ((void (*)(u64))v37)(v17);
                        }
                        m84 = v35;
                        m85 = r8;
                    }
                    m86 = m84;
                    m87 = m85;
                }
                u32 m88;
                u32 t36 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m88 = t36;
                u64 v38 = At<u64>(frame, 0x40);
                if ((s32)m88 <= (s32)0x0u) {
                    u64 v39 = At<u64>((void*)v23, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x8);
                    ((void (*)(u64))v40)(v23);
                }
                u32 m90;
                u32 t40 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m90 = t40;
                if ((s32)m90 <= (s32)0x0u) {
                    u64 v41 = At<u64>(frame, 0x28);
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x8);
                    ((void (*)(u64))v43)(v41);
                }
                u64 v44 = (u64)(s32)At<u32>(frame, 0x58);
                u64 v45 = At<u64>((void*)m86, 0x420);
                u32 v46 = (u32)At<u8>(frame, 0x5C);
                u32 m114;
                u64 m111;
                u32 m110;
                u64 m107;
                if (((u32)(u64)((u64)v44 + 0x1) < 0x41u) || (!(v46 == 0))) {
                    m114 = v46;
                    m111 = (u64)((u64)v44 + 0x1);
                } else {
                    u64 v47 = At<u64>(frame, 0x8);
                    At<u8>(frame, 0x5C) = 0x1;
                    Pair2 p14 = ((Pair2 (*)(u64, u64))Fn_71003DD020)(v47, (u64)((u64)v44 + 0x1));
                    u64 r14 = p14.x;
                    u64 y14 = p14.y;
                    u64 v48 = (u64)(s32)At<u32>(frame, 0x60);
                    u64 m104;
                    if ((u32)v48 != 0) {
                        u64 t43 = (u64)(v48 + (v48 << 2));
                        u64 t44 = (u64)(t43 << 3);
                        u64 m97;
                        u8* l7 = (u8*)(v38);
                        u8* e8 = (u8*)((u64)(l7 + (t44)));
                        for (;;) {
                            u64 v49 = At<u64>(frame, 0x8);
                            Pair2 p15 = ((Pair2 (*)(u64, u64))Fn_71003DE628)(v49, (u64)l7);
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            u8* nl7 = l7 + 0x28;
                            if (nl7 == e8) {
                                m97 = y15;
                                break;
                            } else {
                                l7 = nl7;
                                continue;
                            }
                        }
                        m104 = m97;
                    } else {
                        m104 = y14;
                    }
                    u64 v50 = At<u64>(frame, 0xA70);
                    At<u64>(frame, 0xA78) = v50;
                    u32 v51 = (u32)At<u8>(frame, 0x5C);
                    m110 = v51;
                    m107 = m104;
                    m114 = m110;
                    m111 = m107;
                }
                u64 t46 = (u64)(v45 + (l6 << 4));
                u64 m145;
                if (m114 != 0) {
                    u32 v52 = At<u32>(frame, 0xA68);
                    u32 v53 = At<u32>(frame, 0xA6C);
                    u32 m116;
                    u64 m115;
                    if ((s32)v52 >= (s32)v53) {
                        u64 v54 = At<u64>(frame, 0x8);
                        u32 t47 = (u32)(v53 << 1);
                        u32 t48 = (u32)((v53 == 0x0u) ? 0x4u : t47);
                        u64 t49 = (u64)(s32)t48;
                        Pair2 p16 = ((Pair2 (*)(u64, u64))Fn_71003DD020)(v54, t49);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        u32 v55 = At<u32>(frame, 0xA68);
                        m116 = v55;
                        m115 = y16;
                    } else {
                        m116 = v52;
                        m115 = m111;
                    }
                    u64 v56 = At<u64>(frame, 0xA70);
                    u32 t50 = (u32)(m116 + 0x1u);
                    At<u32>(frame, 0xA68) = t50;
                    u64 t51 = (u64)(s32)m116;
                    u64 v57 = At<u64>((void*)t46, 0x0);
                    u64 v58 = At<u64>((void*)t46, 0x8);
                    u64 t52 = (u64)(v56 + (u64)(s64)(s32)m116 * (u64)(s64)(s32)0x28u);
                    __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    __atomic_add_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)t52, 0x0) = v57;
                    At<u64>((void*)t52, 0x8) = v58;
                    __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v59 = At<u64>(frame, 0x48);
                    u64 t65 = (u64)(v56 + (u64)(s64)(s32)(u32)t51 * (u64)(s64)(s32)0x28u);
                    At<u64>((void*)t65, 0x10) = v59;
                    At<u64>((void*)t65, 0x18) = m87;
                    __atomic_add_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 t70 = (u64)(v56 + (u64)(s64)(s32)(u32)t51 * (u64)(s64)(s32)0x28u);
                    At<u32>((void*)t70, 0x20) = 0x0;
                    u32 m125;
                    u32 t72 = __atomic_sub_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m125 = t72;
                    u64 m127;
                    if ((s32)m125 <= (s32)0x0u) {
                        u64 v60 = At<u64>((void*)m87, 0x0);
                        u64 v61 = At<u64>((void*)v60, 0x8);
                        Pair2 p17 = ((Pair2 (*)(u64, u64))v61)(m87, m115);
                        u64 r17 = p17.x;
                        u64 y17 = p17.y;
                        m127 = y17;
                    } else {
                        m127 = m115;
                    }
                    u32 m128;
                    u32 t76 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m128 = t76;
                    u64 m130;
                    if ((s32)m128 <= (s32)0x0u) {
                        u64 v62 = At<u64>((void*)v58, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        Pair2 p18 = ((Pair2 (*)(u64, u64))v63)(v58, m127);
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        m130 = y18;
                    } else {
                        m130 = m127;
                    }
                    u64 v64 = At<u64>(frame, 0xA70);
                    At<u64>(frame, 0xA78) = v64;
                    m145 = m130;
                } else {
                    u64 v65 = (u64)(s32)At<u32>(frame, 0x60);
                    u64 t79 = (u64)(v38 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x28u);
                    u64 v66 = At<u64>((void*)t46, 0x0);
                    u64 v67 = At<u64>((void*)t46, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    __atomic_add_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)t79, 0x0) = v66;
                    At<u64>((void*)t79, 0x8) = v67;
                    __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v68 = At<u64>(frame, 0x48);
                    u64 t92 = (u64)(v38 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x28u);
                    At<u64>((void*)t92, 0x10) = v68;
                    At<u64>((void*)t92, 0x18) = m87;
                    __atomic_add_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 t97 = (u64)(v38 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)0x28u);
                    At<u32>((void*)t97, 0x20) = 0x0;
                    u32 m140;
                    u32 t99 = __atomic_sub_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m140 = t99;
                    u64 m141;
                    if ((s32)m140 <= (s32)0x0u) {
                        u64 v69 = At<u64>((void*)m87, 0x0);
                        u64 v70 = At<u64>((void*)v69, 0x8);
                        Pair2 p19 = ((Pair2 (*)(u64, u64))v70)(m87, m111);
                        u64 r19 = p19.x;
                        u64 y19 = p19.y;
                        m141 = y19;
                    } else {
                        m141 = m111;
                    }
                    u32 m142;
                    u32 t103 = __atomic_sub_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m142 = t103;
                    u64 m144;
                    if ((s32)m142 <= (s32)0x0u) {
                        u64 v71 = At<u64>((void*)v67, 0x0);
                        u64 v72 = At<u64>((void*)v71, 0x8);
                        Pair2 p20 = ((Pair2 (*)(u64, u64))v72)(v67, m141);
                        u64 r20 = p20.x;
                        u64 y20 = p20.y;
                        m144 = y20;
                    } else {
                        m144 = m141;
                    }
                    u32 v73 = At<u32>(frame, 0x60);
                    u32 t106 = (u32)(v73 + 0x1u);
                    At<u32>(frame, 0x60) = t106;
                    m145 = m144;
                }
                u32 v74 = At<u32>(frame, 0x58);
                u32 t107 = (u32)(v74 + 0x1u);
                At<u32>(frame, 0x58) = t107;
                u32 m150;
                u32 t109 = __atomic_sub_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m150 = t109;
                if ((s32)m150 <= (s32)0x0u) {
                    u64 v75 = At<u64>((void*)m87, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    ((void (*)(u64, u64))v76)(m87, m145);
                }
                u64 v77 = (u64)(s32)At<u32>((void*)m86, 0x0);
                if ((s64)(u64)((u64)l6 + 0x1) < (s64)v77) {
                    u64 nl5 = m86;
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m158 = v38;
                    break;
                }
            }
            m165 = m158;
        }
        u64 v78 = At<u64>(frame, 0x38);
        u64 v79 = At<u64>((void*)v78, 0x8);
        __atomic_add_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v80 = At<u64>(frame, 0x50);
        u32 v81 = At<u32>(frame, 0x58);
        u64 v82 = (u64)(s32)At<u32>((void*)v80, 0x8);
        u64 m291;
        if ((u32)v82 != 0) {
            u64 v83 = At<u64>((void*)v80, 0x10);
            u64 t116 = (u64)(v83 + (v82 << 4));
            u64 v84 = At<u64>(frame, 0xA78);
            u64 m287;
            u64 l9 = (u64)v81;
            u64 l10 = v83;
            u64 l11 = v84;
            u64 l12 = 0x28;
            u64 l13 = (u64)v81;
            for (;;) {
                u64 m283;
                u64 m284;
                u64 m285;
                u64 m286;
                if ((u32)l13 != 0) {
                    u64 m278;
                    u64 m282;
                    u64 m280;
                    u64 l14 = l11;
                    u64 l15 = l12;
                    for (;;) {
                        u64 v85 = At<u64>((void*)l14, 0x10);
                        u64 m277;
                        u64 m276;
                        if (v85 == 0) {
                            goto tail0;
                        }
                        {
                            u64 v86 = At<u64>((void*)l10, 0x8);
                            u64 v87 = At<u64>(frame, 0x14B8);
                            u64 v88 = At<u64>((void*)v86, 0x0);
                            u64 v89 = At<u64>((void*)v88, 0x20);
                            u64 r22 = ((u64 (*)(u64, u64, u64))v89)(v86, v87, v85);
                            if ((((u32)r22 >> 0) & 1) != 0) {
                                goto tail0;
                            }
                            u64 v90 = At<u64>(frame, 0xA78);
                            u64 v91 = (u64)(s32)At<u32>(frame, 0x58);
                            u64 t117 = (u64)(v90 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)(u32)l15);
                            u64 m274;
                            if (l14 == t117) {
                                m274 = l15;
                            } else {
                                u64 m215;
                                u64 m214;
                                if ((u64)((u64)l14 + 0x28) == t117) {
                                    m215 = v91;
                                    m214 = l15;
                                } else {
                                    u32 t118 = (u32)((u32)v91 - 0x1u);
                                    u64 v92 = At<u64>((void*)l14, 0x0);
                                    u64 t119 = (u64)(v90 + (u64)(s64)(s32)t118 * (u64)(s64)(s32)(u32)l15);
                                    u64 v93 = At<u64>((void*)t119, 0x0);
                                    if (!(v92 == v93)) {
                                        u64 v94 = At<u64>((void*)l14, 0x8);
                                        u32 m170;
                                        u32 t121 = __atomic_sub_fetch((u32*)((u8*)v94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m170 = t121;
                                        if ((s32)m170 <= (s32)0x0u) {
                                            u64 v95 = At<u64>((void*)l14, 0x8);
                                            u64 v96 = At<u64>((void*)v95, 0x0);
                                            u64 v97 = At<u64>((void*)v96, 0x8);
                                            ((void (*)(u64))v97)(v95);
                                        }
                                        u64 v98 = At<u64>((void*)t119, 0x0);
                                        At<u64>((void*)l14, 0x0) = v98;
                                        u64 v99 = At<u64>((void*)t119, 0x8);
                                        At<u64>((void*)l14, 0x8) = v99;
                                        At<u64>((void*)t119, 0x0) = 0x0;
                                        At<u64>((void*)t119, 0x8) = v17;
                                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                    u64 t128 = (u64)(s32)t118;
                                    u64 v100 = At<u64>((void*)l14, 0x10);
                                    u64 t129 = (u64)(v90 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x28u);
                                    u64 v101 = At<u64>((void*)t129, 0x10);
                                    if (!(v100 == v101)) {
                                        u64 v102 = At<u64>((void*)l14, 0x18);
                                        u32 m189;
                                        u32 t131 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m189 = t131;
                                        if ((s32)m189 <= (s32)0x0u) {
                                            u64 v103 = At<u64>((void*)l14, 0x18);
                                            u64 v104 = At<u64>((void*)v103, 0x0);
                                            u64 v105 = At<u64>((void*)v104, 0x8);
                                            ((void (*)(u64))v105)(v103);
                                        }
                                        u64 v106 = At<u64>((void*)t129, 0x10);
                                        At<u64>((void*)l14, 0x10) = v106;
                                        u64 t134 = (u64)(v90 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x28u);
                                        u64 v107 = At<u64>((void*)t134, 0x18);
                                        At<u64>((void*)l14, 0x18) = v107;
                                        At<u64>((void*)t129, 0x10) = 0x0;
                                        At<u64>((void*)t134, 0x18) = v17;
                                        __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    }
                                    u64 t139 = (u64)(v90 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x28u);
                                    f32 v108 = At<f32>((void*)t139, 0x20);
                                    u32 v109 = At<u32>(frame, 0x58);
                                    At<f32>((void*)l14, 0x20) = v108;
                                    m215 = (u64)v109;
                                    m214 = 0x28;
                                }
                                u32 t140 = (u32)((u32)m215 - 0x1u);
                                At<u32>(frame, 0x58) = t140;
                                u32 v110 = (u32)At<u8>(frame, 0x5C);
                                void* m255;
                                u64 m256;
                                u64 m266;
                                u64 m245;
                                if (v110 != 0) {
                                    u64 v111 = At<u64>(frame, 0xA70);
                                    u64 v112 = (u64)(s32)At<u32>(frame, 0xA68);
                                    u64 t141 = (u64)(v111 + (u64)(s64)(s32)(u32)v112 * (u64)(s64)(s32)(u32)m214);
                                    u64 v113 = At<u64>((void*)t141, -0x10);
                                    u32 m218;
                                    u32 t143 = __atomic_sub_fetch((u32*)((u8*)v113 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m218 = t143;
                                    if ((s32)m218 <= (s32)0x0u) {
                                        u64 v114 = At<u64>((void*)t141, -0x10);
                                        u64 v115 = At<u64>((void*)v114, 0x0);
                                        u64 v116 = At<u64>((void*)v115, 0x8);
                                        ((void (*)(u64, f32))v116)(v114, JUNK_S(0));
                                    }
                                    u64 v117 = At<u64>((void*)t141, -0x20);
                                    u32 m226;
                                    u32 t147 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m226 = t147;
                                    u64 v118 = At<u64>(frame, 0x8);
                                    if (!((s32)m226 >= (s32)0x1u)) {
                                        m255 = (u8*)t141 - 0x20;
                                        m256 = v118;
                                        goto tail1;
                                    }
                                    m245 = v118;
                                } else {
                                    u64 v119 = (u64)(s32)At<u32>(frame, 0x60);
                                    u64 t150 = (u64)(m165 + (u64)(s64)(s32)(u32)v119 * (u64)(s64)(s32)(u32)m214);
                                    u64 v120 = At<u64>((void*)t150, -0x10);
                                    u32 m228;
                                    u32 t152 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m228 = t152;
                                    if ((s32)m228 <= (s32)0x0u) {
                                        u64 v121 = At<u64>((void*)t150, -0x10);
                                        u64 v122 = At<u64>((void*)v121, 0x0);
                                        u64 v123 = At<u64>((void*)v122, 0x8);
                                        ((void (*)(u64, f32))v123)(v121, JUNK_S(0));
                                    }
                                    u64 v124 = At<u64>((void*)t150, -0x20);
                                    u32 m236;
                                    u32 t156 = __atomic_sub_fetch((u32*)((u8*)v124 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m236 = t156;
                                    u64 v125 = At<u64>(frame, 0x20);
                                    if ((s32)m236 <= (s32)0x0u) {
                                        m255 = (u8*)t150 - 0x20;
                                        m256 = v125;
                                        goto tail1;
                                    }
                                    m245 = v125;
                                }
                                m266 = m245;
                                goto tail2;
                                tail1:;
                                {
                                    u64 v126 = At<u64>((void*)m255, 0x0);
                                    u64 v127 = At<u64>((void*)v126, 0x0);
                                    u64 v128 = At<u64>((void*)v127, 0x8);
                                    ((void (*)(u64, f32))v128)(v126, JUNK_S(0));
                                    m266 = m256;
                                }
                                tail2:;
                                u32 v129 = At<u32>((void*)m266, 0x0);
                                u32 t159 = (u32)(v129 - 0x1u);
                                At<u32>((void*)m266, 0x0) = t159;
                                m274 = m214;
                            }
                            m277 = m274;
                            m276 = l14;
                            goto tail3;
                        }
                        tail0:;
                        {
                            m277 = l15;
                            m276 = (u64)((u64)l14 + 0x28);
                        }
                        tail3:;
                        u64 v130 = At<u64>(frame, 0xA78);
                        u64 v131 = (u64)(s32)At<u32>(frame, 0x58);
                        u64 t160 = (u64)(v130 + (u64)(s64)(s32)(u32)v131 * (u64)(s64)(s32)(u32)m277);
                        if (m276 != t160) {
                            u64 nl14 = m276;
                            u64 nl15 = m277;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m278 = v131;
                            m282 = v130;
                            m280 = m277;
                            break;
                        }
                    }
                    m283 = m278;
                    m284 = m282;
                    m285 = m280;
                    m286 = (u64)(u32)m278;
                } else {
                    m283 = l9;
                    m284 = l11;
                    m285 = l12;
                    m286 = l13;
                }
                if ((u64)((u64)l10 + 0x10) == t116) {
                    m287 = m283;
                    break;
                } else {
                    u64 nl9 = m283;
                    u64 nl10 = (u64)((u64)l10 + 0x10);
                    u64 nl11 = m284;
                    u64 nl12 = m285;
                    u64 nl13 = m286;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                }
            }
            m291 = m287;
        } else {
            m291 = (u64)v81;
        }
        u32 m296;
        u32 t162 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m296 = t162;
        u64 v132 = At<u64>(frame, 0x50);
        if ((s32)m296 <= (s32)0x0u) {
            u64 v133 = At<u64>((void*)v79, 0x0);
            u64 v134 = At<u64>((void*)v133, 0x8);
            ((void (*)(u64, u64, u64, f32))v134)(v79, JUNK_X(1), JUNK_X(2), JUNK_S(0));
        }
        u64 m528;
        u32 m525;
        u64 m526;
        if ((s32)(u32)m291 <= (s32)0x0u) {
            m528 = m165;
            m525 = 0x0;
            m526 = v132;
        } else {
            u64 v135 = At<u64>(frame, 0x38);
            u64 v136 = At<u64>((void*)v135, 0x8);
            __atomic_add_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v137 = (u64)(s32)At<u32>((void*)v132, 0x18);
            if (!((u32)v137 == 0)) {
                u32 v138 = At<u32>(frame, 0x58);
                if (!(v138 == 0)) {
                    u64 v139 = At<u64>((void*)v132, 0x20);
                    u64 t169 = (u64)(v139 + (u64)(s64)(s32)(u32)v137 * (u64)(s64)(s32)0x18u);
                    f32 v140 = At<f32>(G_71013BEEAC, 0);
                    u64 l16 = v139;
                    u64 l17 = (u64)v138;
                    for (;;) {
                        if (!((u32)l17 == 0)) {
                            u64 v141 = At<u64>(frame, 0xA78);
                            u64 t170 = (u64)(s32)(u32)l17;
                            u64 t171 = (u64)(t170 + (t170 << 2));
                            u64 t172 = (u64)(t171 << 3);
                            u64 l18 = t172;
                            u64 l19 = (u64)((u64)v141 + 0x20);
                            for (;;) {
                                u64 v142 = At<u64>((void*)l19, -0x10);
                                if (!(v142 == 0)) {
                                    f32 v143 = At<f32>((void*)l16, 0x10);
                                    f32 t173 = __builtin_fabsf(v143);
                                    f32 m300;
                                    if (t173 < v140) {
                                        m300 = 0.0f;
                                    } else {
                                        u64 v144 = At<u64>((void*)l16, 0x8);
                                        u64 v145 = At<u64>(frame, 0x14B8);
                                        u64 v146 = At<u64>((void*)v144, 0x0);
                                        u64 v147 = At<u64>((void*)v146, 0x20);
                                        f32 r29 = ((f32 (*)(u64, u64, u64, f32))v147)(v144, v145, v142, t173);
                                        f32 v148 = At<f32>((void*)l16, 0x10);
                                        f32 t174 = r29 * v148;
                                        m300 = t174;
                                    }
                                    f32 v149 = At<f32>((void*)l19, 0x0);
                                    f32 t175 = m300 + v149;
                                    At<f32>((void*)l19, 0x0) = t175;
                                }
                                u64 t176 = (u64)(l18 - 0x28ull);
                                if (l18 != 0x28ull) {
                                    u64 nl18 = t176;
                                    u64 nl19 = (u64)((u64)l19 + 0x28);
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((u64)((u64)l16 + 0x18) == t169) {
                            break;
                        } else {
                            u32 v150 = At<u32>(frame, 0x58);
                            u64 nl16 = (u64)((u64)l16 + 0x18);
                            u64 nl17 = (u64)v150;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        }
                    }
                }
            }
            u32 m306;
            u32 t178 = __atomic_sub_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m306 = t178;
            if ((s32)m306 <= (s32)0x0u) {
                u64 v151 = At<u64>((void*)v136, 0x0);
                u64 v152 = At<u64>((void*)v151, 0x8);
                ((void (*)(u64, u64, u64, f32, f32))v152)(v136, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
            }
            u64 v153 = At<u64>(frame, 0x38);
            u64 v154 = At<u64>((void*)v153, 0x8);
            At<u64>(frame, 0x28) = v154;
            __atomic_add_fetch((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v155 = (u64)(s32)At<u32>(frame, 0x58);
            u64 m519;
            u64 m517;
            if ((u32)v155 == 0) {
                m519 = m165;
                m517 = v132;
            } else {
                u64 v156 = At<u64>(frame, 0xA78);
                u64 t185 = (u64)(v156 + (u64)(s64)(s32)(u32)v155 * (u64)(s64)(s32)0x28u);
                u64 r31 = Fn_Init3DBB90(v156, t185, JUNK_X(2));
                u64 v157 = (u64)(s32)At<u32>(frame, 0x58);
                At<u8>(frame, 0xA84) = 0x0;
                u64 v158 = At<u64>(frame, 0xA78);
                At<void*>(frame, 0x30) = (frame + 0xA88);
                At<u32>(frame, 0xA88) = 0x0;
                At<void*>(frame, 0x0) = (frame + 0x1490);
                At<u64>(frame, 0x1490) = 0x0;
                At<u64>(frame, 0x1498) = 0x0;
                At<void*>(frame, 0x14A0) = (frame + 0xA90);
                At<u32>(frame, 0xA80) = (u32)v157;
                u64 m363;
                u64 m381;
                u64 m366;
                u64 m385;
                u64 m367;
                u64 m386;
                u64 m355;
                if ((u32)v157 >= 0x41u) {
                    u64 v159 = At<u64>(frame, 0x0);
                    At<u8>(frame, 0xA84) = 0x1;
                    Floats4f r32 = Fn_71003DD020(v159, v157, 0.0f, 0.0f, 0.0f, 0.0f);
                    u64 xj32_0 = JUNK_X(0);
                    u64 v160 = (u64)(s32)At<u32>(frame, 0xA88);
                    u64 m321;
                    f32 m317;
                    f32 m318;
                    f32 m319;
                    f32 m320;
                    if ((u32)v160 != 0) {
                        u64 t186 = (u64)(v160 + (v160 << 2));
                        u64 t187 = (u64)(t186 << 3);
                        u64 m314;
                        f32 m310;
                        f32 m311;
                        f32 m312;
                        f32 m313;
                        u8* l21 = (u8*)((u64)(u64)(frame + 0xA90));
                        u8* e20 = (u8*)((u64)(l21 + (t187)));
                        for (;;) {
                            u64 v161 = At<u64>(frame, 0x0);
                            Floats4f r33 = Fn_71003DE628(v161, (u64)l21);
                            u64 xj33_0 = JUNK_X(0);
                            u8* nl21 = l21 + 0x28;
                            if (nl21 == e20) {
                                m314 = xj33_0;
                                m310 = r33.f0;
                                m311 = r33.f1;
                                m312 = r33.f2;
                                m313 = r33.f3;
                                break;
                            } else {
                                l21 = nl21;
                                continue;
                            }
                        }
                        m321 = m314;
                        m317 = m310;
                        m318 = m311;
                        m319 = m312;
                        m320 = m313;
                    } else {
                        m321 = xj32_0;
                        m317 = r32.f0;
                        m318 = r32.f1;
                        m319 = r32.f2;
                        m320 = r32.f3;
                    }
                    u64 v162 = At<u64>(frame, 0x1498);
                    At<u64>(frame, 0x14A0) = v162;
                    u32 v163 = (u32)At<u8>(frame, 0xA84);
                    u64 m348;
                    if (v163 == 0) {
                        u32 v164 = At<u32>(frame, 0xA88);
                        if (!(((v164 >> 31) & 1) != 0)) {
                            u64 m338;
                            u64 m341;
                            u64 m342;
                            if (v164 == 0) {
                                m338 = m321;
                                m341 = v132;
                                m342 = m165;
                            } else {
                                u64 v165 = At<u64>(frame, 0x50);
                                u64 t189 = (u64)((u64)(u64)((frame + 0xA90)) + (u64)(u64)(u32)v164 * (u64)(u64)(u32)0x28u);
                                u64 v166 = At<u64>(frame, 0x40);
                                u64 m332;
                                u64 l22 = m321;
                                u64 l23 = t189;
                                u64 l24 = t189;
                                for (;;) {
                                    u64 v167 = At<u64>((void*)l23, -0x28);
                                    u64 t190 = (u64)(l24 + (u64)(s64)(s32)(u32)v157 * (u64)(s64)(s32)0x28u);
                                    u64 v168 = At<u64>((void*)l24, -0x20);
                                    At<u64>((void*)t190, -0x28) = v167;
                                    At<u64>((void*)t190, -0x20) = v168;
                                    __atomic_add_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v169 = At<u64>((void*)l24, -0x18);
                                    u64 v170 = At<u64>((void*)l24, -0x10);
                                    At<u64>((void*)t190, -0x18) = v169;
                                    At<u64>((void*)t190, -0x10) = v170;
                                    __atomic_add_fetch((u32*)((u8*)v170 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    f32 v171 = At<f32>((void*)l24, -0x8);
                                    At<f32>((void*)t190, -0x8) = v171;
                                    Fn_TwoRefs3DE5A0_Release((u8*)l23 - 0x28, JUNK_X(1));
                                    u64 xj34_0 = JUNK_X(0);
                                    if ((u64)((u64)l23 - 0x28) == (u64)(u64)((frame + 0xA90))) {
                                        m332 = xj34_0;
                                        break;
                                    } else {
                                        u64 nl22 = xj34_0;
                                        u64 nl23 = (u64)((u64)l23 - 0x28);
                                        u64 nl24 = (u64)((u64)l23 - 0x28);
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    }
                                }
                                m338 = m332;
                                m341 = v165;
                                m342 = v166;
                            }
                            m363 = m338;
                            m366 = m341;
                            m367 = m342;
                            goto tail4;
                        }
                        m348 = m321;
                    } else {
                        u64 v172 = At<u64>(frame, 0x0);
                        u64 r35 = Fn_Init3DDF5C(v172, v162, v157, v158);
                        u64 v173 = At<u64>(frame, 0x1498);
                        At<u64>(frame, 0x14A0) = v173;
                        m348 = r35;
                    }
                    m355 = m348;
                } else {
                    if (!((u32)v157 == 0)) {
                        m363 = r31;
                        m366 = v132;
                        m367 = m165;
                        goto tail4;
                    }
                    m355 = r31;
                }
                m381 = m355;
                m385 = v132;
                m386 = m165;
                goto tail5;
                tail4:;
                {
                    u64 t199 = (u64)(v158 + (u64)(s64)(s32)(u32)v157 * (u64)(s64)(s32)0x28u);
                    u64 l25 = v158;
                    u64 l26 = 0x0;
                    for (;;) {
                        u64 t200 = (u64)((u64)(u64)((frame + 0xA90)) + l26 * 0x28ull);
                        u64 v174 = At<u64>((void*)l25, 0x0);
                        At<u64>((void*)t200, 0x0) = v174;
                        u64 v175 = At<u64>((void*)l25, 0x8);
                        At<u64>((void*)t200, 0x8) = v175;
                        __atomic_add_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 t205 = (u64)((u64)(u64)((frame + 0xA90)) + l26 * 0x28ull);
                        u64 v176 = At<u64>((void*)l25, 0x10);
                        At<u64>((void*)t205, 0x10) = v176;
                        u64 v177 = At<u64>((void*)l25, 0x18);
                        At<u64>((void*)t205, 0x18) = v177;
                        __atomic_add_fetch((u32*)((u8*)v177 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 t210 = (u64)((u64)(u64)((frame + 0xA90)) + l26 * 0x28ull);
                        f32 v178 = At<f32>((void*)l25, 0x20);
                        At<f32>((void*)t210, 0x20) = v178;
                        if ((u64)((u64)l25 + 0x28) != t199) {
                            u64 nl25 = (u64)((u64)l25 + 0x28);
                            u64 nl26 = (u64)((u64)l26 + 0x1);
                            l25 = nl25;
                            l26 = nl26;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v179 = At<u32>(frame, 0xA88);
                    u32 t211 = (u32)(v179 + (u32)v157);
                    At<u32>(frame, 0xA88) = t211;
                    m381 = m363;
                    m385 = m366;
                    m386 = m367;
                }
                tail5:;
                u32 v180 = At<u32>(frame, 0x14);
                At<u32>(frame, 0x48) = 0x0;
                At<u32>(frame, 0x38) = v180;
                u64 m485;
                u64 m490;
                u64 m488;
                u64 l27 = m381;
                u64 l28 = 0x0;
                u64 l29 = m385;
                u64 l30 = 0x28;
                u64 l31 = m386;
                for (;;) {
                    u32 v181 = At<u32>(frame, 0x38);
                    u32 t212 = (u32)(v181 - 0x1u);
                    if ((s32)v181 < (s32)0x1u) {
                        m485 = l27;
                        m490 = l31;
                        m488 = l29;
                        break;
                    } else {
                        u32 v182 = At<u32>(frame, 0xA80);
                        if ((s32)v182 < (s32)0x1u) {
                            m485 = l27;
                            m490 = l31;
                            m488 = l29;
                            break;
                        } else {
                            u32 v183 = (u32)At<u8>((void*)l29, 0x6C);
                            u64 m427;
                            u64 m428;
                            if (v183 == 0) {
                                m427 = l29;
                                m428 = l30;
                            } else {
                                u32 v184 = At<u32>((void*)l29, 0x68);
                                u32 v185 = At<u32>(frame, 0x48);
                                u64 m422;
                                u64 m423;
                                if ((s32)v185 >= (s32)v184) {
                                    At<u32>(frame, 0x48) = 0x0;
                                    u64 m417;
                                    u64 m418;
                                    if (v182 < 0x2u) {
                                        m417 = l29;
                                        m418 = l30;
                                    } else {
                                        u32 v186 = At<u32>((void*)l29, 0x70);
                                        u64 m412;
                                        u64 m413;
                                        if ((s32)v186 < (s32)0x1u) {
                                            m412 = l29;
                                            m413 = l30;
                                        } else {
                                            u64 m407;
                                            u64 m408;
                                            u64 l32 = l27;
                                            u64 l33 = 0x0;
                                            u64 l34 = l29;
                                            u64 l35 = l30;
                                            for (;;) {
                                                u64 v187 = At<u64>((void*)l34, 0x40);
                                                u64 v188 = At<u64>((void*)l34, 0x0);
                                                u64 v189 = At<u64>(frame, 0x14B8);
                                                u64 v190 = At<u64>((void*)v187, 0x0);
                                                u64 v191 = At<u64>((void*)v190, 0x18);
                                                u64 r36 = ((u64 (*)(u64, u64, u64, void*, f32))v191)(v187, v189, v188, (frame + 0xA80), JUNK_S(0));
                                                u64 v192 = At<u64>(frame, 0x14A0);
                                                u64 v193 = (u64)(s32)At<u32>(frame, 0xA80);
                                                u64 t213 = (u64)(v192 + (u64)(s64)(s32)(u32)v193 * (u64)(s64)(s32)0x28u);
                                                u64 m401;
                                                u64 m403;
                                                u64 m399;
                                                u64 m402;
                                                if (t213 == r36) {
                                                    m401 = l34;
                                                    m403 = v193;
                                                    m399 = r36;
                                                    m402 = l35;
                                                } else {
                                                    u64 v194 = At<u64>(frame, 0xA78);
                                                    u64 v195 = (u64)(s32)At<u32>(frame, 0x58);
                                                    u64 m396;
                                                    u64 m394;
                                                    u64 m393;
                                                    u64 m395;
                                                    if ((u32)v195 == 0) {
                                                        u64 v196 = At<u64>(frame, 0x50);
                                                        m396 = v195;
                                                        m394 = v194;
                                                        m393 = v194;
                                                        m395 = v196;
                                                    } else {
                                                        u64 t214 = (u64)(v194 + (u64)(s64)(s32)(u32)v195 * (u64)(s64)(s32)0x28u);
                                                        u64 t215 = (u64)(v195 + (v195 << 2));
                                                        u64 t216 = (u64)(t215 << 3);
                                                        u64 m390;
                                                        u64 l36 = v194;
                                                        u64 l37 = t216;
                                                        for (;;) {
                                                            u64 v197 = At<u64>((void*)l36, 0x0);
                                                            u64 v198 = At<u64>((void*)r36, 0x0);
                                                            u64 r37 = Fn_fn_71003DB8B8(v197, v198);
                                                            if ((((u32)r37 >> 0) & 1) == 0) {
                                                                u64 t217 = (u64)(l37 - 0x28ull);
                                                                if (l37 != 0x28ull) {
                                                                    u64 nl36 = (u64)((u64)l36 + 0x28);
                                                                    u64 nl37 = t217;
                                                                    l36 = nl36;
                                                                    l37 = nl37;
                                                                    continue;
                                                                } else {
                                                                    m390 = t214;
                                                                    break;
                                                                }
                                                            } else {
                                                                m390 = l36;
                                                                break;
                                                            }
                                                        }
                                                        u64 v199 = At<u64>(frame, 0xA78);
                                                        u32 v200 = At<u32>(frame, 0x58);
                                                        u64 v201 = At<u64>(frame, 0x50);
                                                        m396 = (u64)v200;
                                                        m394 = v199;
                                                        m393 = m390;
                                                        m395 = v201;
                                                    }
                                                    u64 t218 = (u64)(m394 + (u64)(s64)(s32)(u32)m396 * (u64)(s64)(s32)0x28u);
                                                    if (!(m393 == t218)) {
                                                        Fn_71003DC4E8((frame + 0x58), m393);
                                                    }
                                                    u64 r39 = Fn_71003DC4E8((frame + 0xA80), r36);
                                                    u32 v202 = At<u32>(frame, 0xA80);
                                                    m401 = m395;
                                                    m403 = (u64)v202;
                                                    m399 = r39;
                                                    m402 = 0x28;
                                                }
                                                u32 v203 = At<u32>((void*)m401, 0x70);
                                                u32 t219 = (u32)((u32)l33 + 0x1u);
                                                At<u32>(frame, 0x48) = 0x0;
                                                if (((s32)t219 >= (s32)v203) || ((s32)(u32)m403 <= (s32)0x1u)) {
                                                    m407 = m401;
                                                    m408 = m402;
                                                    break;
                                                } else {
                                                    u64 nl32 = m399;
                                                    u64 nl33 = (u64)t219;
                                                    u64 nl34 = m401;
                                                    u64 nl35 = m402;
                                                    l32 = nl32;
                                                    l33 = nl33;
                                                    l34 = nl34;
                                                    l35 = nl35;
                                                    continue;
                                                }
                                            }
                                            m412 = m407;
                                            m413 = m408;
                                        }
                                        m417 = m412;
                                        m418 = m413;
                                    }
                                    m422 = m417;
                                    m423 = m418;
                                } else {
                                    m422 = l29;
                                    m423 = l30;
                                }
                                m427 = m422;
                                m428 = m423;
                            }
                            u64 v204 = At<u64>((void*)m427, 0x40);
                            u64 v205 = At<u64>((void*)m427, 0x0);
                            u64 v206 = At<u64>(frame, 0x14B8);
                            u64 v207 = At<u64>((void*)v204, 0x0);
                            u64 v208 = At<u64>((void*)v207, 0x18);
                            u64 r40 = ((u64 (*)(u64, u64, u64, void*, f32))v208)(v204, v206, v205, (frame + 0xA80), JUNK_S(0));
                            u64 v209 = At<u64>(frame, 0x14A0);
                            u64 v210 = (u64)(s32)At<u32>(frame, 0xA80);
                            u64 t220 = (u64)(v209 + (u64)(s64)(s32)(u32)v210 * (u64)(s64)(s32)(u32)m428);
                            if (t220 == r40) {
                                m485 = r40;
                                m490 = l31;
                                m488 = m427;
                                break;
                            } else {
                                u32 v211 = At<u32>(frame, 0x48);
                                u32 t221 = (u32)((u32)l28 + 0x1u);
                                u64 v212 = At<u64>((void*)r40, 0x10);
                                u64 v213 = At<u64>((void*)r40, 0x18);
                                u32 t222 = (u32)(v211 + 0x1u);
                                At<u32>(frame, 0x48) = t222;
                                __atomic_add_fetch((u32*)((u8*)v213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m478;
                                u64 m476;
                                u64 m480;
                                if (v212 == 0) {
                                    u64 v214 = At<u64>(frame, 0x40);
                                    m478 = 0x0;
                                    m476 = r40;
                                    m480 = v214;
                                } else {
                                    u64 v215 = At<u64>(frame, 0x50);
                                    u64 v216 = (u64)(s32)At<u32>((void*)v215, 0x28);
                                    u32 m473;
                                    u64 m466;
                                    u64 m471;
                                    u64 m463;
                                    u64 m470;
                                    u64 m475;
                                    if ((u32)v216 == 0) {
                                        goto tail6;
                                    }
                                    {
                                        u64 v217 = At<u64>(frame, 0x50);
                                        u64 t227 = (u64)(v216 << 4);
                                        u64 v218 = At<u64>((void*)v217, 0x30);
                                        u64 m449;
                                        u64 m452;
                                        u64 l38 = (u64)((u64)v218 + 0x8);
                                        u64 l39 = t227;
                                        for (;;) {
                                            u64 v219 = At<u64>((void*)l38, 0x0);
                                            u64 v220 = At<u64>(frame, 0x14B8);
                                            u64 v221 = At<u64>((void*)v219, 0x0);
                                            u64 v222 = At<u64>((void*)v221, 0x20);
                                            u64 r41 = ((u64 (*)(u64, u64, u64))v222)(v219, v220, v212);
                                            if ((((u32)r41 >> 0) & 1) == 0) {
                                                u64 v223 = At<u64>(frame, 0xA78);
                                                u64 v224 = (u64)(s32)At<u32>(frame, 0x58);
                                                u64 m443;
                                                u64 m439;
                                                u64 m444;
                                                u64 m442;
                                                u64 m437;
                                                if ((u32)v224 == 0) {
                                                    u64 v225 = At<u64>(frame, 0x40);
                                                    m443 = v224;
                                                    m439 = v223;
                                                    m444 = v223;
                                                    m442 = v225;
                                                    m437 = r41;
                                                } else {
                                                    u64 v226 = At<u64>(frame, 0x40);
                                                    u64 t228 = (u64)(v223 + (u64)(s64)(s32)(u32)v224 * (u64)(s64)(s32)0x28u);
                                                    u64 t229 = (u64)(v224 + (v224 << 2));
                                                    u64 t230 = (u64)(t229 << 3);
                                                    u64 m435;
                                                    u64 m433;
                                                    u64 l40 = v223;
                                                    u64 l41 = t230;
                                                    for (;;) {
                                                        u64 v227 = At<u64>((void*)l40, 0x0);
                                                        u64 v228 = At<u64>((void*)r40, 0x0);
                                                        u64 r42 = Fn_fn_71003DB8B8(v227, v228);
                                                        if ((((u32)r42 >> 0) & 1) != 0) {
                                                            m435 = l40;
                                                            m433 = r42;
                                                            break;
                                                        } else {
                                                            u64 t231 = (u64)(l41 - 0x28ull);
                                                            if (l41 != 0x28ull) {
                                                                u64 nl40 = (u64)((u64)l40 + 0x28);
                                                                u64 nl41 = t231;
                                                                l40 = nl40;
                                                                l41 = nl41;
                                                                continue;
                                                            } else {
                                                                m435 = t228;
                                                                m433 = r42;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    u64 v229 = At<u64>(frame, 0xA78);
                                                    u32 v230 = At<u32>(frame, 0x58);
                                                    m443 = (u64)v230;
                                                    m439 = v229;
                                                    m444 = m435;
                                                    m442 = v226;
                                                    m437 = m433;
                                                }
                                                u64 t232 = (u64)(m439 + (u64)(s64)(s32)(u32)m443 * (u64)(s64)(s32)0x28u);
                                                u64 m447;
                                                if (m444 == t232) {
                                                    m447 = m437;
                                                } else {
                                                    u64 t233 = (u64)(m444 - m439);
                                                    u64 t234 = (u64)((s64)t233 >> 3);
                                                    u64 t235 = (u64)(t233 + 0x28ull);
                                                    u64 t236 = (u64)(t234 * 0xCCCCCCCCCCCCCCCDull);
                                                    u64 t237 = (u64)((s64)t235 >> 3);
                                                    u64 t238 = (u64)(t237 * 0xCCCCCCCCCCCCCCCDull);
                                                    u32 t239 = (u32)((u32)t236 - (u32)t238);
                                                    u32 t240 = (u32)((u32)m443 + t239);
                                                    At<u32>(frame, 0x58) = t240;
                                                    u32 v231 = (u32)At<u8>(frame, 0x5C);
                                                    u64 m445;
                                                    if (v231 != 0) {
                                                        u64 v232 = At<u64>(frame, 0xA70);
                                                        u64 t241 = (u64)(v232 + t236 * 0x28ull);
                                                        u64 t242 = (u64)(v232 + t238 * 0x28ull);
                                                        u64 v233 = At<u64>(frame, 0x8);
                                                        u64 r43 = Fn_71003DD66C(v233, t241, t242);
                                                        u64 v234 = At<u64>(frame, 0xA70);
                                                        At<u64>(frame, 0xA78) = v234;
                                                        m445 = r43;
                                                    } else {
                                                        u64 t243 = (u64)(m442 + t236 * 0x28ull);
                                                        u64 v235 = At<u64>(frame, 0x20);
                                                        u64 t244 = (u64)(m442 + t238 * 0x28ull);
                                                        u64 r44 = Fn_71003DB6D0(v235, t243, t244);
                                                        m445 = r44;
                                                    }
                                                    m447 = m445;
                                                }
                                                u64 v236 = At<u64>(frame, 0x50);
                                                u32 v237 = (u32)At<u8>((void*)v236, 0x64);
                                                if (v237 == 0) {
                                                    m463 = m442;
                                                    goto tail7;
                                                } else {
                                                    u32 v238 = At<u32>((void*)v236, 0x60);
                                                    if ((s32)t221 < (s32)v238) {
                                                        m463 = m442;
                                                        goto tail7;
                                                    } else {
                                                        m449 = m447;
                                                        m452 = m442;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                u64 t245 = (u64)(l39 - 0x10ull);
                                                if (l39 != 0x10ull) {
                                                    u64 nl38 = (u64)((u64)l38 + 0x10);
                                                    u64 nl39 = t245;
                                                    l38 = nl38;
                                                    l39 = nl39;
                                                    continue;
                                                } else {
                                                    goto tail6;
                                                }
                                            }
                                        }
                                        m473 = 0x0;
                                        m471 = m449;
                                        m475 = m452;
                                        goto tail10;
                                    }
                                    tail6:;
                                    {
                                        u64 v239 = At<u64>(frame, 0x18);
                                        Fn_71003B7A94(v239, r40);
                                        u64 v240 = At<u64>(frame, 0x40);
                                        At<u32>(frame, 0x38) = t212;
                                        m463 = v240;
                                        goto tail7;
                                    }
                                    tail7:;
                                    {
                                        u64 v241 = At<u64>(frame, 0x14A0);
                                        u32 v242 = At<u32>(frame, 0xA80);
                                        u64 t246 = (u64)(r40 - v241);
                                        u64 t247 = (u64)((s64)t246 >> 3);
                                        u64 t248 = (u64)(t246 + 0x28ull);
                                        u64 t249 = (u64)((s64)t248 >> 3);
                                        u64 t250 = (u64)(t247 * 0xCCCCCCCCCCCCCCCDull);
                                        u64 t251 = (u64)(t249 * 0xCCCCCCCCCCCCCCCDull);
                                        u32 t252 = (u32)((u32)t250 - (u32)t251);
                                        u32 t253 = (u32)(v242 + t252);
                                        At<u32>(frame, 0xA80) = t253;
                                        u32 v243 = (u32)At<u8>(frame, 0xA84);
                                        u64 m464;
                                        if (v243 != 0) {
                                            u64 v244 = At<u64>(frame, 0x1498);
                                            u64 t254 = (u64)(v244 + t250 * 0x28ull);
                                            u64 t255 = (u64)(v244 + t251 * 0x28ull);
                                            u64 v245 = At<u64>(frame, 0x0);
                                            u64 r46 = Fn_71003DD66C(v245, t254, t255);
                                            u64 v246 = At<u64>(frame, 0x1498);
                                            At<u64>(frame, 0x14A0) = v246;
                                            m464 = r46;
                                        } else {
                                            u64 t256 = (u64)((u64)(u64)((frame + 0xA90)) + t250 * 0x28ull);
                                            u64 v247 = At<u64>(frame, 0x30);
                                            u64 t257 = (u64)((u64)(u64)((frame + 0xA90)) + t251 * 0x28ull);
                                            u64 r47 = Fn_71003DB6D0(v247, t256, t257);
                                            m464 = r47;
                                        }
                                        m466 = m464;
                                        m470 = m463;
                                        goto tail8;
                                    }
                                    tail8:;
                                    {
                                        m473 = 0x1;
                                        m471 = m466;
                                        m475 = m470;
                                        goto tail10;
                                    }
                                    tail10:;
                                    m478 = m473;
                                    m476 = m471;
                                    m480 = m475;
                                }
                                u32 m481;
                                u32 t259 = __atomic_sub_fetch((u32*)((u8*)v213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m481 = t259;
                                u64 m483;
                                if ((s32)m481 <= (s32)0x0u) {
                                    u64 v248 = At<u64>((void*)v213, 0x0);
                                    u64 v249 = At<u64>((void*)v248, 0x8);
                                    u64 r48 = ((u64 (*)(u64))v249)(v213);
                                    m483 = r48;
                                } else {
                                    m483 = m476;
                                }
                                u64 v250 = At<u64>(frame, 0x50);
                                if (((m478 >> 0) & 1) != 0) {
                                    u64 nl27 = m483;
                                    u64 nl28 = (u64)t221;
                                    u64 nl29 = v250;
                                    u64 nl30 = 0x28;
                                    u64 nl31 = m480;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l29 = nl29;
                                    l30 = nl30;
                                    l31 = nl31;
                                    continue;
                                } else {
                                    m485 = m483;
                                    m490 = m480;
                                    m488 = v250;
                                    break;
                                }
                            }
                        }
                    }
                }
                u64 v251 = At<u64>(frame, 0x1498);
                u64 v252 = (u64)(s32)At<u32>(frame, 0x1490);
                u64 m500;
                u64 m498;
                if ((u32)v252 != 0) {
                    u64 t262 = (u64)(v251 + (u64)(s64)(s32)(u32)v252 * (u64)(s64)(s32)0x28u);
                    u64 m497;
                    u64 l42 = m485;
                    u64 l43 = v251;
                    for (;;) {
                        u64 v253 = At<u64>((void*)l43, 0x18);
                        u32 m492;
                        u32 t264 = __atomic_sub_fetch((u32*)((u8*)v253 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m492 = t264;
                        u64 m493;
                        if ((s32)m492 <= (s32)0x0u) {
                            u64 v254 = At<u64>((void*)l43, 0x18);
                            u64 v255 = At<u64>((void*)v254, 0x0);
                            u64 v256 = At<u64>((void*)v255, 0x8);
                            u64 r49 = ((u64 (*)(u64, u64, f32))v256)(v254, JUNK_X(1), JUNK_S(0));
                            m493 = r49;
                        } else {
                            m493 = l42;
                        }
                        u64 v257 = At<u64>((void*)l43, 0x8);
                        u32 m495;
                        u32 t268 = __atomic_sub_fetch((u32*)((u8*)v257 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m495 = t268;
                        u64 m496;
                        if ((s32)m495 <= (s32)0x0u) {
                            u64 v258 = At<u64>((void*)l43, 0x8);
                            u64 v259 = At<u64>((void*)v258, 0x0);
                            u64 v260 = At<u64>((void*)v259, 0x8);
                            u64 r50 = ((u64 (*)(u64, u64, f32))v260)(v258, JUNK_X(1), JUNK_S(0));
                            m496 = r50;
                        } else {
                            m496 = m493;
                        }
                        if ((u64)((u64)l43 + 0x28) != t262) {
                            u64 nl42 = m496;
                            u64 nl43 = (u64)((u64)l43 + 0x28);
                            l42 = nl42;
                            l43 = nl43;
                            continue;
                        } else {
                            m497 = m496;
                            break;
                        }
                    }
                    u64 v261 = At<u64>(frame, 0x1498);
                    m500 = v261;
                    m498 = m497;
                } else {
                    m500 = v251;
                    m498 = m485;
                }
                u64 m502;
                if (m500 != 0) {
                    u64 v262 = At<u64>(G_710182C348, 0x10);
                    u64 v263 = At<u64>(G_710182C348, 0);
                    u64 t271 = (u64)(m500 - v263);
                    u64 t272 = (u64)(t271 >> 17);
                    u64 t273 = (u64)(t272 & 0x7FFFFFFFFFF8ull);
                    u64 t274 = (u64)((u8*)v262) + t273;
                    u64 v264 = At<u64>((void*)t274, 0x0);
                    u64 v265 = At<u64>(G_710182C368, 0);
                    u64 t275 = (u64)((v264 == 0x0ull) ? v265 : v264);
                    u64 m501;
                    if (t275 == 0) {
                        m501 = t275;
                    } else {
                        u64 v266 = At<u64>((void*)t275, 0x0);
                        u64 v267 = At<u64>((void*)v266, 0x30);
                        u64 r51 = ((u64 (*)(u64, u64, f32))v267)(t275, m500, JUNK_S(0));
                        m501 = r51;
                    }
                    m502 = m501;
                } else {
                    m502 = m498;
                }
                u32 v268 = At<u32>(frame, 0xA88);
                if (!((s32)v268 < (s32)0x1u)) {
                    u64 l44 = m502;
                    u64 l45 = 0x0;
                    for (;;) {
                        u64 t276 = (u64)((u64)(u64)((frame + 0xA90)) + l45 * 0x28ull);
                        u64 v269 = At<u64>((void*)t276, 0x18);
                        u32 m503;
                        u32 t278 = __atomic_sub_fetch((u32*)((u8*)v269 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m503 = t278;
                        u64 m505;
                        if ((s32)m503 <= (s32)0x0u) {
                            u64 v270 = At<u64>((void*)t276, 0x18);
                            u64 v271 = At<u64>((void*)v270, 0x0);
                            u64 v272 = At<u64>((void*)v271, 0x8);
                            u64 r52 = ((u64 (*)(u64, u64, f32))v272)(v270, JUNK_X(1), JUNK_S(0));
                            m505 = r52;
                        } else {
                            m505 = l44;
                        }
                        u64 t281 = (u64)((u64)(u64)((frame + 0xA90)) + l45 * 0x28ull);
                        u64 v273 = At<u64>((void*)t281, 0x8);
                        u32 m506;
                        u32 t283 = __atomic_sub_fetch((u32*)((u8*)v273 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m506 = t283;
                        u64 m508;
                        if ((s32)m506 <= (s32)0x0u) {
                            u64 v274 = At<u64>((void*)t281, 0x8);
                            u64 v275 = At<u64>((void*)v274, 0x0);
                            u64 v276 = At<u64>((void*)v275, 0x8);
                            u64 r53 = ((u64 (*)(u64, u64, f32))v276)(v274, JUNK_X(1), JUNK_S(0));
                            m508 = r53;
                        } else {
                            m508 = m505;
                        }
                        u64 v277 = (u64)(s32)At<u32>(frame, 0xA88);
                        if ((s64)(u64)((u64)l45 + 0x1) < (s64)v277) {
                            u64 nl44 = m508;
                            u64 nl45 = (u64)((u64)l45 + 0x1);
                            l44 = nl44;
                            l45 = nl45;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m519 = m490;
                m517 = m488;
            }
            u32 m521;
            u32 t287 = __atomic_sub_fetch((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m521 = t287;
            if ((s32)m521 <= (s32)0x0u) {
                u64 v278 = At<u64>(frame, 0x28);
                u64 v279 = At<u64>((void*)v278, 0x0);
                u64 v280 = At<u64>((void*)v279, 0x8);
                ((void (*)(u64, u64, u64, f32, f32))v280)(v278, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
            }
            u64 v281 = At<u64>(frame, 0x18);
            u32 v282 = At<u32>(frame, 0x14);
            u32 v283 = At<u32>((void*)v281, 0x0);
            u32 t290 = (u32)((v283 == v282) ? 0x1u + 1 : 0x1u);
            u32 t291 = (u32)(((s32)v283 < (s32)0x1u) ? 0x0u : t290);
            m528 = m519;
            m525 = t291;
            m526 = m517;
        }
        u64 v284 = At<u64>(frame, 0xA70);
        u64 v285 = (u64)(s32)At<u32>(frame, 0xA68);
        u64 m534;
        if ((u32)v285 != 0) {
            u64 t292 = (u64)(v284 + (u64)(s64)(s32)(u32)v285 * (u64)(s64)(s32)0x28u);
            u64 l46 = v284;
            for (;;) {
                u64 v286 = At<u64>((void*)l46, 0x18);
                u32 m530;
                u32 t294 = __atomic_sub_fetch((u32*)((u8*)v286 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m530 = t294;
                if ((s32)m530 <= (s32)0x0u) {
                    u64 v287 = At<u64>((void*)l46, 0x18);
                    u64 v288 = At<u64>((void*)v287, 0x0);
                    u64 v289 = At<u64>((void*)v288, 0x8);
                    ((void (*)(u64, u64, u64, f32, f32))v289)(v287, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
                }
                u64 v290 = At<u64>((void*)l46, 0x8);
                u32 m532;
                u32 t298 = __atomic_sub_fetch((u32*)((u8*)v290 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m532 = t298;
                if ((s32)m532 <= (s32)0x0u) {
                    u64 v291 = At<u64>((void*)l46, 0x8);
                    u64 v292 = At<u64>((void*)v291, 0x0);
                    u64 v293 = At<u64>((void*)v292, 0x8);
                    ((void (*)(u64, u64, u64, f32, f32))v293)(v291, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
                }
                if ((u64)((u64)l46 + 0x28) != t292) {
                    l46 = (u64)((u64)l46 + 0x28);
                    continue;
                } else {
                    break;
                }
            }
            u64 v294 = At<u64>(frame, 0xA70);
            m534 = v294;
        } else {
            m534 = v284;
        }
        if (m534 != 0) {
            u64 v295 = At<u64>(G_710182C348, 0x10);
            u64 v296 = At<u64>(G_710182C348, 0);
            u64 t301 = (u64)(m534 - v296);
            u64 t302 = (u64)(t301 >> 17);
            u64 t303 = (u64)(t302 & 0x7FFFFFFFFFF8ull);
            u64 t304 = (u64)((u8*)v295) + t303;
            u64 v297 = At<u64>((void*)t304, 0x0);
            u64 v298 = At<u64>(G_710182C368, 0);
            u64 t305 = (u64)((v297 == 0x0ull) ? v298 : v297);
            if (!(t305 == 0)) {
                u64 v299 = At<u64>((void*)t305, 0x0);
                u64 v300 = At<u64>((void*)v299, 0x30);
                ((void (*)(u64, u64, u64, f32, f32))v300)(t305, m534, JUNK_X(2), JUNK_S(0), JUNK_S(1));
            }
        }
        u32 v301 = At<u32>(frame, 0x60);
        if (!((s32)v301 < (s32)0x1u)) {
            u64 l47 = 0x0;
            for (;;) {
                u64 t306 = (u64)(m528 + l47 * 0x28ull);
                u64 v302 = At<u64>((void*)t306, 0x18);
                u32 m536;
                u32 t308 = __atomic_sub_fetch((u32*)((u8*)v302 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m536 = t308;
                if ((s32)m536 <= (s32)0x0u) {
                    u64 v303 = At<u64>((void*)t306, 0x18);
                    u64 v304 = At<u64>((void*)v303, 0x0);
                    u64 v305 = At<u64>((void*)v304, 0x8);
                    ((void (*)(u64, u64, u64, f32, f32))v305)(v303, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
                }
                u64 t311 = (u64)(m528 + l47 * 0x28ull);
                u64 v306 = At<u64>((void*)t311, 0x8);
                u32 m538;
                u32 t313 = __atomic_sub_fetch((u32*)((u8*)v306 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m538 = t313;
                if ((s32)m538 <= (s32)0x0u) {
                    u64 v307 = At<u64>((void*)t311, 0x8);
                    u64 v308 = At<u64>((void*)v307, 0x0);
                    u64 v309 = At<u64>((void*)v308, 0x8);
                    ((void (*)(u64, u64, u64, f32, f32))v309)(v307, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
                }
                u64 v310 = (u64)(s32)At<u32>(frame, 0x60);
                if ((s64)(u64)((u64)l47 + 0x1) < (s64)v310) {
                    l47 = (u64)((u64)l47 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 m568;
        if (m525 == 0x2u) {
            u64 v311 = At<u64>(frame, 0x18);
            u64 v312 = At<u64>((void*)v311, 0x420);
            u64 v313 = At<u64>((void*)v312, 0x0);
            u64 v314 = At<u64>((void*)v312, 0x8);
            __atomic_add_fetch((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v315 = At<u64>((void*)m526, 0x48);
            if (v315 != 0) {
                u64 l48 = v315;
                for (;;) {
                    u64 v316 = At<u64>((void*)l48, 0x10);
                    At<u64>(frame, 0xA80) = v313;
                    At<u64>(frame, 0xA88) = v314;
                    __atomic_add_fetch((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v317 = At<u64>(frame, 0x14B8);
                    Fn_71003DC304((u8*)l48 + 0x18, v317, (frame + 0xA80));
                    u64 v318 = At<u64>(frame, 0xA88);
                    u32 m549;
                    u32 t325 = __atomic_sub_fetch((u32*)((u8*)v318 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m549 = t325;
                    if ((s32)m549 <= (s32)0x0u) {
                        u64 v319 = At<u64>(frame, 0xA88);
                        u64 v320 = At<u64>((void*)v319, 0x0);
                        u64 v321 = At<u64>((void*)v320, 0x8);
                        ((void (*)(u64))v321)(v319);
                    }
                    if (v316 == 0) {
                        break;
                    } else {
                        l48 = v316;
                        continue;
                    }
                }
            }
            u32 m564;
            u32 t329 = __atomic_sub_fetch((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m564 = t329;
            if ((s32)m564 <= (s32)0x0u) {
                u64 v322 = At<u64>((void*)v314, 0x0);
                u64 v323 = At<u64>((void*)v322, 0x8);
                ((void (*)(u64, u64, u64, f32, f32))v323)(v314, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
            }
            m568 = 0x2;
        } else {
            m568 = m525;
        }
        m571 = m568;
    }
    return m571;
}
