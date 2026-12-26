// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RemoveKeyE8CC80(u64, u64, void*) __asm__("_Z15RemoveKeyE8CC80P10PairE8CC80S0_PKj");

struct ObjE8CDBC {
    u8 mPad0[0x158];
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x4];
    u64 mUnk160;  // 0x160
};

void Fn_7100E8CDBC(ObjE8CDBC* self, u8* a1) __asm__("Fn_7100E8CDBC");

// 0x7100E8CDBC
void Fn_7100E8CDBC(ObjE8CDBC* self, u8* a1) {
    u64 v0 = self->mUnk160;
    u64 v1 = (u64)(s32)self->mUnk158;
    u64 t0 = (u64)&((u64*)(v0))[v1];
    u64 r0 = Fn_RemoveKeyE8CC80(v0, t0, (u8*)a1 + 0x18);
    u64 v2 = self->mUnk160;
    u64 v3 = (u64)(s32)self->mUnk158;
    u64 t1 = (u64)&((u64*)(v2))[v3];
    if (!((u8*)t1 == (u8*)r0)) {
        u64 next = r0 + 0x8;
        asm("" : "+r"(r0) : "r"(next));  // computed first in the original
        u64 t2 = (u64)(r0 - v2);
        u64 t3 = (u64)((s64)t2 >> 3);
        u64 m4;
        if (Opaque(t1) == next) {
            m4 = t3;
        } else {
            u64 l0 = next;
            u64 l1 = t3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u64 t4 = (u64)&((u64*)(v2))[l1];
                At<u64>((void*)t4, 0x0) = v4;
                u64 v5 = self->mUnk160;
                u64 v6 = (u64)(s32)self->mUnk158;
                u64 t5 = (u64)&((u64*)(v5))[v6];
                if ((u8*)((u8*)l0 + 0x8) != (u8*)t5) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m4 = (u64)(u64)(u8*)l1 + 0x1;
        }
        self->mUnk158 = (u32)m4;
    }
}
