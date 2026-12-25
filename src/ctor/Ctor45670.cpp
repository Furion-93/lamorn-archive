// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: tools/synth/Fn45670.py, equiv.py --real --no-step-in REAL-EQUAL (67 %; the rest moves from an empty
// local vector and cannot run); mutants 17/24 caught, 5 not executed, 2 executed stores missed.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182EB38[] __asm__("g_710182EB38");
extern u8 G_710182EE38[] __asm__("g_710182EE38");
Floats4f Fn_7100A1FEB0(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100A1FEB0");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj45670 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x34];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Fn_7100045670(Obj45670* self, f32 f0) __asm__("Fn_7100045670");

// 0x7100045670
void Fn_7100045670(Obj45670* self, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk50;
        u64 t0 = (u64)(v1 + (v0 << 4));
        u64 l2 = (u64)(u64)G_710182E000;
        u64 l3 = v1;
        u64 l4 = (u64)(u64)G_710182EB38;
        u64 l5 = 0x4;
        for (;;) {
            u64 v2 = At<u64>((void*)l3, 0x0);
            u64 m29;
            if (v2 == 0) {
                m29 = l5;
            } else {
                Floats4f r0 = Fn_nn_os(G_710182EE38);
                u32 v3 = At<u32>((void*)l2, 0xE60);
                u64 t1 = (u64)(l4 + ((u64)v3 << 8));
                u64 v4 = (u64)(s32)At<u32>((void*)t1, 0x80);
                u64 v5 = (u64)(s32)At<u32>((void*)t1, 0x84);
                u64 m10;
                u64 m7;
                u64 m9;
                f32 m1;
                f32 m2;
                f32 m3;
                f32 m4;
                if ((u64)((u64)v4 + 0x1) > v5) {
                    u32 t2 = (u32)((u32)v5 << 1);
                    u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
                    u64 t4 = (u64)(s32)t3;
                    u64 l6 = t4;
                    for (;;) {
                        u64 t5 = (u64)(l6 << 1);
                        if (l6 < (u64)((u64)v4 + 0x1)) {
                            l6 = t5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Floats4f r1 = Fn_7100A1FEB0((u8*)t1 + 0x80, l6, r0.f0, r0.f1, r0.f2, r0.f3);
                    u32 v6 = At<u32>((void*)t1, 0x80);
                    u32 v7 = At<u32>((void*)t1, 0x84);
                    m10 = (u64)v6;
                    m7 = (u64)v7;
                    m9 = 0x4;
                    m1 = r1.f0;
                    m2 = r1.f1;
                    m3 = r1.f2;
                    m4 = r1.f3;
                } else {
                    m10 = v4;
                    m7 = v5;
                    m9 = l5;
                    m1 = r0.f0;
                    m2 = r0.f1;
                    m3 = r0.f2;
                    m4 = r0.f3;
                }
                u64 m19;
                u64 m20;
                if ((s32)(u32)m10 >= (s32)(u32)m7) {
                    u32 t6 = (u32)((u32)m7 << 1);
                    At<void*>(frame, 0x78) = (u8*)t1 + 0x80;
                    u32 t7 = (u32)(((u32)m7 == 0x0u) ? (u32)m9 : t6);
                    u64 t8 = (u64)(s32)t7;
                    Fn_7100A1FEB0((u8*)t1 + 0x80, t8, m1, m2, m3, m4);
                    u64 v8 = At<u64>(frame, 0x78);
                    u32 v9 = At<u32>((void*)v8, 0x0);
                    m19 = v8;
                    m20 = (u64)v9;
                } else {
                    m19 = (u64)((u64)t1 + 0x80);
                    m20 = m10;
                }
                u64 v10 = At<u64>((void*)m19, 0x8);
                u32 t9 = (u32)((u32)m20 + 0x1u);
                At<u32>((void*)m19, 0x0) = t9;
                u64 t10 = (u64)(v10 + ((u64)(s32)(u32)m20 << 4));
                u64 v11 = At<u64>((void*)l3, 0x0);
                At<u64>((void*)t10, 0x0) = v11;
                u64 v12 = At<u64>((void*)l3, 0x8);
                At<u64>((void*)t10, 0x8) = v12;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                Fn_nn_os_2(G_710182EE38);
                m29 = m9;
            }
            if ((u64)((u64)l3 + 0x10) == t0) {
                break;
            } else {
                u64 nl3 = (u64)((u64)l3 + 0x10);
                u64 nl5 = m29;
                l3 = nl3;
                l5 = nl5;
                continue;
            }
        }
    }
    At<u32>(frame, 0x8) = 0x0;
    At<u8>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<void*>(frame, 0x58) = (frame + 0x18);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    if ((u64)(u64)((frame + 0x8)) == (u64)(u64)self) {
        u64 v13 = self->mUnk48;
        if (!(v13 == 0)) {
            HeapFree((void*)v13);
        }
    } else {
        u32 v20 = self->mUnk08;
        self->mUnk00 = 0x0;
        self->mUnk04 = 0x0;
        At<u8>(frame, 0xC) = 0x0;
        if ((s32)v20 >= (s32)0x1u) {
            u64 l8 = 0x0;
            for (;;) {
                u64 t20 = (u64)((u64)((u64)self + 0x10) + (l8 << 4));
                u64 v21 = At<u64>((void*)t20, 0x8);
                u32 m98;
                u32 t22 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m98 = t22;
                if ((s32)m98 <= (s32)0x0u) {
                    u64 v22 = At<u64>((void*)t20, 0x8);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    ((u64 (*)(u64))v24)(v22);
                }
                u64 v25 = (u64)(s32)self->mUnk08;
                if ((s64)(u64)((u64)l8 + 0x1) < (s64)v25) {
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
            u64 v26 = (u64)(s32)At<u32>(frame, 0x10);
            self->mUnk08 = (u32)v26;
            if (!((u32)v26 == 0)) {
                u64 t25 = (u64)((u64)(u64)((frame + 0x18)) + (v26 << 4));
                u64 v27 = At<u64>(G_7101822E08, 0);
                u64 l9 = (u64)(u64)(frame + 0x18);
                u64 l10 = (u64)((u64)self + 0x10);
                for (;;) {
                    u64 v28 = At<u64>((void*)l9, 0x0);
                    u64 v29 = At<u64>((void*)l9, 0x8);
                    At<u64>((void*)l9, 0x0) = 0x0;
                    At<u64>((void*)l9, 0x8) = v27;
                    At<u64>((void*)l10, 0x0) = v28;
                    At<u64>((void*)l10, 0x8) = v29;
                    __atomic_add_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if ((u64)((u64)l9 + 0x10) != t25) {
                        u64 nl9 = (u64)((u64)l9 + 0x10);
                        u64 nl10 = (u64)((u64)l10 + 0x10);
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v30 = At<u32>(frame, 0x10);
                if (!((s32)v30 < (s32)0x1u)) {
                    u64 l12 = 0x0;
                    for (;;) {
                        u64 t30 = (u64)((u64)(u64)((frame + 0x18)) + (l12 << 4));
                        u64 v31 = At<u64>((void*)t30, 0x8);
                        u32 m124;
                        u32 t32 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m124 = t32;
                        if ((s32)m124 <= (s32)0x0u) {
                            u64 v32 = At<u64>((void*)t30, 0x8);
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x8);
                            ((u64 (*)(u64))v34)(v32);
                        }
                        u64 v35 = (u64)(s32)At<u32>(frame, 0x10);
                        if ((s64)(u64)((u64)l12 + 0x1) >= (s64)v35) {
                            break;
                        } else {
                            u64 nl12 = (u64)((u64)l12 + 0x1);
                            l12 = nl12;
                            continue;
                        }
                    }
                }
            }
        } else {
            self->mUnk08 = 0x0;
        }
        u64 v36 = self->mUnk48;
        At<u32>(frame, 0x10) = 0x0;
        u64 v37 = (u64)(s32)self->mUnk40;
        u64 m234;
        if ((u32)v37 != 0) {
            u64 t35 = (u64)(v36 + (v37 << 4));
            u64 l14 = v36;
            for (;;) {
                u64 v38 = At<u64>((void*)l14, 0x8);
                u32 m199;
                u32 t37 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m199 = t37;
                if ((s32)m199 <= (s32)0x0u) {
                    u64 v39 = At<u64>((void*)l14, 0x8);
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    ((u64 (*)(u64))v41)(v39);
                }
                if ((u64)((u64)l14 + 0x10) != t35) {
                    u64 nl14 = (u64)((u64)l14 + 0x10);
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
            u64 v42 = self->mUnk48;
            m234 = v42;
        } else {
            m234 = v36;
        }
        self->mUnk40 = 0x0;
        if (m234 != 0) {
            HeapFree((void*)m234);
        }
        u32 v49 = At<u32>(frame, 0x48);
        u32 v50 = At<u32>(frame, 0x4C);
        self->mUnk40 = v49;
        self->mUnk44 = v50;
        u64 v51 = At<u64>(frame, 0x50);
        u32 v52 = (u32)self->mUnk04;
        self->mUnk48 = v51;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        u64 m289;
        if (v52 != 0) {
            m289 = v51;
        } else {
            m289 = (u64)((u64)self + 0x10);
        }
        self->mUnk50 = m289;
        At<void*>(frame, 0x58) = (frame + 0x18);
        At<u8>(frame, 0xC) = 0x0;
    }
    u32 v53 = At<u32>(frame, 0x10);
    if ((s32)v53 >= (s32)0x1u) {
        u64 l16 = 0x0;
        for (;;) {
            u64 t45 = (u64)((u64)(u64)((frame + 0x18)) + (l16 << 4));
            u64 v54 = At<u64>((void*)t45, 0x8);
            u32 m317;
            u32 t47 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m317 = t47;
            if ((s32)m317 <= (s32)0x0u) {
                u64 v55 = At<u64>((void*)t45, 0x8);
                u64 v56 = At<u64>((void*)v55, 0x0);
                u64 v57 = At<u64>((void*)v56, 0x8);
                ((u64 (*)(u64, u64))v57)(v55, JUNK_X(1));
            }
            u64 v58 = (u64)(s32)At<u32>(frame, 0x10);
            if ((s64)(u64)((u64)l16 + 0x1) >= (s64)v58) {
                break;
            } else {
                u64 nl16 = (u64)((u64)l16 + 0x1);
                l16 = nl16;
                continue;
            }
        }
    }
}
