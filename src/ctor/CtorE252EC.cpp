// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71017AE8D0[] __asm__("g_71017AE8D0");
f32 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void Fn_CountedBufferOwner70F650_D1Ev(void*) __asm__("_ZN24CountedBufferOwner70F650D1Ev");

struct ObjE252EC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void InitE252EC(ObjE252EC* self, f32 f0);

// 0x7100E252EC
void InitE252EC(ObjE252EC* self, f32 f0) {
    u64 v0 = self->mUnk28;
    self->mUnk00 = G_71017AE8D0;
    u64 v1 = (u64)(s32)self->mUnk20;
    u64 m13;
    if ((u32)v1 == 0) {
        m13 = v0;
    } else {
        u64 t0 = (u64)(v1 << 4);
        u64 l2 = v0;
        u64 l3 = t0;
        for (;;) {
            Fn_7100019F00(l2);
            u64 t1 = (u64)(l3 - 0x10ull);
            if (l3 != 0x10ull) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                u64 nl3 = t1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        u64 v2 = self->mUnk28;
        m13 = v2;
    }
    if (m13 != 0) {
        HeapFree((void*)m13);  // cold
    }
    Fn_CountedBufferOwner70F650_D1Ev(self);
    HeapFree(self);
}
