// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: REAL-EQUAL with tools/synth/Spawn388B14.py (93 % / 93 %; the descriptor builder's failure flag comes
// through its 9th, stack argument). Not reached: the growth of the connection copy and one release path.
#include "types.h"
#include "util/InlineRelease.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D181C[] __asm__("g_71013D181C") __attribute__((aligned(4)));
extern u8 G_71017D5A68[] __asm__("g_71017D5A68");
Pair2 Fn_71001453D0(void*, u64) __asm__("Fn_71001453D0");
Pair2 Fn_71002113D4(u64, void*, u64) __asm__("Fn_71002113D4");
u64 Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
u64 Fn_710038927C(u64) __asm__("Fn_710038927C");
void Fn_710038A00C(void*, u32, void*, void*, void*, u32, void*, void*, void*) __asm__("Fn_710038A00C");
u64 Fn_710038A9C8(void*, void*) __asm__("Fn_710038A9C8");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_IndexPool199FB0_Take(void*) __asm__("_ZN15IndexPool199FB04TakeEv");
void Fn_Init3893A8(u64, void*, void*, u64, u64) __asm__("_Z10Init3893A8P9Obj3893A8PhS1_S1_m");
Floats4f Fn_Init389500(void*, void*, u64, u64) __asm__("_Z10Init389500P9Obj389500PhS1_m");
void Fn_RegisterObject2111F8(u64, u64) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
Pair2 Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj388B14 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xCF];
    u8 mUnk10B;  // 0x10B
};

void Init388B14(Obj388B14* self, u8* a1, u64 a2, u8* a3);

