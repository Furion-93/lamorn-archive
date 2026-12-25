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

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_71000639AC(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000639AC");
Result Fn_710071B548(void*, f32, f32, f32, f32) __asm__("Fn_710071B548") NOCAPTURE;
Pair2 Fn_710071B5B8(u64) __asm__("Fn_710071B5B8");
Pair2 Fn_EraseNode71B6AC(void*, u64, u64) __asm__("_Z15EraseNode71B6ACP10List65CF6CP14ListNode65CF6C");
Pair2 Fn_Init71B62C(void*, u64, u64) __asm__("_Z10Init71B62CP9Obj71B62CPh");
void Fn_ShutdownDevice(void*) __asm__("_Z14ShutdownDevicePP7IDevice") NOCAPTURE;
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_4(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
Pair2 Fn_nn_os_5(void*, u64) __asm__("_ZN2nn2os13FinalizeMutexEPNS0_9MutexTypeE");

struct Obj71B198 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x18];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x1];
    u8 mUnk61;  // 0x61
    u8 mPad62[0x6];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x28];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
};

u64 Fn_710071B198(Obj71B198* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710071B198");

// 0x710071B198
u64 Fn_710071B198(Obj71B198* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    u64 m28;
    u64 m30;
    if (v0 == 0) {
        Floats4f r0 = Fn_71000639AC(self, f0, f1, f2, f3, f4, f5, f6, f7);
        new ((frame + 0x0)) Result(Fn_710071B548((u8*)self + 0x50, r0.f0, r0.f1, r0.f2, r0.f3));
        u64 v1 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x8) = v1;
        Fn_ShutdownDevice((frame + 0x8));
        u64 v2 = At<u64>(frame, 0x8);
        u64 m4;
        if (v2 == 0) {
            m4 = v2;
        } else {
            At<u64>(frame, 0x8) = 0x0;
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 r3 = ((u64 (*)(u64))v4)(v2);
            m4 = r3;
        }
        u64 v5 = self->mUnk00;
        u64 m16;
        if (v5 == 0) {
            m16 = m4;
        } else {
            u32 v6 = (u32)self->mUnk61;
            u64 m10;
            if (v6 == 0) {
                m10 = m4;
            } else {
                Fn_nn_os((u8*)v5 + 0x78);
                u32 v7 = At<u32>((void*)v5, 0xD0);
                u32 t0 = (u32)(0x1u << (v6 & 31));
                u32 t1 = (u32)(v7 & ~ t0);
                At<u32>((void*)v5, 0xD0) = t1;
                u64 r5 = Fn_nn_os_4((u8*)v5 + 0x78);
                self->mUnk61 = 0x0;
                m10 = r5;
            }
            m16 = m10;
        }
        m28 = m16;
        m30 = v5;
    } else {
        u32 v8 = (u32)self->mUnk61;
        u64 m22;
        if (v8 == 0) {
            m22 = (u64)(u64)self;
        } else {
            Fn_nn_os((u8*)v0 + 0x78);
            u32 v9 = At<u32>((void*)v0, 0xD0);
            u32 t2 = (u32)(0x1u << (v8 & 31));
            u32 t3 = (u32)(v9 & ~ t2);
            At<u32>((void*)v0, 0xD0) = t3;
            u64 r7 = Fn_nn_os_4((u8*)v0 + 0x78);
            self->mUnk61 = 0x0;
            m22 = r7;
        }
        m28 = m22;
        m30 = v0;
    }
    u64 v10 = self->mUnkC8;
    u64 v11 = (u64)(s32)self->mUnkC0;
    u64 m36;
    u64 m35;
    u64 m37;
    if ((u32)v11 != 0) {
        u64 t4 = (u64)(v10 + (v11 << 4));
        u64 m34;
        u64 l0 = m28;
        u64 l1 = v10;
        for (;;) {
            u64 v12 = At<u64>((void*)l1, 0x8);
            u32 m32;
            u32 t6 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m32 = t6;
            u64 m33;
            if ((s32)m32 <= (s32)0x0u) {
                u64 v13 = At<u64>((void*)l1, 0x8);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x8);
                u64 r8 = ((u64 (*)(u64, u64))v15)(v13, JUNK_X(1));
                m33 = r8;
            } else {
                m33 = l0;
            }
            if ((u64)((u64)l1 + 0x10) != t4) {
                u64 nl0 = m33;
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m34 = m33;
                break;
            }
        }
        u64 v16 = self->mUnkC8;
        m36 = v16;
        m35 = m34;
        m37 = t4;
    } else {
        m36 = v10;
        m35 = m28;
        m37 = m30;
    }
    u64 m41;
    if (m36 != 0) {
        u64 v17 = At<u64>(G_710182C348, 0x10);
        u64 v18 = At<u64>(G_710182C348, 0);
        u64 t9 = (u64)(m36 - v18);
        u64 t10 = (u64)(t9 >> 17);
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
        u64 t12 = (u64)((u8*)v17) + t11;
        u64 v19 = At<u64>((void*)t12, 0x0);
        u64 v20 = At<u64>(G_710182C348, 0x20);
        u64 t13 = (u64)((v19 == 0x0ull) ? v20 : v19);
        u64 m39;
        if (t13 == 0) {
            m39 = t13;
        } else {
            u64 v21 = At<u64>((void*)t13, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x30);
            u64 r9 = ((u64 (*)(u64, u64))v22)(t13, m36);
            m39 = r9;
        }
        m41 = m39;
    } else {
        m41 = m35;
    }
    u64 v23 = self->mUnkB0;
    u64 v24 = (u64)(s32)self->mUnkA8;
    u64 m50;
    if ((u32)v24 != 0) {
        u64 t14 = (u64)(v23 + (v24 << 4));
        u64 l2 = m41;
        u64 l3 = v23;
        u64 l4 = m37;
        for (;;) {
            u64 v25 = At<u64>((void*)l3, 0x8);
            u32 m44;
            u32 t16 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m44 = t16;
            u64 m45;
            u64 m46;
            if ((s32)m44 <= (s32)0x0u) {
                u64 v26 = At<u64>((void*)l3, 0x8);
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x8);
                u64 r10 = ((u64 (*)(u64, u64))v28)(v26, l3);
                m45 = r10;
                m46 = l3;
            } else {
                m45 = l2;
                m46 = l4;
            }
            if ((u64)((u64)l3 + 0x10) != t14) {
                u64 nl2 = m45;
                u64 nl3 = (u64)((u64)l3 + 0x10);
                u64 nl4 = m46;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
        u64 v29 = self->mUnkB0;
        m50 = v29;
    } else {
        m50 = v23;
    }
    u64 m55;
    if (m50 != 0) {
        u64 v30 = At<u64>(G_710182C348, 0x10);
        u64 v31 = At<u64>(G_710182C348, 0);
        u64 t19 = (u64)(m50 - v31);
        u64 t20 = (u64)(t19 >> 17);
        u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
        u64 t22 = (u64)((u8*)v30) + t21;
        u64 v32 = At<u64>((void*)t22, 0x0);
        u64 v33 = At<u64>(G_710182C348, 0x20);
        u64 t23 = (u64)((v32 == 0x0ull) ? v33 : v32);
        u64 m53;
        if (t23 == 0) {
            m53 = m50;
        } else {
            u64 v34 = At<u64>((void*)t23, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x30);
            Pair2 p11 = ((Pair2 (*)(u64, u64))v35)(t23, m50);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m53 = y11;
        }
        m55 = m53;
    } else {
        m55 = m50;
    }
    u64 v36 = self->mUnkA0;
    u32 m57;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m57 = t25;
    u64 m59;
    if ((s32)m57 <= (s32)0x0u) {
        u64 v37 = self->mUnkA0;
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x8);
        Pair2 p12 = ((Pair2 (*)(u64, u64))v39)(v37, m55);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        m59 = y12;
    } else {
        m59 = m55;
    }
    Pair2 p13 = Fn_nn_os_5((u8*)self + 0x78, m59);
    u64 r13 = p13.x;
    u64 y13 = p13.y;
    u64 v40 = self->mUnk70;
    u64 v41 = (u64)(s32)self->mUnk68;
    u64 m73;
    u64 m71;
    u64 m72;
    if ((u32)v41 != 0) {
        u64 t28 = (u64)(v41 + (v41 << 2));
        u64 t29 = (u64)(t28 << 3);
        u64 m64;
        u64 m65;
        u8* l5 = (u8*)(v40);
        u8* e6 = (u8*)((u64)(l5 + (t29)));
        for (;;) {
            Pair2 p14 = Fn_710071B5B8((u64)l5);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            u8* nl5 = l5 + 0x28;
            if (nl5 != e6) {
                l5 = nl5;
                continue;
            } else {
                m64 = r14;
                m65 = y14;
                break;
            }
        }
        u64 v42 = self->mUnk70;
        m73 = v42;
        m71 = m64;
        m72 = m65;
    } else {
        m73 = v40;
        m71 = r13;
        m72 = y13;
    }
    u64 m85;
    u64 m86;
    if (m73 != 0) {
        u64 v43 = At<u64>(G_710182C348, 0x10);
        u64 v44 = At<u64>(G_710182C348, 0);
        u64 t31 = (u64)(m73 - v44);
        u64 t32 = (u64)(t31 >> 17);
        u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
        u64 t34 = (u64)((u8*)v43) + t33;
        u64 v45 = At<u64>((void*)t34, 0x0);
        u64 v46 = At<u64>(G_710182C348, 0x20);
        u64 t35 = (u64)((v45 == 0x0ull) ? v46 : v45);
        u64 m79;
        u64 m80;
        if (t35 == 0) {
            m79 = t35;
            m80 = m72;
        } else {
            u64 v47 = At<u64>((void*)t35, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x30);
            Pair2 p15 = ((Pair2 (*)(u64, u64))v48)(t35, m73);
            u64 r15 = p15.x;
            u64 y15 = p15.y;
            m79 = r15;
            m80 = y15;
        }
        m85 = m79;
        m86 = m80;
    } else {
        m85 = m71;
        m86 = m72;
    }
    u64 v49 = self->mUnk58;
    u32 m88;
    u32 t37 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m88 = t37;
    u64 m93;
    u64 m94;
    if ((s32)m88 <= (s32)0x0u) {
        u64 v50 = self->mUnk58;
        u64 v51 = At<u64>((void*)v50, 0x0);
        u64 v52 = At<u64>((void*)v51, 0x8);
        Pair2 p16 = ((Pair2 (*)(u64))v52)(v50);
        u64 r16 = p16.x;
        u64 y16 = p16.y;
        m93 = r16;
        m94 = y16;
    } else {
        m93 = m85;
        m94 = m86;
    }
    u64 v53 = self->mUnk48;
    u32 m96;
    u32 t41 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m96 = t41;
    u64 m101;
    u64 m102;
    if ((s32)m96 <= (s32)0x0u) {
        u64 v54 = self->mUnk48;
        u64 v55 = At<u64>((void*)v54, 0x0);
        u64 v56 = At<u64>((void*)v55, 0x8);
        Pair2 p17 = ((Pair2 (*)(u64))v56)(v54);
        u64 r17 = p17.x;
        u64 y17 = p17.y;
        m101 = r17;
        m102 = y17;
    } else {
        m101 = m93;
        m102 = m94;
    }
    u64 v57 = self->mUnk28;
    u64 m115;
    u64 m116;
    if (v57 != 0) {
        u64 m107;
        u64 m108;
        u64 l7 = m101;
        u64 l8 = v57;
        for (;;) {
            Pair2 p18 = Fn_Init71B62C((u8*)self + 0x28, l8, JUNK_X(2));
            u64 r18 = p18.x;
            u64 y18 = p18.y;
            if (r18 == 0) {
                m107 = r18;
                m108 = y18;
                break;
            } else {
                u64 nl7 = r18;
                u64 nl8 = r18;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        m115 = m107;
        m116 = m108;
    } else {
        m115 = m101;
        m116 = m102;
    }
    u64 v58 = self->mUnk10;
    u64 m131;
    u64 m130;
    if (v58 != 0) {
        u64 m123;
        u64 m122;
        u64 l9 = m115;
        u64 l10 = v58;
        for (;;) {
            Pair2 p19 = Fn_EraseNode71B6AC((u8*)self + 0x10, l10, JUNK_X(2));
            u64 r19 = p19.x;
            u64 y19 = p19.y;
            if (r19 == 0) {
                m123 = y19;
                m122 = r19;
                break;
            } else {
                u64 nl9 = r19;
                u64 nl10 = r19;
                l9 = nl9;
                l10 = nl10;
                continue;
            }
        }
        m131 = m123;
        m130 = m122;
    } else {
        m131 = m116;
        m130 = m115;
    }
    u64 v59 = self->mUnk08;
    u32 m134;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m134 = t45;
    u64 m139;
    if ((s32)m134 <= (s32)0x0u) {
        u64 v60 = self->mUnk08;
        u64 v61 = At<u64>((void*)v60, 0x0);
        u64 v62 = At<u64>((void*)v61, 0x8);
        u64 r20 = ((u64 (*)(u64, u64, u64))v62)(v60, m131, JUNK_X(2));
        m139 = r20;
    } else {
        m139 = m130;
    }
    return m139;
}
