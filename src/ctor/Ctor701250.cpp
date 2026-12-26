// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100701250(u64, void*) __asm__("Fn_7100701250");

struct Obj701250;

u64 Init701250(Obj701250* self, u8* a1, f32 f0);

// 0x7100701250
u64 Init701250(Obj701250* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m23;
    if ((s64)t0 < (s64)0x10ull) {
        m23 = (u64)self;
    } else {
        u64 m20;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0xA7ull) {
                if ((u64)((u8*)l1 + 0x8) >= (u64)a1) {
                    m20 = l1;
                    break;
                }
                f32 l3 = l0;
                u64 l4 = (u64)(u8*)l1 + 0x8;
                u64 l5 = l1;
                for (;;) {
                    u32 v0 = At<u32>((void*)l5, 0xC);
                    u32 v1 = At<u32>((void*)l4, 0);
                    u64 m4;
                    f32 m3;
                    if (l4 <= l1) {
                        m4 = l4;
                        m3 = l3;
                    } else {
                        f32 t1 = __builtin_bit_cast(f32, v0);
                        u64 m1;
                        u64 l6 = l4;
                        for (;;) {
                            f32 v2 = At<f32>((void*)l6, -4);
                            if (!(v2 < t1)) {
                                m1 = l6;
                                break;
                            }
                            u64 v3 = At<u64>((void*)l6, -8);
                            At<u64>((void*)l6, 0) = v3;
                            if ((u64)((u8*)l6 - 8) > l1) {
                                l6 = (u64)(u8*)l6 - 8;
                                continue;
                            }
                            m1 = (u64)(u8*)l6 - 8;
                            break;
                        }
                        m4 = m1;
                        m3 = t1;
                    }
                    At<u32>((void*)m4, 0) = v1;
                    At<u32>((void*)m4, 0x4) = v0;
                    if ((u64)((u8*)l4 + 0x8) < (u64)a1) {
                        u64 nl5 = l4;
                        l3 = m3;
                        l4 = (u64)(u8*)l4 + 0x8;
                        l5 = nl5;
                        continue;
                    }
                    break;
                }
                m20 = l1;
                break;
            }
            u64 t3 = (u64)(l1 + ((l2 >> 4) << 3));
            f32 v4 = At<f32>((void*)l1, 0x4);
            f32 v5 = At<f32>((void*)t3, 0x4);
            f32 m8;
            if (v5 > v4) {
                u64 v6 = At<u64>((void*)l1, 0);
                u64 v7 = At<u64>((void*)t3, 0);
                At<u64>((void*)l1, 0) = v7;
                At<u64>((void*)t3, 0) = v6;
                f32 t5 = __builtin_bit_cast(f32, (u32)(v6 >> 32));
                m8 = t5;
            } else {
                m8 = v5;
            }
            f32 v8 = At<f32>(a1, -4);
            f32 m11;
            if (v8 > m8) {
                u32 v10 = At<u32>(a1, -8);
                At<u64>(a1, -8) = At<u64>((void*)t3, 0);
                f32 v11 = At<f32>((void*)l1, 0x4);
                u64 m9;
                void* m10;
                if (v11 < v8) {
                    At<u64>((void*)t3, 0) = At<u64>((void*)l1, 0);
                    m9 = l1;
                    m10 = (u8*)l1 + 0x4;
                } else {
                    m9 = t3;
                    m10 = (u8*)t3 + 0x4;
                }
                At<u32>((void*)m9, 0) = v10;
                At<f32>((void*)m10, 0) = v8;
                m11 = At<f32>((void*)t3, 0x4);
            } else {
                m11 = m8;
            }
            void* m17;
            u64 l7 = l1;
            u64 l8 = (u64)(u8*)a1 - 0x10;
            for (;;) {
                u64 l9 = l7;
                u64 l10 = l7;
                for (;;) {
                    f32 v14 = At<f32>((void*)l10, 0xC);
                    if (v14 > m11) {
                        l9 = (u64)(u8*)l9 + 0x8;
                        l10 = (u64)(u8*)l10 + 0x8;
                        continue;
                    }
                    break;
                }
                u64 l11 = (u64)(u8*)l8 + 0x8;
                for (;;) {
                    f32 v15 = At<f32>((void*)l11, -4);
                    if (m11 > v15) {
                        l11 = (u64)(u8*)l11 - 8;
                        continue;
                    }
                    break;
                }
                if ((u64)((u8*)l10 + 0x8) >= (u64)((u8*)l11 - 8)) {
                    m17 = (u8*)l9 + 0x8;
                    break;
                }
                u64 v16 = At<u64>((void*)l10, 0x8);
                At<u64>((void*)l10, 0x8) = At<u64>((void*)l11, -8);
                At<u64>((void*)l11, -8) = v16;
                l7 = (u64)(u8*)l10 + 0x8;
                l8 = (u64)(u8*)l11 - 0x10;
            }
            f32 r0 = Fn_7100701250(l1, m17);
            u64 t6 = (u64)((u64)a1 - (u64)m17);
            if ((s64)t6 > (s64)0xFull) {
                l0 = r0;
                l1 = (u64)m17;
                l2 = t6;
                continue;
            }
            m20 = (u64)m17;
            break;
        }
        m23 = m20;
    }
    return m23;
}
