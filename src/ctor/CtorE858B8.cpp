// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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

extern u8 G_71003286F0[] __asm__("g_71003286F0");
extern u8 G_7100475098[] __asm__("g_7100475098");
extern u8 G_7100E84FB4[] __asm__("g_7100E84FB4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7988[] __asm__("g_71017B7988");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823E38[];  // GOT entry 0x7101823E38
extern ENGINE_API u8 Got_7101823E40[];  // GOT entry 0x7101823E40
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u64 G_710187C9A0 __asm__("g_710187C9A0");
u64 Fn_710002B3E8(u64, void*, void*, u64) __asm__("Fn_710002B3E8");
void Fn_71001738A4(u64, void*) __asm__("Fn_71001738A4");
void Fn_71001BF4B4(u64, u32) __asm__("Fn_71001BF4B4");
u64 Fn_71001BF588(u64, void*, u32, void*) __asm__("Fn_71001BF588");
void Fn_71002B21D0(u64) __asm__("Fn_71002B21D0");
void Fn_71009C32D0(void*, void*) __asm__("Fn_71009C32D0");
Result Fn_7100BAE790(void*, void*) __asm__("Fn_7100BAE790");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_6(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjE858B8 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x58];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x3BC8];
    u32 mUnk3C68;  // 0x3C68
    u8 mPad3C6C[0x4];
    u64 mUnk3C70;  // 0x3C70
    u8 mPad3C78[0x13C];
    u32 mUnk3DB4;  // 0x3DB4
    u8 mPad3DB8[0x20];
    u64 mUnk3DD8;  // 0x3DD8
    u64 mUnk3DE0;  // 0x3DE0
    u64 mUnk3DE8;  // 0x3DE8
    u8 mPad3DF0[0x48];
    u64 mUnk3E38;  // 0x3E38
    u64 mUnk3E40;  // 0x3E40
    u8 mPad3E48[0x8C];
    u32 mUnk3ED4;  // 0x3ED4
    u8 mPad3ED8[0x118];
    void* mUnk3FF0;  // 0x3FF0
    u64 mUnk3FF8;  // 0x3FF8
    u64 mUnk4000;  // 0x4000
    u64 mUnk4008;  // 0x4008
    void* mUnk4010;  // 0x4010
    u64 mUnk4018;  // 0x4018
    u64 mUnk4020;  // 0x4020
    u64 mUnk4028;  // 0x4028
    u64 mUnk4030;  // 0x4030
};

void Fn_7100E858B8(ObjE858B8* self, u8* a1) __asm__("Fn_7100E858B8");

