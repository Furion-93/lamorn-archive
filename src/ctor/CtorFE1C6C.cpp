// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100FE1E00(void*, u64, void*, u64) __asm__("Fn_7100FE1E00");
u64 Fn_7100FE21F4(void*, u64, u64, u64) __asm__("Fn_7100FE21F4");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjFE1C6C {
    u8 mData[1];
};

u64 InitFE1C6C(ObjFE1C6C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0);

// 0x7100FE1C6C
u64 InitFE1C6C(ObjFE1C6C* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x1C);
    u64 m11;
    if ((u32)v0 == 0) {
        m11 = 0x0;
    } else {
        u64 t0 = (u64)((u64)a3 & 0xFFFFFFFFull);
        u64 t1 = (u64)((u64)a4 & 0xFFFFFFFFull);
        At<u64>(frame, 0x8) = t1;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        for (;;) {
            u64 v1 = At<u64>(a2, 0x0);
            u64 v2 = At<u64>(a2, 0x8);
            u64 t2 = (u64)(l2 + v2);
            u64 v3 = (u64)(s32)At<u32>(a2, 0x18);
            u64 t3 = (u64)((t2 < v3) ? 0x0ull : v3);
            u64 t4 = (u64)(v2 - t3);
            u64 t5 = (u64)(l2 + t4);
            u64 t6 = (u64)(t5 * 0x14ull);
            u64 t7 = (u64)(v1 + t6);
            u64 t8 = (u64)((u8*)v1) + t6;
            f32 v4 = At<f32>((void*)t8, 0x0);
            f32 v5 = At<f32>((void*)t7, 0x8);
            u64 m7;
            if ((v5 > 0.0f) ? v5 >= v4 : 0) {
                f32 t9 = v5 - f0;
                u64 t10 = (u64)(v1 + t5 * 0x14ull);
                At<f32>((void*)t7, 0x8) = t9;
                At<u8>((void*)t10, 0x10) = 0x1;
                u64 m0;
                if ((t9 > 0.0f) ? !(t9 < v4) : 1) {
                    m0 = l1;
                } else {
                    u64 r0 = Fn_CEntityComponent_SendState(self, t0, a1);
                    m0 = r0;
                }
                m7 = m0;
            } else {
                u64 m6;
                if ((v5 > 0.0f) ? !(v5 < v4) : 1) {
                    m6 = l1;
                } else {
                    u64 t11 = (u64)(v1 + t5 * 0x14ull);
                    u32 v6 = (u32)At<u8>((void*)t11, 0x10);
                    f32 m2;
                    u64 m3;
                    if (v6 != 0) {
                        m2 = v5;
                        m3 = l1;
                    } else {
                        u64 r1 = Fn_CEntityComponent_SendState(self, t0, a1);
                        f32 v7 = At<f32>((void*)t7, 0x8);
                        m2 = v7;
                        m3 = r1;
                    }
                    f32 t12 = m2 - f0;
                    u64 v8 = At<u64>(frame, 0x8);
                    At<u8>((void*)t11, 0x10) = 0x1;
                    At<f32>((void*)t7, 0x8) = t12;
                    u64 m4;
                    if (t12 <= 0.0f) {
                        u64 r2 = Fn_CEntityComponent_SendState(self, v8, a1);
                        m4 = r2;
                    } else {
                        m4 = m3;
                    }
                    m6 = m4;
                }
                m7 = m6;
            }
            if (v0 != (u64)(u64)((u8*)l2 + 0x1)) {
                u64 nl1 = m7;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v9 = (u64)(s32)At<u32>(a2, 0x1C);
        m11 = v9;
    }
    Pair2 p3 = Fn_7100FE1E00(a2, 0x0, a2, m11);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    u64 v10 = (u64)(s32)At<u32>(a2, 0x1C);
    if (r3 != (u64)(u64)a2) {
        u64 t13 = (u64)(v10 - y3);
        return Fn_7100FE21F4(a2, r3, y3, t13);
    } else {
        if (v10 != y3) {
            u64 t14 = (u64)(v10 - y3);
            return Fn_7100FE21F4(a2, r3, y3, t14);
        } else {
            return r3;
        }
    }
}
