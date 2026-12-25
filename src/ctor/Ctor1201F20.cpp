// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1201F20 {
    u8 mData[1];
};

u64 Fn_7101201F20(Obj1201F20* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7101201F20");

// 0x7101201F20
u64 Fn_7101201F20(Obj1201F20* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 t0 = (u64)((u64)a2 - 0x2ull);
    u64 m37;
    if ((s64)(u64)a2 < (s64)0x2ull) {
        m37 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)((u64)a3 - (u64)(u64)self);
        u64 t2 = (u64)((s64)t1 >> 2);
        u64 t3 = (u64)(t2 * 0x2E8BA2E8BA2E8BA3ull);
        u64 t4 = (u64)(t0 >> 1);
        u64 m27;
        if ((s64)t4 >= (s64)t3) {
            u64 t5 = (u64)((0x1ull & ~((u64)0x7FFFFFFFFFFFFFFF << 1)) | ((t3 & 0x7FFFFFFFFFFFFFFF) << 1));
            u64 t6 = (u64)(t3 << 1);
            u64 t7 = (u64)(t6 + 0x2ull);
            u64 t8 = (u64)((u64)(u64)self + t5 * 0x2Cull);
            u64 m2;
            u64 m1;
            if ((s64)t7 >= (s64)(u64)a2) {
                m2 = t8;
                m1 = t5;
            } else {
                u64 t9 = (u64)((u64)(u64)self + t5 * 0x2Cull);
                u32 v0 = At<u32>((void*)t8, 0x34);
                u32 v1 = At<u32>((void*)t9, 0x8);
                u32 t10 = (u32)((v1 < v0) ? 1 : 0);
                u64 t11 = (u64)((v1 < v0) ? t7 : t5);
                u64 t12 = (u64)(t8 + (u64)(u64)(u32)t10 * (u64)(u64)(u32)0x2Cu);
                m2 = t12;
                m1 = t11;
            }
            u32 v2 = At<u32>((void*)m2, 0x8);
            u32 v3 = At<u32>(a3, 0x8);
            u64 m16;
            if (v2 < v3) {
                m16 = (u64)(u64)self;
            } else {
                u64 v4 = At<u64>(a3, 0xC);
                u64 v5 = At<u64>(a3, 0x14);
                At<u64>(frame, 0x0) = v4;
                At<u64>(frame, 0x8) = v5;
                u64 v6 = At<u64>(a3, 0x1C);
                u64 v7 = At<u64>(a3, 0x24);
                u64 v8 = At<u64>(a3, 0x0);
                At<u64>(frame, 0x10) = v6;
                At<u64>(frame, 0x18) = v7;
                u64 m9;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = (u64)(u64)a3;
                u64 l3 = m1;
                u64 l4 = m2;
                for (;;) {
                    f32 r0 = Fn_memcpy(l2, l4, 0x2B);
                    u64 xj0_0 = JUNK_X(0);
                    if ((s64)t4 < (s64)l3) {
                        m9 = xj0_0;
                        break;
                    } else {
                        u64 t13 = (u64)(l3 << 1);
                        u64 t14 = (u64)((0x1ull & ~((u64)0x7FFFFFFFFFFFFFFF << 1)) | ((l3 & 0x7FFFFFFFFFFFFFFF) << 1));
                        u64 t15 = (u64)(t13 + 0x2ull);
                        u64 t16 = (u64)((u64)(u64)self + t14 * 0x2Cull);
                        u64 m3;
                        u64 m4;
                        if ((s64)t15 >= (s64)(u64)a2) {
                            m3 = t16;
                            m4 = t14;
                        } else {
                            u64 t17 = (u64)((u64)(u64)self + t14 * 0x2Cull);
                            u32 v9 = At<u32>((void*)t16, 0x34);
                            u32 v10 = At<u32>((void*)t17, 0x8);
                            u32 t18 = (u32)((v10 < v9) ? 1 : 0);
                            u64 t19 = (u64)((v10 < v9) ? t15 : t14);
                            u64 t20 = (u64)(t16 + (u64)(u64)(u32)t18 * (u64)(u64)(u32)0x2Cu);
                            m3 = t20;
                            m4 = t19;
                        }
                        u32 v11 = At<u32>((void*)m3, 0x8);
                        if (v11 >= v3) {
                            f32 nl0 = r0;
                            u64 nl1 = xj0_0;
                            u64 nl2 = l4;
                            u64 nl3 = m4;
                            u64 nl4 = m3;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m9 = xj0_0;
                            break;
                        }
                    }
                }
                At<u64>((void*)l4, 0x0) = v8;
                u64 v12 = At<u64>(frame, 0x0);
                At<u32>((void*)l4, 0x8) = v3;
                u64 v13 = At<u64>(frame, 0x17);
                u64 v14 = At<u64>(frame, 0x8);
                u64 v15 = At<u64>(frame, 0x10);
                At<u64>((void*)l4, 0xC) = v12;
                At<u64>((void*)l4, 0x14) = v14;
                At<u64>((void*)l4, 0x1C) = v15;
                At<u64>((void*)l4, 0x23) = v13;
                m16 = m9;
            }
            m27 = m16;
        } else {
            m27 = (u64)(u64)self;
        }
        m37 = m27;
    }
    return m37;
}