// 0x7100E858B8
void Fn_7100E858B8(ObjE858B8* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk78;
    if (!(v0 == 0)) {
        self->mUnk78 = 0x0;
        Fn_71002B21D0(v0);
        u64 v1 = At<u64>(G_710182C348, 0x10);
        u64 v2 = At<u64>(G_710182C348, 0);
        u64 t0 = (u64)(v0 - v2);
        u64 t1 = (u64)(t0 >> 17);
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u64 v3 = At<u64>((void*)t3, 0x0);
        u64 v4 = G_710182C368;
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);
        if (!(t4 == 0)) {
            u64 v5 = At<u64>((void*)t4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x30);
            ((void (*)(u64, u64))v6)(t4, v0);
        }
    }
    u64 v7 = self->mUnk88;
    At<u8>((void*)v7, 0x68) = 0x1;
    u64 v8 = self->mUnk88;
    u64 v9 = At<u64>((void*)v8, 0x38);
    u64 v10 = At<u64>((void*)v9, 0x10);
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<void*>(frame, 0x10) = a1;
    At<void*>(frame, 0x18) = G_71003286F0;
    u64 v11 = At<u64>((void*)v10, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x58);
    new ((frame + 0x0)) Result(((Result (*)(u64, void*))v12)(v10, (frame + 0x10)));
    u64 v13 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v14 = self->mUnk3DE8;
    if (v14 != v13) {
        self->mUnk3DE8 = v13;  // warm 1
        if (!(v14 == 0)) {  // warm 1
            u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
            u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
            ((void (*)(u64))v16)(v14);  // warm 1
            u64 v17 = At<u64>(frame, 0x0);  // warm 1
            if (!(v17 == 0)) {  // warm 1
                At<u64>(frame, 0x0) = 0x0;  // warm 1
                u64 v18 = At<u64>((void*)v17, 0x0);  // warm 1
                u64 v19 = At<u64>((void*)v18, 0x8);  // warm 1
                ((void (*)(u64))v19)(v17);  // warm 1
            }
        }
    }
    u64 v20 = self->mUnk88;
    Fn_71009C32D0((u8*)a1 + 0x38, (u8*)v20 + 0x30);
    self->mUnk3DB4 = 0x3;
    u64 v21 = G_710187C9A0;
    if (!(v21 == 0)) {
        u64 v22 = self->mUnk10;
        u64 v23 = self->mUnk18;
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)v21 + 0x30);
        u64 l2 = 0xFFFFFFFF;
        u64 l3 = 0xFFFFFFFF;
        for (;;) {
            u64 v24 = At<u64>((void*)l1, -0x10);
            u64 v25 = At<u64>((void*)l1, -0x8);
            if ((v24 == v22) ? v25 == v23 : 0) {
                At<u8>((void*)l1, 0x0) = 0x3;
                break;
            } else {
                u64 m45;
                if ((u32)((u32)l2 + 0x1u) != 0) {
                    m45 = l2;
                } else {
                    u32 t5 = (u32)((v25 == 0x0ull) ? (u32)l0 : ~0x0u);
                    u32 t6 = (u32)((v24 != 0x0ull) ? 0xFFFFFFFFu : t5);
                    m45 = (u64)t6;
                }
                u64 m47;
                if ((u32)((u32)l3 + 0x1u) != 0) {
                    m47 = l3;
                } else {
                    u64 t7 = (u64)(v24 | v25);
                    u32 m46;
                    if (t7 == 0) {
                        m46 = 0xFFFFFFFF;
                    } else {
                        u32 v26 = (u32)At<u8>((void*)l1, 0x0);
                        u32 t8 = (u32)((v26 == 0x7u) ? (u32)l0 : ~0x0u);
                        m46 = t8;
                    }
                    m47 = (u64)m46;
                }
                if ((u64)((u64)l0 + 0x1) != 0x20ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    u64 nl2 = m45;
                    u64 nl3 = m47;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    u32 t9 = (u32)(((u32)((u32)m45 + 0x1u) == 0) ? (u32)m47 : (u32)m45);
                    if ((u32)(t9 + 0x1u) == 0) {
                        break;
                    } else {
                        u64 t10 = (u64)(v21 + (u64)(s64)(s32)t9 * (u64)(s64)(s32)0x14u);
                        At<u8>((void*)t10, 0x30) = 0x3;
                        At<u64>((void*)t10, 0x20) = v22;
                        At<u64>((void*)t10, 0x28) = v23;
                        break;
                    }
                }
            }
        }
    }
    u64 v27 = At<u64>(a1, 0x6F02B8);
    u64 t11 = (u64)((u64)(u64)self + 0x3ECFull);
    if (!(v27 == 0)) {
        Fn_71001738A4(v27, (u8*)self + 0xC);
    }
    if (v0 == 0) {
        u64 v28 = At<u64>(a1, 0x6F0280);
        u32 v29 = (u32)At<u8>((void*)t11, 0x0);
        u32 v30 = (u32)At<u8>((void*)t11, 0x1);
        u32 t12 = (u32)(((v29 != 0x0u) ? v30 == 0x0u : 0) ? 1 : 0);
        At<u8>(frame, 0x4C) = (u8)t12;
        new ((frame + 0x0)) Result(Fn_7100BAE790((u8*)v28 + 0x8, (frame + 0x4C)));
        u64 v31 = self->mUnk90;
        u64 v32 = At<u64>(frame, 0x0);
        if (!(v31 == v32)) {
            ReleaseRefAt((u8*)self + 0x98);
            u64 v37 = At<u64>(frame, 0x0);
            u64 v38 = At<u64>(frame, 0x8);
            u64 v39 = (u64)Got_7101822E08;
            self->mUnk90 = v37;
            self->mUnk98 = v38;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = v39;
            __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAt((u8*)frame + 0x8);
    } else {
        u32 v44 = (u32)At<u8>((void*)t11, 0x0);
        u64 v45 = self->mUnk90;
        u32 v46 = (u32)At<u8>((void*)t11, 0x1);
        u32 t25 = (u32)(((v44 != 0x0u) ? v46 == 0x0u : 0) ? 1 : 0);
        Fn_nn_os((u8*)v45 + 0x78);
        u32 v47 = (u32)At<u8>((void*)v45, 0x60);
        if (!(v47 == t25)) {
            At<u8>((void*)v45, 0x60) = (u8)t25;
            u64 l4 = v45;
            for (;;) {
                u64 v48 = At<u64>((void*)l4, 0x10);
                if (v48 == 0) {
                    break;
                } else {
                    Fn_71001BF4B4(v48, (u64)t25);
                    l4 = v48;
                    continue;
                }
            }
        }
        Fn_nn_os_6((u8*)v45 + 0x78);
    }
    u64 v49 = At<u64>(a1, 0x30);
    u64 r13 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r13, 0x0) = G_71017B7988;
    At<u64>((void*)r13, 0x8) = 0x0;
    At<u64>((void*)r13, 0x10) = 0x0;
    At<void*>((void*)r13, 0x18) = self;
    At<void*>((void*)r13, 0x20) = G_7100E84FB4;
    At<u64>((void*)r13, 0x28) = 0x0;
    At<u64>((void*)r13, 0x30) = 0x0;
    At<void*>((void*)r13, 0x38) = (u8*)v49 + 0x30;
    u64 v50 = At<u64>((void*)v49, 0x38);
    At<u64>((void*)r13, 0x8) = v50;
    At<u64>((void*)r13, 0x10) = 0x0;
    if (!(v50 == 0)) {
        At<u64>((void*)v50, 0x10) = r13;
    }
    u64 v51 = At<u64>((void*)v49, 0x40);
    At<void*>((void*)v49, 0x40) = (u8*)v51 + 0x1;
    u64 v52 = At<u64>((void*)v49, 0x30);
    if (!(v52 != 0)) {
        At<u64>((void*)v49, 0x30) = r13;
    }
    u64 v53 = At<u64>((void*)v49, 0x38);
    if (!((u8*)v50 != (u8*)v53)) {
        At<u64>((void*)v49, 0x38) = r13;
    }
    u64 v54 = self->mUnk3DD8;
    if (v54 != r13) {
        self->mUnk3DD8 = r13;  // cold
        if (!(v54 == 0)) {  // cold
            u64 v55 = At<u64>((void*)v54, 0x0);  // cold
            u64 v56 = At<u64>((void*)v55, 0x8);  // cold
            ((void (*)(u64))v56)(v54);  // cold
        }
    }
    u64 v57 = At<u64>(a1, 0x30);
    u64 r15 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r15, 0x0) = G_71017B7988;
    At<u64>((void*)r15, 0x8) = 0x0;
    At<u64>((void*)r15, 0x10) = 0x0;
    At<void*>((void*)r15, 0x18) = self;
    At<void*>((void*)r15, 0x20) = G_7100475098;
    At<u64>((void*)r15, 0x28) = 0x0;
    At<u64>((void*)r15, 0x30) = 0x0;
    At<void*>((void*)r15, 0x38) = (u8*)v57 + 0x60;
    u64 v58 = At<u64>((void*)v57, 0x68);
    At<u64>((void*)r15, 0x8) = v58;
    At<u64>((void*)r15, 0x10) = 0x0;
    if (!(v58 == 0)) {
        At<u64>((void*)v58, 0x10) = r15;
    }
    u64 v59 = At<u64>((void*)v57, 0x70);
    At<void*>((void*)v57, 0x70) = (u8*)v59 + 0x1;
    u64 v60 = At<u64>((void*)v57, 0x60);
    if (!(v60 != 0)) {
        At<u64>((void*)v57, 0x60) = r15;
    }
    u64 v61 = At<u64>((void*)v57, 0x68);
    if (!(v61 != v58)) {
        At<u64>((void*)v57, 0x68) = r15;
    }
    u64 v62 = self->mUnk3DE0;
    u64 m166;
    if (v62 != r15) {
        self->mUnk3DE0 = r15;  // cold
        u64 m158;  // cold
        if (v62 == 0) {  // cold
            m158 = r15;  // cold
        } else {
            u64 v63 = At<u64>((void*)v62, 0x0);  // cold
            u64 v64 = At<u64>((void*)v63, 0x8);  // cold
            u64 r16 = ((u64 (*)(u64))v64)(v62);  // cold
            m158 = r16;  // cold
        }
        m166 = m158;  // cold
    } else {
        m166 = r15;
    }
    self->mUnk3FF0 = (u8*)a1 + 0x38;
    u64 v65 = (u64)Got_7101823E38;
    self->mUnk4000 = 0x0;
    self->mUnk4008 = 0x0;
    self->mUnk4010 = (u8*)a1 + 0x38;
    u64 v66 = (u64)Got_7101823E40;
    u64 v67 = self->mUnk3E38;
    self->mUnk4020 = 0x0;
    self->mUnk4028 = 0x0;
    self->mUnk3FF8 = v65;
    u64 v68 = self->mUnk3E40;
    self->mUnk4018 = v66;
    u64 m186;
    u64 m184;
    if (v67 == v68) {
        m186 = v67;
        m184 = m166;
    } else {
        u64 m178;
        u64 m176;
        u64 l5 = m166;
        u64 l6 = v67;
        for (;;) {
            u64 v69 = At<u64>((void*)l6, 0x10);
            u64 v70 = At<u64>((void*)l6, 0x18);
            u64 v71 = At<u64>((void*)l6, 0x20);
            u64 t26 = (u64)(v69 + (u64)((s64)v71 >> 1));
            u64 m170;
            if ((((u32)v71 >> 0) & 1) == 0) {
                m170 = v70;
            } else {
                u64 v72 = At<u64>((void*)t26, 0x0);
                u64 t27 = (u64)((u8*)v72) + v70;
                u64 v73 = At<u64>((void*)t27, 0x0);
                m170 = v73;
            }
            u64 v74 = At<u64>((void*)l6, 0x8);
            u64 r17 = ((u64 (*)(u64, void*, void*, u64))m170)(t26, a1, self, 0x1);
            u64 v75 = self->mUnk3E40;
            if (v74 != v75) {
                u64 nl5 = r17;
                u64 nl6 = v74;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m178 = v74;
                m176 = r17;
                break;
            }
        }
        m186 = m178;
        m184 = m176;
    }
    if (!(v0 == 0)) {
        u64 v76 = At<u64>(a1, 0x6F0260);
        u32 v77 = self->mUnk0C;
        u64 v78 = self->mUnk3E38;
        u64 v79 = At<u64>((void*)v76, 0x0);
        u32 v80 = At<u32>((void*)v79, 0xC);
        if (!((v80 == v77) ? v78 == m186 : 1)) {
            u64 l7 = m184;
            u64 l8 = v78;
            for (;;) {
                u64 v81 = At<u64>((void*)l8, 0x10);
                u64 v82 = At<u64>((void*)l8, 0x18);
                u64 v83 = At<u64>((void*)l8, 0x20);
                u64 t28 = (u64)(v81 + (u64)((s64)v83 >> 1));
                u64 m189;
                if ((((u32)v83 >> 0) & 1) == 0) {
                    m189 = v82;
                } else {
                    u64 v84 = At<u64>((void*)t28, 0x0);
                    u64 t29 = (u64)((u8*)v84) + v82;
                    u64 v85 = At<u64>((void*)t29, 0x0);
                    m189 = v85;
                }
                u64 v86 = At<u64>((void*)l8, 0x8);
                u64 r18 = ((u64 (*)(u64, void*, void*, u64))m189)(t28, a1, self, 0x4);
                u64 v87 = self->mUnk3E40;
                if (v86 != v87) {
                    u64 nl7 = r18;
                    u64 nl8 = v86;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v88 = self->mUnk4030;
    if (!(v88 == 0)) {
        u64 v89 = At<u64>((void*)v88, 0x0);
        u64 v90 = At<u64>((void*)v89, 0x20);
        ((void (*)(u64, void*))v90)(v88, a1);
    }
    u64 v91 = At<u64>(a1, 0x6F0270);
    u64 m229;
    if (v91 == 0) {
        m229 = v91;
    } else {
        u64 v92 = At<u64>((void*)v91, 0x0);
        u32 v93 = self->mUnk0C;
        u64 v94 = At<u64>((void*)v92, 0x50);
        u64 r20 = ((u64 (*)(u64, void*, u64))v94)(v91, a1, (u64)v93);
        m229 = r20;
    }
    u32 v95 = (u32)At<u8>((void*)t11, 0x3);
    u32 v96 = (u32)At<u8>((void*)t11, 0x0);
    u64 m373;
    if (v95 == 0) {
        u64 m266;
        if (v96 == 0) {
            u32 v97 = (u32)At<u8>((void*)t11, 0x1);  // cold
            At<u8>((void*)t11, 0x0) = 0x1;  // cold
            u64 m256;  // cold
            if (v97 != 0) {  // cold
                m256 = m229;  // cold
            } else {
                u64 v98 = self->mUnk90;  // cold
                if (!(v98 == 0)) {  // cold
                    Fn_nn_os((u8*)v98 + 0x78);  // cold
                    u32 v99 = (u32)At<u8>((void*)v98, 0x60);  // cold
                    if (!(v99 != 0)) {  // cold
                        At<u8>((void*)v98, 0x60) = 0x1;  // cold
                        u64 l9 = v98;  // cold
                        for (;;) {  // cold
                            u64 v100 = At<u64>((void*)l9, 0x10);  // cold
                            if (v100 == 0) {  // cold
                                break;
                            } else {
                                Fn_71001BF4B4(v100, 0x1);  // cold
                                l9 = v100;  // cold
                                continue;
                            }
                        }
                    }
                    Fn_nn_os_6((u8*)v98 + 0x78);  // cold
                }
                u64 t30 = (u64)((u64)(u64)self + 0x16C0ull);  // cold
                u64 r24 = Fn_71001BF588(t30, a1, 0x1, (frame + 0x0));  // cold
                m256 = r24;  // cold
            }
            m266 = m256;  // cold
        } else {
            m266 = m229;
        }
        m373 = m266;
    } else {
        u64 m305;
        if (v96 != 0) {
            u32 v101 = (u32)At<u8>((void*)t11, 0x1);  // cold
            At<u8>((void*)t11, 0x0) = 0x0;  // cold
            u64 m295;  // cold
            if (v101 != 0) {  // cold
                m295 = m229;  // cold
            } else {
                u64 v102 = self->mUnk90;  // cold
                if (!(v102 == 0)) {  // cold
                    Fn_nn_os((u8*)v102 + 0x78);  // cold
                    u32 v103 = (u32)At<u8>((void*)v102, 0x60);  // cold
                    if (!(v103 == 0)) {  // cold
                        At<u8>((void*)v102, 0x60) = 0x0;  // cold
                        u64 l10 = v102;  // cold
                        for (;;) {  // cold
                            u64 v104 = At<u64>((void*)l10, 0x10);  // cold
                            if (v104 == 0) {  // cold
                                break;
                            } else {
                                Fn_71001BF4B4(v104, 0x0);  // cold
                                l10 = v104;  // cold
                                continue;
                            }
                        }
                    }
                    Fn_nn_os_6((u8*)v102 + 0x78);  // cold
                }
                u64 t31 = (u64)((u64)(u64)self + 0x16C0ull);  // cold
                u64 r28 = Fn_71001BF588(t31, a1, 0x0, (frame + 0x0));  // cold
                m295 = r28;  // cold
            }
            m305 = m295;  // cold
        } else {
            m305 = m229;
        }
        self->mUnk3ED4 = 0x40400000;
        u32 v105 = (u32)At<u8>((void*)t11, 0x2);
        u64 m361;
        if (v105 != 0) {
            m361 = m305;
        } else {
            u64 v106 = (u64)(s32)self->mUnk3C68;
            u64 m349;
            if ((u32)v106 == 0) {
                m349 = m305;
            } else {
                u64 t32 = (u64)((u64)(u64)self + 0x1AE8ull);
                u64 v107 = self->mUnk3C70;
                u64 t33 = (u64)(v106 << 4);
                u64 m340;
                u64 l11 = m305;
                u8* l13 = (u8*)v107 + 0x9;
                u8* e12 = (u8*)((u64)(l13 + (t33)));
                for (;;) {
                    u64 v108 = At<u64>(l13, -0x9);
                    u64 m332;
                    if (v108 == 0) {
                        goto tail0;
                    }
                    {
                        u32 v109 = (u32)At<u8>((void*)v108, 0x11);
                        if (!(v109 == 0)) {
                            goto tail0;
                        }
                        m332 = l11;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u32 v110 = (u32)At<u8>(l13, -0x1);
                        u64 m324;
                        if (v110 == 0) {
                            m324 = l11;
                        } else {
                            u32 v111 = (u32)At<u8>(l13, 0x0);
                            u64 m316;
                            if (v111 != 0) {
                                m316 = l11;
                            } else {
                                u64 r29 = Fn_710002B3E8(t32, a1, (u8*)v108 + 0x18, 0x1);
                                m316 = r29;
                            }
                            m324 = m316;
                        }
                        At<u8>(l13, 0x0) = 0x1;
                        m332 = m324;
                    }
                    tail1:;
                    u8* nl13 = l13 + 0x10;
                    if (nl13 != e12) {
                        u64 nl11 = m332;
                        l11 = nl11;
                        l13 = nl13;
                        continue;
                    } else {
                        m340 = m332;
                        break;
                    }
                }
                m349 = m340;
            }
            At<u8>((void*)t11, 0x2) = 0x1;
            m361 = m349;
        }
        m373 = m361;
    }
}
