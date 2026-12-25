// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj34F0B4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init34F0B4(Obj34F0B4* self, u64 a1);

// 0x710034F0B4
void Init34F0B4(Obj34F0B4* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk14;
    if (v0 < (u64)a1) {
        u64 v1 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u64)a1 << 5);
        u64 m8;
        if (v1 != 0) {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m8 = r0;
        } else {
            u64 v2 = self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                m5 = r1;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                u64 v4 = At<u64>((void*)v2, 0x18);
                u64 t1 = (u64)(v3 - v4);
                u64 m2;
                if (t1 < t0) {
                    u64 r2 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
                    m2 = r2;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x8);
                    u64 t2 = (u64)(v5 + v4);
                    u64 t3 = (u64)(t2 + 0x7ull);
                    u64 t4 = (u64)(v4 - t2);
                    u64 t5 = (u64)(t3 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t6 = (u64)(t4 + t0);
                    u64 t7 = (u64)(t6 + t5);
                    At<u64>((void*)v2, 0x18) = t7;
                    At<u64>(self, 0x8) = t5;
                    m2 = t5;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m24;
        if ((u32)v7 != 0) {
            u64 t8 = (u64)(v6 + (v7 << 5));
            u64 v8 = (u64)Got_7101822E08;
            u64 l0 = m8;
            u64 l1 = v6;
            for (;;) {
                u64 v9 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v9;
                u64 v10 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v10;
                u64 v11 = At<u64>((void*)l1, 0x10);
                At<u64>((void*)l0, 0x10) = v11;
                u64 v12 = At<u64>((void*)l1, 0x18);
                At<u64>((void*)l0, 0x18) = v12;
                At<u64>((void*)l1, 0x10) = 0x0;
                At<u64>((void*)l1, 0x18) = v8;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 + 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l1 + 0x20) != t8) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x20;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk18;
            At<u64>(frame, 0x8) = v13;
            u64 v14 = (u64)(s32)self->mUnk10;
            u64 m21;
            if ((u32)v14 == 0) {
                u64 v15 = At<u64>(frame, 0x8);
                m21 = v15;
            } else {
                u64 v16 = At<u64>(frame, 0x8);
                u64 t13 = (u64)(v16 + (v14 << 5));
                u64 l3 = v6;
                for (;;) {
                    u64 v17 = At<u64>(frame, 0x8);
                    u64 v18 = At<u64>((void*)v17, 0x18);
                    u32 m14;
                    for (;;) {
                        u32 t14 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t15 = (u32)(t14 - 0x1u);
                        u32 t16 = t14;
                        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t17 != 0) {
                            continue;
                        } else {
                            m14 = t15;
                            break;
                        }
                    }
                    u64 m16;
                    if ((s32)m14 <= (s32)0x0u) {
                        u64 v19 = At<u64>(frame, 0x8);
                        u64 v20 = At<u64>((void*)v19, 0x18);
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))v22)(v20, l3);
                        u64 y3 = p3.y;
                        m16 = y3;
                    } else {
                        m16 = l3;
                    }
                    u64 v23 = At<u64>(frame, 0x8);
                    At<void*>(frame, 0x8) = (u8*)v23 + 0x20;
                    if ((u64)(u64)((u8*)v23 + 0x20) != t13) {
                        u64 nl3 = m16;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v24 = self->mUnk18;
                m21 = v24;
            }
            m24 = m21;
        } else {
            m24 = v6;
        }
        u64 v25 = At<u64>(self, 0x8);
        if (v25 != m24) {
            if (!(m24 == 0)) {
                HeapFreeSel((void*)m24);  // inline HeapFreeSel
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
