// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8D911C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71008D911C(Obj8D911C* self, u64 a1) __asm__("Fn_71008D911C");

// 0x71008D911C
void Fn_71008D911C(Obj8D911C* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 << 5);
        Pair2 p0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 5));
            u64 v3 = (u64)Got_7101822E08;
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                u32 v4 = (u32)At<u16>((void*)l0, 0x0);
                At<u16>((void*)l1, 0x0) = (u16)v4;
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = v3;
                for (;;) {
                    u32 t2 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t3 = (u32)(t2 + 0x1u);
                    u32 t4 = t2;
                    u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t5 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v7 = At<u32>((void*)l0, 0x18);
                At<u32>((void*)l1, 0x18) = v7;
                if ((u64)((u64)l0 + 0x20) != t1) {
                    u64 nl0 = (u64)((u64)l0 + 0x20);
                    u64 nl1 = (u64)((u64)l1 + 0x20);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m13;
            if ((u32)v9 == 0) {
                m13 = v8;
            } else {
                u64 t6 = (u64)(v8 + (v9 << 5));
                u64 l2 = v8;
                u64 l4 = t6;
                for (;;) {
                    u64 v10 = At<u64>((void*)l2, 0x10);
                    u32 m5;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 - 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            m5 = t8;
                            break;
                        }
                    }
                    u64 m7;
                    u64 m9;
                    if ((s32)m5 <= (s32)0x0u) {
                        At<u64>(frame, 0x28) = l4;
                        u64 v11 = At<u64>((void*)l2, 0x10);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        At<u64>(frame, 0x8) = l2;
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v13)(v11);
                        u64 y1 = p1.y;
                        u64 v14 = At<u64>(frame, 0x28);
                        u64 v15 = At<u64>(frame, 0x8);
                        m7 = v15;
                        m9 = v14;
                    } else {
                        m7 = l2;
                        m9 = l4;
                    }
                    if ((u64)((u64)m7 + 0x20) != m9) {
                        u64 nl2 = (u64)((u64)m7 + 0x20);
                        u64 nl4 = m9;
                        l2 = nl2;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v16 = self->mUnk08;
                m13 = v16;
            }
            m16 = m13;
        } else {
            m16 = v1;
        }
        Fn_Free(m16);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
