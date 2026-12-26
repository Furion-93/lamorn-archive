// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100104E84(void*, u64) __asm__("Fn_7100104E84");
Pair2 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj105220 {
    u8 mPad00[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3B];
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
    if (self->mUnk04 != 0) {
        u64 v1 = (u64)(s32)self->mUnk44;
        u64 m25;
        if (v1 >= (u64)a1) {
            m25 = self->mUnk48;
        } else {
            u64 t0 = (u64)a1 << 4;
            u64 m2;
            if (t0 == 0) {
                m2 = 0;
            } else {
                Pair2 p1 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
                u64 y1 = p1.y;
                m2 = p1.x;
            }
            u64 v3 = self->mUnk48;
            u64 v4 = (u64)(s32)self->mUnk40;
            u64 m18;
            if ((u32)v4 == 0) {
                m18 = v3;
            } else {
                u8* t1 = (u8*)((u64)(v3 + (v4 << 4)));
                u64 v5 = (u64)Got_7101822E08;
                u64 l0 = m2;
                u64 l1 = v3;
                for (;;) {
                    At<u64>(l0, 0) = At<u64>(l1, 0);
                    u64 v7 = At<u64>(l1, 0x8);
                    At<u64>(l0, 0x8) = v7;
                    At<u64>(l1, 0) = 0;
                    At<u64>(l1, 0x8) = v5;
                    for (;;) {
                        u32 t2 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
                        u32 t3 = t2 + 1;
                        u32 t4 = t2;
                        u32 t5 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t5 == 0) {
                            break;
                        }
                    }
                    if ((u8*)((u8*)l1 + 0x10) != t1) {
                        l0 = (u64)l0 + 0x10;
                        l1 = (u64)l1 + 0x10;
                        continue;
                    }
                    break;
                }
                u64 v8 = self->mUnk48;
                u64 v9 = (u64)(s32)self->mUnk40;
                u64 m15;
                if ((u32)v9 == 0) {
                    m15 = v8;
                } else {
                    u8* t6 = (u8*)((u64)(v8 + (v9 << 4)));
                    u64 l4 = v8;
                    for (;;) {  // warm
                        u8* v10 = At<u8*>(l4, 0x8);  // cold
                        u32 m8;  // cold
                        for (;;) {  // cold
                            u32 t7 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);  // cold
                            u32 t8 = t7 - 1;  // cold
                            u32 t9 = t7;  // cold
                            u32 t10 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                            if (t10 == 0) {  // cold
                                m8 = t8;  // cold
                                break;  // cold
                            }
                        }
                        if ((s32)m8 <= 0) {  // cold
                            u64 v11 = At<u64>(l4, 0x8);  // cold
                            Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
                            u64 y2 = p2.y;  // cold
                        }
                        if ((u8*)((u8*)l4 + 0x10) != t6) {  // cold
                            l4 = (u64)l4 + 0x10;  // cold
                            continue;  // cold
                        }
                        break;  // cold
                    }
                    m15 = self->mUnk48;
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
