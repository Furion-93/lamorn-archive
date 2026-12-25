// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710057C7F0(void*, void*, u64) __asm__("Fn_710057C7F0");
void Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
u32 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");

struct Obj752280 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init752280(Obj752280* self, u8* a1, u32 a2);

// 0x7100752280
u64 Init752280(Obj752280* self, u8* a1, u32 a2) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v0 = self->mUnk10;
    At<u64>(loc10, 0x8) = 0x90C7584DA607C6E7;
    At<void*>(loc10, 0x0) = (u8*)v0 + 0x20;
    Pair2 p0 = Fn_FindEntry50B01C((loc10 + 0x0));
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v1 = At<u64>(loc10, 0x0);
    At<u64>(loc0, 0x8) = y0;
    At<u64>(loc0, 0x0) = r0;
    u64 v2 = At<u64>((void*)v1, 0x18);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x10);
    u64 t0 = (u64)(v2 + (v3 << 6));
    u64 m4;
    if (t0 == y0) {
        m4 = 0x0;
    } else {
        u64 m2;
        u64 l0 = y0;
        for (;;) {
            u64 v4 = At<u64>((void*)l0, 0x20);
            u32 v5 = At<u32>((void*)v4, 0x8);
            if (v5 != (u32)a2) {
                Fn_FilteredIterator_Next((loc0 + 0x0));  // cold
                u64 v6 = At<u64>(loc0, 0x8);  // cold
                if (v6 != t0) {  // cold
                    l0 = v6;
                    continue;
                } else {  // cold
                    m2 = 0x0;
                    break;
                }
            } else {
                u32 v7 = At<u32>((void*)l0, 0x18);
                u32 m0;
                if ((u32)(v7 + 0x1u) == 0) {
                    u32 r2 = Fn_FindGuidHandle((u8*)a1 + 0x38, (u8*)l0 + 0x8);
                    m0 = r2;
                } else {
                    m0 = (u64)v7;
                }
                u64 r3 = Fn_710057C7F0(self, a1, (u64)(u32)m0);
                if (r3 != 0) {
                    m2 = r3;
                    break;
                } else {
                    Fn_FilteredIterator_Next((loc0 + 0x0));
                    u64 v8 = At<u64>(loc0, 0x8);
                    if (v8 != t0) {
                        l0 = v8;
                        continue;
                    } else {
                        m2 = 0x0;
                        break;
                    }
                }
            }
        }
        m4 = m2;
    }
    return m4;
}
