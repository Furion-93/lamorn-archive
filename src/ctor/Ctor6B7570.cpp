// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71006B76A4(void*, u64) __asm__("Fn_71006B76A4");

struct Obj6B7570 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x100];
    u64 mUnk160;  // 0x160
};

void Fn_71006B7570(Obj6B7570* self, u64 a1, f32 f0) __asm__("Fn_71006B7570");

// 0x71006B7570
void Fn_71006B7570(Obj6B7570* self, u64 a1, f32 f0) {
    if ((u64)(u64)self == 0) {
        return;  // cold
    } else {
        u64 v0 = self->mUnk160;
        u64 m33;
        if (v0 != 0) {
            u8* l0 = (u8*)(v0);  // cold
            for (;;) {  // cold
                At<u64>(l0, 0x38) = 0x0;  // cold
                u8* v1 = (u8*)(At<u64>(l0, 0x10));  // cold
                if ((u64)v1 != 0) {  // cold
                    l0 = v1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v2 = self->mUnk160;  // cold
            u64 m27;  // cold
            if (v2 == 0) {  // cold
                m27 = v2;  // cold
            } else {
                u8* l3 = (u8*)(v2);  // cold
                for (;;) {  // cold
                    u64 v3 = At<u64>(l3, 0x10);  // cold
                    Fn_71006B76A4((u8*)self + 0x160, (u64)l3);  // cold
                    if (v3 != 0) {  // cold
                        u8* nl3 = (u8*)(v3);  // cold
                        l3 = nl3;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v4 = self->mUnk160;  // cold
                u64 m20;  // cold
                if (v4 == 0) {  // cold
                    m20 = v4;  // cold
                } else {
                    u64 m13;  // cold
                    u8* l5 = (u8*)(v4);  // cold
                    for (;;) {  // cold
                        u64 v5 = At<u64>(l5, 0x10);
                        ((u64 (*)(void*, u64))Fn_71006B76A4)((u8*)self + 0x160, (u64)l5);
                        if (v5 == 0) {
                            m13 = v5;  // cold
                            break;
                        } else {
                            u8* nl5 = (u8*)(v5);  // cold
                            l5 = nl5;  // cold
                            continue;
                        }
                    }
                    m20 = m13;  // cold
                }
                m27 = m20;  // cold
            }
            m33 = m27;  // cold
        } else {
            m33 = a1;
        }
        u64 v6 = self->mUnk58;
        u32 m35;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m35 = t1;
        u64 m41;
        if ((s32)m35 <= (s32)0x0u) {
            u64 v7 = self->mUnk58;  // cold
            u64 v8 = At<u64>((void*)v7, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x8);  // cold
            Pair2 p2 = ((Pair2 (*)(u64, u64))v9)(v7, m33);  // cold
            u64 y2 = p2.y;  // cold
            m41 = y2;  // cold
        } else {
            m41 = m33;
        }
        ReleaseRefAtCold((u8*)self + 0x48);
        HeapFree(self);
        return;
    }
}
