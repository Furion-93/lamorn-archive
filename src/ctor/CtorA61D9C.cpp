// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, u64, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjA61D9C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_7100A61D9C(ObjA61D9C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5) __asm__("Fn_7100A61D9C");

// 0x7100A61D9C
u64 Fn_7100A61D9C(ObjA61D9C* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk10;
    u64 t0 = (u64)((0xFD9F4E5C00000000ull & ~(u64)0xFFFFFFFF) | (((u64)a2 >> 0) & 0xFFFFFFFF));
    At<void*>(frame, 0x10) = (u8*)v0 + 0x20;
    At<u64>(frame, 0x18) = t0;
    Pair2 p0 = Fn_FindEntry50B01C((frame + 0x10));
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v1 = At<u64>(frame, 0x10);
    At<u64>(frame, 0x0) = r0;
    At<u64>(frame, 0x8) = y0;
    u64 v2 = At<u64>((void*)v1, 0x18);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x10);
    u64 t1 = (u64)(v2 + (v3 << 6));
    u64 m11;
    if (t1 != y0) {
        u64 m4;
        u64 l0 = y0;
        for (;;) {
            u64 v4 = At<u64>((void*)l0, 0x20);
            u32 v5 = At<u32>(a3, 0x0);
            u32 v6 = At<u32>((void*)v4, 0x8);
            if (!(v6 != v5)) {
                Fn_FireConnection(self, a1, l0, a4, a5);
            }
            u64 r2 = Fn_FilteredIterator_Next((frame + 0x0), JUNK_X(1), JUNK_X(2));
            u64 v7 = At<u64>(frame, 0x8);
            if (v7 == t1) {
                m4 = r2;
                break;
            } else {
                l0 = v7;
                continue;
            }
        }
        m11 = m4;
    } else {
        m11 = r0;
    }
    return m11;
}
