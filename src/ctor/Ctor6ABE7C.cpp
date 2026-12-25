// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6ABE7C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Init6ABE7C(Obj6ABE7C* self, u8* a1, u64 a2, f32 f0);

// 0x71006ABE7C
u64 Init6ABE7C(Obj6ABE7C* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m22;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // warm
        u64 m8;  // warm
        f32 l0 = f0;  // warm
        u64 l1 = (u64)(u64)self;  // warm
        u64 l2 = v2;  // warm
        u64 l3 = a2;  // warm
        u64 l4 = (u64)v1;  // warm
        u64 l5 = v2;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // warm
            u64 m5;  // warm
            u64 m6;  // warm
            u64 m2;  // warm
            f32 m0;  // warm
            u64 m1;  // warm
            u64 m4;  // warm
            if (((v3 >> 1) & 1) == 0) {  // warm
                At<u64>(frame, 0x18) = l1;  // warm
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // warm
                u64 v4 = At<u64>(frame, 0x18);  // warm
                u64 v5 = At<u64>((void*)v0, 0x58);  // warm
                u32 v6 = At<u32>((void*)v0, 0x50);  // warm
                m5 = (u64)v6;  // warm
                m6 = v5;  // warm
                m2 = r0;  // warm
                m0 = 0.0f;  // warm
                m1 = v4;  // warm
                m4 = 0x0;  // warm
            } else {
                m5 = l4;  // warm
                m6 = l5;  // warm
                m2 = (u64)((u64)l2 + 0x30);  // warm
                m0 = l0;  // warm
                m1 = l1;  // warm
                m4 = l3;  // warm
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);  // warm
            again = !(m2 == t0);  // warm
            m8 = m1;  // warm
            f32 nl0 = m0;  // warm
            u64 nl1 = m1;  // warm
            u64 nl2 = m2;  // warm
            u64 nl3 = m4;  // warm
            u64 nl4 = m5;  // warm
            u64 nl5 = m6;  // warm
            l0 = nl0;  // warm
            l1 = nl1;  // warm
            l2 = nl2;  // warm
            l3 = nl3;  // warm
            l4 = nl4;  // warm
            l5 = nl5;  // warm
        } while (again);  // warm
        m22 = m8;  // cold
    } else {
        m22 = (u64)(u64)self;
    }
    u64 v7 = (u64)(s32)At<u32>((void*)m22, 0xA8);
    u64 t1 = (u64)(v7 << 2);
    u64 t2 = (u64)(t1 + 0xFull);
    u64 t3 = (u64)(t2 & 0xFFFFFFFFFFFFFFF0ull);
    u8* vla0 = (u8*)__builtin_alloca(t3);
    u64 m84;
    if ((s32)(u32)v7 < (s32)0x1u) {
        m84 = m22;
    } else {
        u64 v8 = At<u64>((void*)m22, 0xB0);
        u64 t4 = (u64)(v7 & 0xFFFFFFFFull);
        u64 t5 = (u64)(t4 << 2);
        Fn_memcpy(vla0, v8, t5);
        u64 m71;
        u64 l6 = (u64)(u64)vla0;
        u64 l7 = t4;
        for (;;) {
            u64 nl6 = (u64)((u64)l6 + 0x4);
            u32 v9 = At<u32>((void*)l6, 0x0);
            u64 m63;
            if ((u32)(v9 + 0x1u) == 0) {
                m63 = 0x0;
            } else {
                u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
                u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                u64 v10 = At<u64>((void*)t8, 0x0);
                u64 m55;
                if (v10 == 0) {
                    m55 = v10;
                } else {
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    u64 m47;
                    if (v11 != v9) {
                        m47 = v10;
                    } else {
                        u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                        u32 t9 = (u32)(v12 & 0x6u);
                        u64 m39;
                        if (t9 != 0x2u) {
                            m39 = v10;
                        } else {
                            u64 v13 = At<u64>((void*)v10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x20);
                            u64 r2 = ((u64 (*)(u64, void*, u64))v14)(v10, a1, a2);
                            m39 = r2;
                        }
                        m47 = m39;
                    }
                    m55 = m47;
                }
                m63 = m55;
            }
            u64 t10 = (u64)(l7 - 0x1ull);
            if (l7 != 0x1ull) {
                u64 nl7 = t10;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m71 = m63;
                break;
            }
        }
        m84 = m71;
    }
    return m84;
}
