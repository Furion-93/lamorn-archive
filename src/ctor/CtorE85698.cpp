// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100E85698(u64, void*, u64, u64) __asm__("Fn_7100E85698");
u64 Fn_7100E857C0(u64, void*, u64, u64) __asm__("Fn_7100E857C0");

struct ObjE85698 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 GetE85698(ObjE85698* self, u8* a1, u64 a2, u64 a3);

// 0x7100E85698
u64 GetE85698(ObjE85698* self, u8* a1, u64 a2, u64 a3) {
    u64 t0 = (u64)((u64)(u64)self + 0x3E08ull);
    u64 r0 = Fn_7100E857C0(t0, a1, a2, a3);
    u64 t1 = (u64)(a1) + 0x6F0260ull;
    u64 v0 = At<u64>((void*)t1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 m7;
    if (v1 == v2) {
        m7 = r0;  // cold
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l0, 0x10);
            u64 v4 = At<u64>((void*)v3, 0x78);
            u64 t3 = (u64)((u64)(u64)((u8*)v4 + 0xC8));
            if (!((v4 != 0x0ull)))  // cold
                t3 = (u64)((u64)((u64)(v3 + 0x3CD0ull)));  // cold
            u64 v5 = self->mUnk10;
            u64 v6 = At<u64>((void*)t3, 0x0);
            u64 m3;
            u64 m2;
            if ((u8*)v5 == (u8*)v6) {
                u64 v7 = At<u64>((void*)t3, 0x8);
                u64 v8 = self->mUnk18;
                u64 m1;
                u64 m0;
                if (v7 != v8) {
                    m1 = l1;
                    m0 = v3;
                } else {
                    u64 r1 = Fn_7100E85698(v3, a1, a2, a3);
                    u64 v9 = At<u64>((void*)v0, 0x38);
                    m1 = v9;
                    m0 = r1;
                }
                m3 = m1;
                m2 = m0;
            } else {
                m3 = l1;
                m2 = v3;
            }
            u64 v10 = At<u64>((void*)l0, 0x8);
            if (v10 != m3) {
                u64 nl0 = v10;
                u64 nl1 = m3;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m4 = m2;
                break;
            }
        }
        m7 = m4;
    }
    return m7;
}
