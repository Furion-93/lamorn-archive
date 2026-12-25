// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1181150 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 Get1181150(Obj1181150* self);

// 0x7101181150
f32 Get1181150(Obj1181150* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x60);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x0);
    f32 m38;
    u64 m39;
    u64 v4 = At<u64>((void*)r0, 0x8);
    u64 t0 = (u64)(v3 << 4);
    u8* e2 = (u8*)((u64)((u8*)v4 + (t0)));
    if ((u8*)v4 == e2) {
        m38 = 0.0f;  // cold
        m39 = r0;  // cold
    } else {
        f32 m29;
        u64 m30;
        f32 l0 = 0.0f;
        f32 l1 = 0.0f;
        u8* l3 = (u8*)(v4);
        for (;;) {
            u64 v5 = At<u64>(l3, 0x8);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x20);
            u64 r1 = ((u64 (*)(u64))v7)(v5);
            u64 v8 = At<u64>((void*)r1, 0x0);
            u64 v9 = At<u64>((void*)v8, 0xA0);
            u64 r2 = ((u64 (*)(u64))v9)(r1);
            f32 m20;
            f32 m21;
            u64 m22;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m20 = l0;
                m21 = l1;
                m22 = r2;
            } else {
                u64 v10 = At<u64>(l3, 0x8);
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x20);
                u64 r3 = ((u64 (*)(u64))v12)(v10);
                u64 v13 = At<u64>((void*)r3, 0x0);
                u64 v14 = At<u64>((void*)v13, 0xB8);
                u64 r4 = ((u64 (*)(u64))v14)(r3);
                f32 m12;
                f32 m13;
                u64 m14;
                if ((((u32)r4 >> 0) & 1) == 0) {
                    m12 = l0;
                    m13 = l1;
                    m14 = r4;
                } else {
                    u64 v15 = At<u64>(l3, 0x8);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x20);
                    u64 r5 = ((u64 (*)(u64))v17)(v15);
                    u64 v18 = At<u64>((void*)r5, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0xC8);
                    f32 r6 = ((f32 (*)(u64))v19)(r5);
                    u64 xj6_0 = JUNK_X(0);
                    f32 m4;
                    f32 m5;
                    u64 m6;
                    if (!(r6 > l0)) {
                        m4 = l0;
                        m5 = l1;
                        m6 = xj6_0;
                    } else {
                        u64 v20 = At<u64>(l3, 0x8);
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x20);
                        u64 r7 = ((u64 (*)(u64))v22)(v20);
                        u64 v23 = At<u64>((void*)r7, 0x0);
                        u64 v24 = At<u64>((void*)v23, 0xC8);
                        f32 r8 = ((f32 (*)(u64))v24)(r7);
                        u64 v25 = At<u64>(l3, 0x8);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x20);
                        u64 r9 = ((u64 (*)(u64))v27)(v25);
                        u64 v28 = At<u64>((void*)r9, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0xC0);
                        f32 r10 = ((f32 (*)(u64))v29)(r9);
                        u64 xj10_0 = JUNK_X(0);
                        m4 = r8;
                        m5 = r10;
                        m6 = xj10_0;
                    }
                    m12 = m4;
                    m13 = m5;
                    m14 = m6;
                }
                m20 = m12;
                m21 = m13;
                m22 = m14;
            }
            u8* nl3 = l3 + 0x10;
            if (nl3 != e2) {
                f32 nl0 = m20;
                f32 nl1 = m21;
                l0 = nl0;
                l1 = nl1;
                l3 = nl3;
                continue;
            } else {
                m29 = m21;
                m30 = m22;
                break;
            }
        }
        m38 = m29;
        m39 = m30;
    }
    return m38;
}
