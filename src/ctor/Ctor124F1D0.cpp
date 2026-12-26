// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj124F1D0;

u64 Init124F1D0(Obj124F1D0* self, u64 a1, u8* a2);

// 0x710124F1D0
u64 Init124F1D0(Obj124F1D0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u64 t0 = (u64)a1 - 2;
    u64 m27;
    if ((s64)(u64)a1 < (s64)2) {
        m27 = (u64)self;
    } else {
        u64 t2 = (s64)((u64)a2 - (u64)self) >> 2;
        u64 t3 = t2 * 0x2E8BA2E8BA2E8BA3ull;
        u64 t4 = t0 >> 1;
        u64 m21;
        if ((s64)t4 >= (s64)t3) {
            u64 t6 = (u64)((1 & ~((u64)0x7FFFFFFFFFFFFFFF << 1)) | ((t3 & 0x7FFFFFFFFFFFFFFF) << 1));
            u64 t7 = (t3 << 1) + 2;
            u64 t8 = (u64)self + t6 * 0x2Cull;
            u64 m6;
            u64 m5;
            if ((s64)t7 >= (s64)(u64)a1) {
                m6 = t8;
                m5 = t6;
            } else {
                f32 v0 = At<f32>(t8, 0x48);
                u8* t9 = (u8*)((u64)((u64)self + t6 * 0x2Cull));
                f32 v1 = At<f32>(t9, 0x1C);
                u64 m1;
                u64 m0;
                if (!(v1 < v0)) {
                    m1 = t8;
                    m0 = t6;
                } else {
                    m1 = t8 + 0x2Cull;
                    m0 = t7;
                }
                m6 = m1;
                m5 = m0;
            }
            f32 v2 = At<f32>(m6, 0x1C);
            f32 v3 = At<f32>(a2, 0x1C);
            u64 m14;
            if (v2 < v3) {
                m14 = (u64)self;
            } else {
                u64 v4 = At<u64>(a2, 0);
                u64 v5 = At<u64>(a2, 0x8);
                At<u64>(frame, 0x20) = At<u64>(a2, 0x10);
                u64 v8 = At<u64>(a2, 0x20);
                At<u32>(frame, 0x28) = At<u32>(a2, 0x18);
                At<u64>(frame, 0x10) = v4;
                At<u64>(frame, 0x18) = v5;
                u32 v9 = At<u32>(a2, 0x28);
                At<u64>(frame, 0) = v8;
                At<u32>(frame, 0x8) = v9;
                u64 m11;
                f32 l0 = v2;
                u64 l1 = (u64)self;
                u64 l2 = (u64)a2;
                u64 l3 = m5;
                u64 l4 = m6;
                for (;;) {
                    u64 r0 = RawMemcpy(l2, l4, 0x2B);
                    if ((s64)t4 < (s64)l3) {
                        m11 = r0;
                        break;
                    }
                    u64 t12 = (u64)((1 & ~((u64)0x7FFFFFFFFFFFFFFF << 1)) | ((l3 & 0x7FFFFFFFFFFFFFFF) << 1));
                    u64 t13 = (l3 << 1) + 2;
                    u64 t14 = (u64)self + t12 * 0x2Cull;
                    u64 m9;
                    u64 m10;
                    if ((s64)t13 >= (s64)(u64)a1) {
                        m9 = t14;
                        m10 = t12;
                    } else {
                        u8* t15 = (u8*)((u64)((u64)self + t12 * 0x2Cull));
                        f32 v10 = At<f32>(t14, 0x48);
                        f32 v11 = At<f32>(t15, 0x1C);
                        u64 m7;
                        u64 m8;
                        if (!(v11 < v10)) {
                            m7 = t14;
                            m8 = t12;
                        } else {
                            m7 = t14 + 0x2Cull;
                            m8 = t13;
                        }
                        m9 = m7;
                        m10 = m8;
                    }
                    f32 v12 = At<f32>(m9, 0x1C);
                    if (!(v12 < v3)) {
                        l0 = v12;
                        l1 = r0;
                        l2 = l4;
                        l3 = m10;
                        l4 = m9;
                        continue;
                    }
                    m11 = r0;
                    break;
                }
                u64 v13 = At<u64>(frame, 0x18);
                u64 v14 = At<u64>(frame, 0x20);
                At<f32>(l4, 0x1C) = v3;
                u64 v15 = At<u64>(frame, 0x10);
                u32 v16 = At<u32>(frame, 0x28);
                At<u64>(l4, 0x10) = v14;
                At<u64>(l4, 0) = v15;
                At<u64>(l4, 0x8) = v13;
                At<u32>(l4, 0x18) = v16;
                At<u64>(l4, 0x20) = At<u64>(frame, 0);
                At<u32>(l4, 0x27) = At<u32>(frame, 0x7);
                m14 = m11;
            }
            m21 = m14;
        } else {
            m21 = (u64)self;
        }
        m27 = m21;
    }
    return m27;
}
