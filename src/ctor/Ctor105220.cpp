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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100104E84(void*, u64) __asm__("Fn_7100104E84");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj105220 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3B];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init105220(Obj105220* self, u64 a1);

// 0x7100105220
void Init105220(Obj105220* self, u64 a1) {
    Pair2 p0 = Fn_7100104E84(self, a1);
    u64 y0 = p0.y;
    u32 v0 = (u32)self->mUnk04;
    if (!(v0 == 0)) {
        u64 v1 = (u64)(s32)self->mUnk44;
        u64 m25;
        if (v1 >= (u64)a1) {
            u64 v2 = self->mUnk48;
            m25 = v2;
        } else {
            u64 t0 = (u64)((u64)a1 << 4);
            u64 m2;
            if (t0 == 0) {
                m2 = 0x0;
            } else {
                Pair2 p1 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m2 = r1;
            }
            u64 v3 = self->mUnk48;
            u64 v4 = (u64)(s32)self->mUnk40;
            u64 m18;
            if ((u32)v4 == 0) {
                m18 = v3;
            } else {
                u64 t1 = (u64)(v3 + (v4 << 4));
                u64 v5 = (u64)Got_7101822E08;
                u64 l0 = m2;
                u64 l1 = v3;
                for (;;) {
                    u64 v6 = At<u64>((void*)l1, 0x0);
                    At<u64>((void*)l0, 0x0) = v6;
                    u64 v7 = At<u64>((void*)l1, 0x8);
                    At<u64>((void*)l0, 0x8) = v7;
                    At<u64>((void*)l1, 0x0) = 0x0;
                    At<u64>((void*)l1, 0x8) = v5;
                    for (;;) {
                        u32 t2 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t3 = (u32)(t2 + 0x1u);
                        u32 t4 = t2;
                        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t5 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u8*)((u8*)l1 + 0x10) != (u8*)t1) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk48;
                u64 v9 = (u64)(s32)self->mUnk40;
                u64 m15;
                if ((u32)v9 == 0) {
                    m15 = v8;
                } else {
                    u64 t6 = (u64)(v8 + (v9 << 4));
                    u64 l4 = v8;
                    for (;;) {  // warm
                        u64 v10 = At<u64>((void*)l4, 0x8);  // cold
                        u32 m8;  // cold
                        for (;;) {  // cold
                            u32 t7 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);  // cold
                            u32 t8 = (u32)(t7 - 0x1u);  // cold
                            u32 t9 = t7;  // cold
                            u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                            if (t10 != 0) {  // cold
                                continue;  // cold
                            } else {
                                m8 = t8;  // cold
                                break;  // cold
                            }
                        }
                        if ((s32)m8 <= (s32)0x0u) {  // cold
                            u64 v11 = At<u64>((void*)l4, 0x8);  // cold
                            u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                            u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                            Pair2 p2 = ((Pair2 (*)(u64))v13)(v11);  // cold
                            u64 y2 = p2.y;  // cold
                        }
                        if ((u8*)((u8*)l4 + 0x10) != (u8*)t6) {  // cold
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;  // cold
                            l4 = nl4;  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    u64 v14 = self->mUnk48;
                    m15 = v14;
                }
                m18 = m15;
            }
            if (m18 != 0) {
                HeapFreeSel((void*)m18);  // inline HeapFreeSel
            }
            self->mUnk48 = m2;
            self->mUnk44 = (u32)a1;
            m25 = m2;
        }
        self->mUnk50 = m25;
    }
}
