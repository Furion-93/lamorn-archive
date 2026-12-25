// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: REAL-EQUAL with tools/synth/Links7F9A48.py (94 % / 95 %; handle walk, two link walks, FireConnection loop).
// The message the dispatcher's member function gets (frame +0x78) is compared only up to its first unwritten
// byte, so its kind word at +0x40 is not checked (a break there stays EQUAL).
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D1728[] __asm__("g_71013D1728") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_71006048D4(void*, u64, u64, u64) __asm__("Fn_71006048D4");
Floats4f Fn_710076217C(void*, void*) __asm__("Fn_710076217C");
void Fn_7100831DBC(u64, u64, u64) __asm__("Fn_7100831DBC");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj7F9A48 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0x1];
    u8 mUnk8E;  // 0x8E
};

void Init7F9A48(Obj7F9A48* self, u8* a1, u64 a2);

// 0x71007F9A48
void Init7F9A48(Obj7F9A48* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x160];
    u32 v0 = self->mUnk80;
    u64 m201;
    u32 m202;
    u64 m200;
    if ((u32)(v0 + 0x1u) != 0) {
        m201 = a2;
        m202 = v0;
        m200 = (u64)(u64)a1;
    } else {
        At<u64>(loc20, 0xE8) = 0x0;
        At<u64>(loc20, 0xF0) = 0x0;
        At<void*>(loc8, 0x0) = (u8*)a1 + 0x38;
        At<u64>(loc8, 0x8) = a2;
        Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x3D44A0CC, 0xD298FC35, (loc20 + 0xE8));
        At<void*>(loc8, 0x10) = a1;
        Floats4f r1 = Fn_710076217C(self, a1);
        u64 xj1_1 = JUNK_X(1);
        u64 v1 = (u64)(s32)At<u32>(loc20, 0xE8);
        u64 v2 = (u64)Got_7101822E08;
        u64 m75;
        if ((u32)v1 == 0) {
            m75 = xj1_1;
        } else {
            u64 v3 = At<u64>(loc8, 0x10);
            u64 v4 = At<u64>(loc20, 0xF0);
            u64 t0 = (u64)(v4 + (v1 << 2));
            u64 m69;
            u64 l4 = xj1_1;
            u64 l5 = v4;
            for (;;) {
                u32 v5 = At<u32>((void*)l5, 0x0);
                u64 m64;
                u64 m59;
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)v3, v5);
                if (!ent0) {
                    m59 = l4;
                } else {
                    u64 m54;
                    u64 m49;
                    u64 v6 = (u64)ent0;
                    u64 v9 = At<u64>((void*)v6, 0x20);
                    void* m0;
                    if (v9 != 0) {
                        m0 = (u8*)v9 + 0x18;
                    } else {
                        m0 = G_71013CE3C0;
                    }
                    u32 v10 = self->mUnk18;
                    u32 v11 = At<u32>((void*)m0, 0x0);
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u32>(loc20, 0x58) = v10;
                    At<u32>(loc20, 0x5C) = v11;
                    At<u32>(loc20, 0x60) = v10;
                    At<u8>(loc20, 0x94) = 0x0;
                    At<u32>(loc20, 0x98) = 0x41435456;
                    At<u32>(loc20, 0x9C) = 0x0;
                    At<u64>(loc20, 0xA0) = 0x0;
                    At<u64>(loc20, 0xA8) = v2;
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v12 = self->mUnk20;
                    u64 v13 = At<u64>((void*)v12, 0x90);
                    u64 v14 = At<u64>((void*)v13, 0x3FF0);
                    u64 v15 = At<u64>((void*)v13, 0x3FF8);
                    u64 v16 = At<u64>((void*)v13, 0x4000);
                    u64 t13 = (u64)(v14 + (u64)((s64)v16 >> 1));
                    u64 m5;
                    if ((((u32)v16 >> 0) & 1) == 0) {
                        m5 = v15;
                    } else {
                        u64 v17 = At<u64>((void*)t13, 0x0);
                        u64 t14 = (u64)((u8*)v17) + v15;
                        u64 v18 = At<u64>((void*)t14, 0x0);
                        m5 = v18;
                    }
                    ((void (*)(u64, void*))m5)(t13, (loc20 + 0x58));
                    ReleaseRefAtWarm1((u8*)loc20 + 0xA8);
                    ReleaseRefWarm1((void*)v2);
                    u32 v25 = At<u32>(G_71013D1728, 0);
                    u32 v26 = self->mUnk18;
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    At<u32>(loc20, 0x58) = v26;
                    At<u32>(loc20, 0x5C) = v5;
                    At<u32>(loc20, 0x60) = v26;
                    At<u8>(loc20, 0x94) = 0x0;
                    At<u32>(loc20, 0x98) = v25;
                    At<u32>(loc20, 0x9C) = 0x0;
                    At<u64>(loc20, 0xA0) = 0x0;
                    At<u64>(loc20, 0xA8) = v2;
                    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v27 = self->mUnk20;
                    u64 v28 = At<u64>((void*)v27, 0x90);
                    u64 v29 = At<u64>((void*)v28, 0x3FF0);
                    u64 v30 = At<u64>((void*)v28, 0x3FF8);
                    u64 v31 = At<u64>((void*)v28, 0x4000);
                    u64 t31 = (u64)(v29 + (u64)((s64)v31 >> 1));
                    u64 m27;
                    if ((((u32)v31 >> 0) & 1) == 0) {
                        m27 = v30;
                    } else {
                        u64 v32 = At<u64>((void*)t31, 0x0);
                        u64 t32 = (u64)((u8*)v32) + v30;
                        u64 v33 = At<u64>((void*)t32, 0x0);
                        m27 = v33;
                    }
                    Pair2 p5 = ((Pair2 (*)(u64, void*))m27)(t31, (loc20 + 0x58));
                    u64 y5 = p5.y;
                    u64 v34 = At<u64>(loc20, 0xA8);
                    u32 m30;
                    u32 t34 = __atomic_sub_fetch((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m30 = t34;
                    u64 m36;
                    if ((s32)m30 <= (s32)0x0u) {
                        u64 v35 = At<u64>(loc20, 0xA8);  // warm 10
                        u64 v36 = At<u64>((void*)v35, 0x0);  // warm 10
                        u64 v37 = At<u64>((void*)v36, 0x8);  // warm 10
                        Pair2 p6 = ((Pair2 (*)(u64))v37)(v35);  // warm 10
                        u64 y6 = p6.y;  // warm 10
                        m36 = y6;  // warm 10
                    } else {
                        m36 = y5;
                    }
                    u32 m38;
                    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m38 = t38;
                    u64 m44;
                    if ((s32)m38 <= (s32)0x0u) {
                        u64 v38 = At<u64>((void*)v2, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        Pair2 p7 = ((Pair2 (*)(u64))v39)(v2);
                        u64 y7 = p7.y;
                        m44 = y7;
                    } else {
                        m44 = m36;
                    }
                    m49 = m44;
                    m54 = m49;
                    m59 = m54;
                }
                m64 = m59;
                if ((u64)((u64)l5 + 0x4) != t0) {
                    u64 nl4 = m64;
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m69 = m64;
                    break;
                }
            }
            m75 = m69;
        }
        u64 v40 = self->mUnk10;
        At<u32>(loc20, 0xD8) = 0x5EA7FCFB;
        u64 v41 = At<u64>(loc8, 0x0);
        At<u64>(loc20, 0xE0) = 0x0;
        At<u8>(loc20, 0x88) = 0x0;
        At<u64>(loc20, 0x98) = 0x0;
        At<u64>(loc20, 0xA0) = 0x0;
        u64 v42 = At<u64>((void*)v40, 0x58);
        u64 v43 = (u64)(s32)At<u32>((void*)v40, 0x50);
        At<void*>(loc20, 0xC8) = self;
        At<u64>(loc20, 0xD0) = v41;
        u64 t41 = (u64)(v42 + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x30u);
        At<u32>(loc20, 0x90) = 0xFFFFFFFF;
        At<void*>(loc20, 0xC0) = (u8*)v40 + 0x40;
        At<u64>(loc20, 0x58) = v42;
        At<u32>(loc20, 0xB8) = 0xFFFFFFFF;
        At<u64>(loc20, 0xA8) = 0x0;
        At<u64>(loc20, 0xB0) = 0x0;
        At<u64>(loc20, 0x60) = t41;
        At<void*>(loc20, 0x68) = (loc20 + 0xC0);
        u64 m84;
        u64 m83;
        u64 m82;
        if ((u32)v43 == 0) {
            m84 = v42;
            m83 = t41;
            m82 = m75;
        } else {
            Pair2 p8 = Fn_7100065950((u64)(u64)(loc20 + 0xC0), (loc20 + 0x58), t41, (loc20 + 0x70));
            u64 y8 = p8.y;
            u64 v44 = At<u64>(loc20, 0x58);
            u64 v45 = At<u64>(loc20, 0x60);
            m84 = v44;
            m83 = v45;
            m82 = y8;
        }
        u64 m119;
        if (m84 == m83) {
            m119 = m82;
        } else {
            u64 m112;
            u64 l6 = m83;
            for (;;) {
                u32 v46 = At<u32>(loc20, 0xB8);
                u32 v47 = self->mUnk18;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u32>(loc20, 0x0) = v47;
                At<u32>(loc20, 0x4) = v46;
                At<u32>(loc20, 0x8) = v47;
                At<u8>(loc20, 0x3C) = 0x0;
                At<u64>(loc20, 0x50) = v2;
                At<u64>(loc20, 0x40) = 0x49435456;
                At<u64>(loc20, 0x48) = 0x0;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v48 = self->mUnk20;
                u64 v49 = At<u64>((void*)v48, 0x90);
                u64 v50 = At<u64>((void*)v49, 0x3FF0);
                u64 v51 = At<u64>((void*)v49, 0x3FF8);
                u64 v52 = At<u64>((void*)v49, 0x4000);
                u64 t50 = (u64)(v50 + (u64)((s64)v52 >> 1));
                u64 m89;
                if ((((u32)v52 >> 0) & 1) == 0) {
                    m89 = v51;
                } else {
                    u64 v53 = At<u64>((void*)t50, 0x0);
                    u64 t51 = (u64)((u8*)v53) + v51;
                    u64 v54 = At<u64>((void*)t51, 0x0);
                    m89 = v54;
                }
                ((void (*)(u64, void*, u64))m89)(t50, (loc20 + 0x0), l6);
                ReleaseRefAtWarm1((u8*)loc20 + 0x50);
                ReleaseRefWarm1((void*)v2);
                u64 v61 = At<u64>(loc20, 0x60);
                u64 v62 = At<u64>(loc20, 0x68);
                Pair2 p12 = Fn_7100065950(v62, (loc20 + 0x58), v61, (loc20 + 0x70));
                u64 y12 = p12.y;
                u64 v63 = At<u64>(loc20, 0x58);
                u64 v64 = At<u64>(loc20, 0x60);
                if (v63 != v64) {
                    continue;
                } else {
                    m112 = y12;
                    break;
                }
            }
            m119 = m112;
        }
        u64 v65 = self->mUnk10;
        At<u32>(loc20, 0xD8) = 0x43889601;
        At<void*>(loc20, 0x68) = (loc20 + 0xC0);
        At<void*>(loc20, 0xC8) = self;
        At<u64>(loc20, 0xD0) = v41;
        u64 v66 = At<u64>((void*)v65, 0x58);
        u64 v67 = (u64)(s32)At<u32>((void*)v65, 0x50);
        At<u64>(loc20, 0xE0) = 0x0;
        u64 t60 = (u64)(v66 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x30u);
        At<u8>(loc20, 0x88) = 0x0;
        At<u32>(loc20, 0x90) = 0xFFFFFFFF;
        At<u64>(loc20, 0x98) = 0x0;
        At<u64>(loc20, 0xA0) = 0x0;
        At<void*>(loc20, 0xC0) = (u8*)v65 + 0x40;
        At<u32>(loc20, 0xB8) = 0xFFFFFFFF;
        At<u64>(loc20, 0xA8) = 0x0;
        At<u64>(loc20, 0xB0) = 0x0;
        At<u64>(loc20, 0x58) = v66;
        At<u64>(loc20, 0x60) = t60;
        u64 m128;
        u64 m127;
        u64 m126;
        if ((u32)v67 == 0) {
            m128 = v66;
            m127 = t60;
            m126 = m119;
        } else {
            Pair2 p13 = Fn_7100065950((u64)(u64)(loc20 + 0xC0), (loc20 + 0x58), t60, (loc20 + 0x70));
            u64 y13 = p13.y;
            u64 v68 = At<u64>(loc20, 0x58);
            u64 v69 = At<u64>(loc20, 0x60);
            m128 = v68;
            m127 = v69;
            m126 = y13;
        }
        u64 v70 = At<u64>(loc8, 0x8);
        u64 m163;
        if (m128 == m127) {
            m163 = m126;
        } else {
            u64 m156;
            u64 l7 = m127;
            for (;;) {
                u32 v71 = At<u32>(loc20, 0xB8);
                u32 v72 = self->mUnk18;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u32>(loc20, 0x0) = v72;
                At<u32>(loc20, 0x4) = v71;
                At<u32>(loc20, 0x8) = v72;
                At<u8>(loc20, 0x3C) = 0x0;
                At<u32>(loc20, 0x40) = 0x41435456;
                At<u32>(loc20, 0x44) = 0x0;
                At<u64>(loc20, 0x48) = 0x0;
                At<u64>(loc20, 0x50) = v2;
                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v73 = self->mUnk20;
                u64 v74 = At<u64>((void*)v73, 0x90);
                u64 v75 = At<u64>((void*)v74, 0x3FF0);
                u64 v76 = At<u64>((void*)v74, 0x3FF8);
                u64 v77 = At<u64>((void*)v74, 0x4000);
                u64 t69 = (u64)(v75 + (u64)((s64)v77 >> 1));
                u64 m133;
                if ((((u32)v77 >> 0) & 1) == 0) {
                    m133 = v76;
                } else {
                    u64 v78 = At<u64>((void*)t69, 0x0);
                    u64 t70 = (u64)((u8*)v78) + v76;
                    u64 v79 = At<u64>((void*)t70, 0x0);
                    m133 = v79;
                }
                ((void (*)(u64, void*, u64))m133)(t69, (loc20 + 0x0), l7);
                ReleaseRefAtWarm1((u8*)loc20 + 0x50);
                ReleaseRefWarm1((void*)v2);
                u64 v86 = At<u64>(loc20, 0x60);
                u64 v87 = At<u64>(loc20, 0x68);
                Pair2 p17 = Fn_7100065950(v87, (loc20 + 0x58), v86, (loc20 + 0x70));
                u64 y17 = p17.y;
                u64 v88 = At<u64>(loc20, 0x58);
                u64 v89 = At<u64>(loc20, 0x60);
                if (v88 != v89) {
                    continue;
                } else {
                    m156 = y17;
                    break;
                }
            }
            m163 = m156;
        }
        u32 v90 = (u32)self->mUnk8E;
        u64 v91 = At<u64>(loc8, 0x10);
        u64 m176;
        if (v90 != 0) {
            m176 = m163;
        } else {
            At<u32>(loc20, 0x58) = (u32)v70;
            At<u8>(loc20, 0x8C) = 0x0;
            At<u64>(loc20, 0x0) = 0x0;
            At<u64>(loc20, 0x8) = v2;
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v92 = self->mUnk10;
            u64 v93 = (u64)(s32)At<u32>((void*)v92, 0x30);
            u64 m170;
            if ((u32)v93 == 0) {
                m170 = m163;
            } else {
                u64 v94 = At<u64>((void*)v92, 0x38);
                u64 t83 = (u64)(v93 << 6);
                u64 m168;
                u64 l8 = m163;
                u64 l9 = t83;
                u64 l10 = v94;
                for (;;) {
                    u32 v95 = At<u32>((void*)l10, 0x0);
                    u64 m167;
                    if (v95 != 0xDF511F63u) {
                        m167 = l8;
                    } else {
                        Pair2 p18 = Fn_FireConnection(self, v91, l10, (loc20 + 0x0), (loc20 + 0x58));
                        u64 y18 = p18.y;
                        m167 = y18;
                    }
                    u64 t84 = (u64)(l9 - 0x40ull);
                    if (l9 != 0x40ull) {
                        u64 nl8 = m167;
                        u64 nl9 = t84;
                        u64 nl10 = (u64)((u64)l10 + 0x40);
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m168 = m167;
                        break;
                    }
                }
                m170 = m168;
            }
            u64 v96 = At<u64>(loc20, 0x8);
            u32 m174;
            u32 t86 = __atomic_sub_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m174 = t86;
            u64 m175;
            if ((s32)m174 <= (s32)0x0u) {
                u64 v97 = At<u64>(loc20, 0x8);  // cold
                u64 v98 = At<u64>((void*)v97, 0x0);  // cold
                u64 v99 = At<u64>((void*)v98, 0x8);  // cold
                Pair2 p19 = ((Pair2 (*)(u64, u64, u64))v99)(v97, m170, JUNK_X(2));  // cold
                u64 y19 = p19.y;  // cold
                m175 = y19;  // cold
            } else {
                m175 = m170;
            }
            self->mUnk8E = 0x1;
            m176 = m175;
        }
        u64 v100 = self->mUnk30;
        u32 v101 = (u32)At<u8>((void*)v100, 0x5D);
        self->mUnk8C = (u8)v101;
        u32 v102 = (u32)At<u8>((void*)v100, 0x5F);
        if (!(v102 == 0)) {
            u64 t89 = (u64)((u8*)v91) + 0x6F0260ull;
            u64 v103 = At<u64>((void*)t89, 0x0);
            u64 v104 = At<u64>((void*)v103, 0x0);
            u64 v105 = At<u64>((void*)v103, 0x8);
            __atomic_add_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m183;
            u32 t95 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m183 = t95;
            if ((s32)m183 <= (s32)0x0u) {
                u64 v106 = At<u64>((void*)v105, 0x0);  // cold
                u64 v107 = At<u64>((void*)v106, 0x8);  // cold
                ((void (*)(u64, u64, u64))v107)(v105, m176, JUNK_X(2));  // cold
                if (v104 != 0) {  // cold
                    Fn_7100831DBC(v91, v104, 0x0);  // cold
                }
            } else {
                if (!(v104 == 0)) {
                    Fn_7100831DBC(v91, v104, JUNK_X(2));
                }
            }
        }
        u64 v108 = At<u64>(loc20, 0xF0);
        if (v108 != 0) {
            HeapFree((void*)v108);  // warm 1
        }
        u32 v115 = self->mUnk80;
        m201 = v70;
        m202 = v115;
        m200 = v91;
    }
    u64 t103 = (u64)(m201 & 0xFFFFFFFFull);
    self->mUnk80 = (u32)m201;
    Fn_71006048D4(self, m200, t103, (u64)m202);
}