// 0x7100388B14
void Init388B14(Obj388B14* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x130];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>(a3, 0x8);
    u32 v2 = (u32)At<u8>((void*)v0, 0xAB);
    if ((v2 != 0x0u) ? v1 == 0x0ull : 1) {
        return;
    } else {
        At<u64>(frame, 0x8) = a2;
        At<void*>(frame, 0x10) = (u8*)a1 + 0x38;
        Pair2 p0 = Fn_IndexPool199FB0_Take((u8*)a1 + 0x38);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v3 = At<u64>(a3, 0x8);
        if (!(v3 == 0)) {
            u64 v4 = At<u64>(a3, 0x0);
            u64 t0 = (u64)(v4 + (v3 << 2));
            u64 l2 = v4;
            for (;;) {
                u32 v5 = At<u32>((void*)l2, 0x0);
                if (!((u32)(v5 + 0x1u) == 0)) {
                    u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                    u64 v6 = At<u64>((void*)t3, 0x0);
                    if (!(v6 == 0)) {
                        u32 v7 = At<u32>((void*)v6, 0x18);
                        if (!(v7 != v5)) {
                            u64 v8 = At<u64>((void*)v6, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64))v9)(v6);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            if (!((u32)r1 != 0x749749F1u)) {
                                u64 r2 = Fn_710038927C(v6);
                                Floats4f r3 = Fn_Init389500(self, a1, r2, (u64)(u32)r0);
                                u64 xj3_1 = JUNK_X(1);
                                u64 v10 = (u64)(s32)At<u32>((void*)v6, 0xA8);
                                if (!((u32)v10 == 0)) {
                                    u64 v11 = At<u64>((void*)v6, 0xB0);
                                    u64 t4 = (u64)(v10 << 2);
                                    u8* l9 = (u8*)(v11);
                                    u8* e8 = (u8*)((u64)(l9 + (t4)));
                                    for (;;) {
                                        u32 v12 = At<u32>(l9, 0x0);
                                        if (!((u32)(v12 + 0x1u) == 0)) {
                                            u64 t5 = (u64)((u64)v12 & 0x1FFFFull);
                                            u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
                                            u64 v13 = At<u64>((void*)t7, 0x0);
                                            if (!(v13 == 0)) {
                                                u32 v14 = At<u32>((void*)v13, 0x18);
                                                if (!(v14 != v12)) {
                                                    u64 r4 = Fn_710038927C(v13);
                                                    Pair2 p5 = ((Pair2 (*)(void*, void*, u64, u64))Fn_Init389500)(self, a1, r4, (u64)(u32)r0);
                                                    u64 y5 = p5.y;
                                                }
                                            }
                                        }
                                        u8* nl9 = l9 + 0x4;
                                        if (nl9 != e8) {
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if ((u64)((u64)l2 + 0x4) != t0) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v15 = self->mUnk10;
        u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x30);
        u64 m67;
        u64 v17 = At<u64>((void*)v15, 0x38);
        u64 t9 = (u64)(v16 << 6);
        u8* e12 = (u8*)((u64)((u8*)v17 + (t9)));
        if ((u8*)v17 != e12) {
            u64 v18 = At<u64>(frame, 0x8);
            u32 m49;
            u64 l10 = 0x0;
            u8* l11 = (u8*)(v17);
            for (;;) {
                u32 v19 = At<u32>(l11, 0x0);
                u32 t10 = (u32)((v19 == 0xCE312774u) ? (u32)l10 + 1 : (u32)l10);
                u8* nl11 = l11 + 0x40;
                if (nl11 != e12) {
                    u64 nl10 = (u64)t10;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m49 = t10;
                    break;
                }
            }
            At<u64>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0xC0) = 0x0;
            At<u64>(frame, 0xA8) = 0x0;
            At<u64>(frame, 0xB0) = 0x0;
            if (!(m49 == 0)) {
                Pair2 p6 = Fn_71001453D0((frame + 0xA8), (u64)m49);
                u64 y6 = p6.y;
                u64 v20 = self->mUnk10;
                u64 v21 = (u64)(s32)At<u32>((void*)v20, 0x30);
                if (!((u32)v21 == 0)) {
                    u64 v22 = At<u64>((void*)v20, 0x38);
                    u64 t12 = (u64)(v22 + (v21 << 6));
                    u64 l14 = v22;
                    for (;;) {
                        u32 v23 = At<u32>((void*)l14, 0x0);
                        if (!(v23 != 0xCE312774u)) {
                            u32 v24 = At<u32>(frame, 0xB8);
                            u32 v25 = At<u32>(frame, 0xBC);
                            u32 m53;
                            if ((s32)v24 >= (s32)v25) {
                                u32 t13 = (u32)(v25 << 1);
                                u32 t14 = (u32)((v25 == 0x0u) ? 0x4u : t13);
                                u64 t15 = (u64)(s32)t14;
                                Pair2 p7 = Fn_71001453D0((frame + 0xA8), t15);
                                u64 y7 = p7.y;
                                u32 v26 = At<u32>(frame, 0xB8);
                                m53 = v26;
                            } else {
                                m53 = v24;
                            }
                            u64 v27 = At<u64>(frame, 0xC0);
                            u32 t16 = (u32)(m53 + 0x1u);
                            u64 t17 = (u64)(s32)m53;
                            At<u32>(frame, 0xB8) = t16;
                            u64 v28 = At<u64>((void*)l14, 0x10);
                            u64 v29 = At<u64>((void*)l14, 0x17);
                            u64 t18 = (u64)(v27 + (t17 << 6));
                            u64 v30 = At<u64>((void*)l14, 0x0);
                            u64 v31 = At<u64>((void*)l14, 0x8);
                            At<u64>((void*)t18, 0x17) = v29;
                            At<u64>((void*)t18, 0x8) = v31;
                            At<u64>((void*)t18, 0x10) = v28;
                            At<u64>((void*)t18, 0x0) = v30;
                            u64 v32 = At<u64>((void*)l14, 0x20);
                            At<u64>((void*)t18, 0x20) = v32;
                            u64 v33 = At<u64>((void*)l14, 0x28);
                            At<u64>((void*)t18, 0x28) = v33;
                            __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v34 = At<u64>((void*)l14, 0x30);
                            At<u64>((void*)t18, 0x30) = v34;
                            u64 v35 = At<u64>((void*)l14, 0x38);
                            At<u64>((void*)t18, 0x38) = v35;
                            __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v36 = At<u64>(frame, 0xC0);
                            u64 v37 = (u64)(s32)At<u32>(frame, 0xB8);
                            u64 t27 = (u64)(v36 + (v37 << 6));
                            u32 v38 = At<u32>(G_71013D181C, 0);
                            At<u32>((void*)t27, -0x40) = v38;
                        }
                        if ((u64)((u64)l14 + 0x40) != t12) {
                            u64 nl14 = (u64)((u64)l14 + 0x40);
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            m67 = v18;
        } else {
            u64 v39 = At<u64>(frame, 0x8);
            At<u64>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0xC0) = 0x0;
            At<u64>(frame, 0xA8) = 0x0;
            At<u64>(frame, 0xB0) = 0x0;
            m67 = v39;
        }
        u64 v40 = self->mUnk20;
        At<u64>(frame, 0x98) = 0x0;
        At<u64>(frame, 0xA0) = 0x0;
        At<u64>(frame, 0x88) = 0x0;
        At<u64>(frame, 0x90) = 0x0;
        u64 r8 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u32>((void*)r8, 0x8) = 0x0;
        At<u16>((void*)r8, 0xC) = 0x101;
        At<u32>((void*)r8, 0xE) = 0x0;
        At<void*>((void*)r8, 0x0) = G_71017D5A68;
        u64 v41 = self->mUnk30;
        f32 v42 = At<f32>((void*)v41, 0x5C);
        u32 v43 = At<u32>((void*)v41, 0x60);
        u32 v44 = (u32)At<u16>((void*)v41, 0x64);
        At<u32>((void*)r8, 0xC) = v43;
        At<u16>((void*)r8, 0x10) = (u16)v44;
        At<f32>((void*)r8, 0x8) = v42;
        At<u64>(frame, 0x20) = r8;
        u64 v45 = self->mUnk30;
        u64 v46 = At<u64>((void*)v40, 0x90);
        u32 v47 = (u32)At<u8>((void*)m67, 0x86);
        At<u8>(frame, 0x18) = 0x1;
        Fn_710038A00C((frame + 0x28), (u64)(u32)r0, (u8*)v45 + 0x68, (u8*)v46 + 0x10, (u8*)v46 + 0x10, (u64)v47, (frame + 0xA8), (frame + 0x88), (frame + 0x18));
        u32 v48 = (u32)At<u8>(frame, 0x18);
        if (v48 != 0) {
            u64 v49 = At<u64>(frame, 0x20);
            if (!(v49 == 0)) {
                u64 v50 = At<u64>((void*)v49, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x8);
                ((void (*)(u64))v51)(v49);
            }
        }
        u32 v52 = At<u32>((void*)m67, 0x18);
        u64 m87;
        u64 m84;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v52);
        if (!ent0) {
            m84 = 0x0;
        } else {
            u64 m82;
            u64 m81;
            u64 v53 = (u64)ent0;
            m81 = v53;
            m82 = m81;
            m84 = m82;
        }
        m87 = m84;
        u64 r11 = Fn__ZnwmPKcPv(0x140, G_71013B3A56, 0x0);
        u32 v56 = (u32)At<u16>((void*)m67, 0x14);
        Fn_Init3893A8(r11, (frame + 0x28), a3, m87, (u64)v56);
        u64 v57 = self->mUnk30;
        u32 v58 = (u32)At<u8>((void*)v57, 0x9D);
        if (v58 != 0) {
            u32 v59 = self->mUnk18;
            At<u32>((void*)r11, 0xE8) = v59;
            u64 v60 = At<u64>(a3, 0x8);
            u64 m93;
            if ((s32)(u32)v60 < (s32)0x1u) {
                m93 = 0x0;
            } else {
                u64 v61 = At<u64>(a3, 0x0);
                u64 t32 = (u64)(v60 << 2);
                u64 t33 = (u64)(t32 & 0x3FFFFFFFCull);
                u64 r13 = Fn_AllocTagged(t33, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 l15 = 0x0;
                for (;;) {
                    u64 t34 = (u64)((u8*)v61) + l15;
                    u32 v62 = At<u32>((void*)t34, 0x0);
                    u64 t35 = (u64)((u8*)r13) + l15;
                    At<u32>((void*)t35, 0x0) = v62;
                    if (t32 != (u64)((u64)l15 + 0x4)) {
                        l15 = (u64)((u64)l15 + 0x4);
                        continue;
                    } else {
                        break;
                    }
                }
                m93 = r13;
            }
            u64 v63 = At<u64>((void*)r11, 0xC0);
            At<u32>((void*)r11, 0xB8) = 0x0;
            if (v63 != 0) {
                HeapFree((void*)v63);
            }
            At<u32>((void*)r11, 0xB8) = (u32)v60;
            At<u32>((void*)r11, 0xBC) = (u32)v60;
            At<u64>((void*)r11, 0xC0) = m93;
        }
        u32 v70 = self->mUnk38;
        At<u32>((void*)r11, 0xEC) = v70;
        u32 v71 = (u32)self->mUnk10B;
        if (v71 != 0) {
            u64 r15 = Fn_710038A9C8(self, a1);
            if (!(r15 == 0)) {
                u32 v72 = At<u32>((void*)r15, 0x18);
                At<u32>((void*)r11, 0xF0) = v72;
            }
        }
        u64 v73 = At<u64>(frame, 0x10);
        Fn_RegisterObject2111F8(v73, r11);
        u32 v74 = At<u32>((void*)r11, 0x18);
        Pair2 p17 = Fn_71002113D4(v40, a1, (u64)v74);
        u64 y17 = p17.y;
        u32 v75 = (u32)At<u8>(frame, 0x78);
        if (v75 != 0) {
            u64 v76 = At<u64>(frame, 0x80);
            if (!(v76 == 0)) {
                u64 v77 = At<u64>((void*)v76, 0x0);
                u64 v78 = At<u64>((void*)v77, 0x8);
                Pair2 p18 = ((Pair2 (*)(u64))v78)(v76);
                u64 y18 = p18.y;
            }
        }
        u32 v79 = (u32)At<u8>(frame, 0x68);
        if (v79 != 0) {
            u64 v80 = At<u64>(frame, 0x70);
            if (!(v80 == 0)) {
                Pair2 p19 = Fn_SharedArrays_D1Ev(v80);
                u64 y19 = p19.y;
                HeapFree((void*)v80);
            }
        }
        ReleaseRefAt((u8*)frame + 0x30);
        u64 v91 = At<u64>(frame, 0xA0);
        u64 v92 = (u64)(s32)At<u32>(frame, 0x98);
        u64 m155;
        if ((u32)v92 != 0) {
            u64 t50 = (u64)(v91 + (u64)(s64)(s32)(u32)v92 * (u64)(s64)(s32)0x30u);
            u64 l18 = v91;
            for (;;) {
                ReleaseRefAt((u8*)l18 + 0x20);
                if ((u64)((u64)l18 + 0x30) != t50) {
                    u64 nl18 = (u64)((u64)l18 + 0x30);
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
            u64 v97 = At<u64>(frame, 0xA0);
            m155 = v97;
        } else {
            m155 = v91;
        }
        if (!(m155 == 0)) {
            u64 v98 = At<u64>(frame, 0x90);
            if (v98 != m155) {
                HeapFree((void*)m155);
            }
        }
        u64 v105 = At<u64>(frame, 0xC0);
        u64 v106 = (u64)(s32)At<u32>(frame, 0xB8);
        u64 m174;
        if ((u32)v106 != 0) {
            u64 t60 = (u64)(v105 + (v106 << 6));
            u64 l21 = v105;
            for (;;) {
                ReleaseRefAt((u8*)l21 + 0x38);
                ReleaseRefAt((u8*)l21 + 0x28);
                if ((u64)((u64)l21 + 0x40) != t60) {
                    u64 nl21 = (u64)((u64)l21 + 0x40);
                    l21 = nl21;
                    continue;
                } else {
                    break;
                }
            }
            u64 v115 = At<u64>(frame, 0xC0);
            m174 = v115;
        } else {
            m174 = v105;
        }
        if (!(m174 == 0)) {
            u64 v116 = At<u64>(frame, 0xB0);
            if (v116 != m174) {
                HeapFree((void*)m174);
            }
        }
        u32 v123 = (u32)At<u16>((void*)m67, 0x16);
        if (v123 != 0x1u) {
            return;
        } else {
            u32 v124 = (u32)At<u8>((void*)m67, 0x86);
            if (v124 == 0) {
                Fn_710026DFF8((u8*)self + 0x50, (u8*)r11 + 0x18);
                return;
            } else {
                return;
            }
        }
    }
}

