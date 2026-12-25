// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1181258 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get1181258(Obj1181258* self);

// 0x7101181258
f32 Get1181258(Obj1181258* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x60);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x0);
    f32 m19;
    u64 m20;
    u64 v4 = At<u64>((void*)r0, 0x8);
    u64 t0 = (u64)(v3 << 4);
    u8* e1 = (u8*)((u64)((u8*)v4 + (t0)));
    if ((u8*)v4 == e1) {
        m19 = 0.0f;  // cold
        m20 = r0;  // cold
    } else {
        f32 m11;
        u64 m12;
        f32 l0 = 0.0f;
        u8* l2 = (u8*)(v4);
        for (;;) {
            u64 v5 = At<u64>(l2, 0x8);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x20);
            u64 r1 = ((u64 (*)(u64))v7)(v5);
            u64 v8 = At<u64>((void*)r1, 0x0);
            u64 v9 = At<u64>((void*)v8, 0xA0);
            u64 r2 = ((u64 (*)(u64))v9)(r1);
            f32 m4;
            u64 m5;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m4 = l0;
                m5 = r2;
            } else {
                u64 v10 = At<u64>(l2, 0x8);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x20);
                u64 r3 = ((u64 (*)(u64))v12)(v10);
                u64 v13 = At<u64>((void*)r3, 0x0);
                u64 v14 = At<u64>((void*)v13, 0xC8);
                f32 r4 = ((f32 (*)(u64))v14)(r3);
                u64 xj4_0 = JUNK_X(0);
                f32 t1 = l0 - r4;
                f32 t2 = (t1 >= 0.0f) ? l0 : r4;
                m4 = t2;
                m5 = xj4_0;
            }
            u8* nl2 = l2 + 0x10;
            if (nl2 != e1) {
                f32 nl0 = m4;
                l0 = nl0;
                l2 = nl2;
                continue;
            } else {
                m11 = m4;
                m12 = m5;
                break;
            }
        }
        m19 = m11;
        m20 = m12;
    }
    return m19;
}
