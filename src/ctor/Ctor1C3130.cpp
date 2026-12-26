// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71001C3130(u64, void*) __asm__("Fn_71001C3130");

struct Obj1C3130;

u64 Fn_71001C3130(Obj1C3130* self, u8* a1, f32 f0) __asm__("Fn_71001C3130");

// 0x71001C3130
u64 Fn_71001C3130(Obj1C3130* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m18;
    if ((s64)t0 >= (s64)8) {
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = t0;
        for (;;) {
            if (l2 <= 0x53ull) {
                u64 l3 = (u64)(u8*)l1 + 0x4;
                for (;;) {
                    if (l3 >= (u64)a1) {
                        break;
                    }
                    u32 v0 = At<u32>((void*)l3, 0);
                    u64 m2;
                    if (l3 <= l1) {
                        m2 = l3;
                    } else {
                        u64 m0;
                        u64 l4 = l3;
                        for (;;) {
                            u32 v1 = At<u32>((void*)l4, -4);
                            if (v0 >= v1) {
                                m0 = l4;
                                break;
                            }
                            At<u32>((void*)l4, 0) = v1;
                            if ((u64)((u8*)l4 - 4) > l1) {
                                l4 = (u64)(u8*)l4 - 4;
                                continue;
                            }
                            m0 = (u64)(u8*)l4 - 4;
                            break;
                        }
                        m2 = m0;
                    }
                    At<u32>((void*)m2, 0) = v0;
                    l3 = (u64)(u8*)l3 + 0x4;
                }
                m14 = l1;
                break;
            }
            u32 v2 = At<u32>((void*)l1, 0);
            u64 t2 = (u64)(l1 + ((l2 >> 3) << 2));
            u32 v3 = At<u32>((void*)t2, 0);
            u32 m3;
            if (v3 >= v2) {
                m3 = v3;
            } else {
                At<u32>((void*)l1, 0) = v3;
                At<u32>((void*)t2, 0) = v2;
                m3 = v2;
            }
            u32 v4 = At<u32>(a1, -4);
            u32 m5;
            if (v4 >= m3) {
                m5 = m3;
            } else {
                At<u32>(a1, -4) = m3;
                u32 v5 = At<u32>((void*)l1, 0);
                u64 m4;
                if (v4 >= v5) {
                    m4 = t2;
                } else {
                    At<u32>((void*)t2, 0) = v5;
                    m4 = l1;
                }
                At<u32>((void*)m4, 0) = v4;
                m5 = At<u32>((void*)t2, 0);
            }
            void* m11;
            u64 l5 = (u64)(u8*)a1 - 8;
            u64 l6 = l1;
            for (;;) {
                u32 m6;
                u64 l7 = l6;
                u64 l8 = l6;
                for (;;) {
                    u32 v7 = At<u32>((void*)l8, 0x4);
                    if (v7 < m5) {
                        l7 = (u64)(u8*)l7 + 0x4;
                        l8 = (u64)(u8*)l8 + 0x4;
                        continue;
                    }
                    m6 = v7;
                    break;
                }
                u32 m7;
                u64 l9 = (u64)(u8*)l5 + 0x4;
                for (;;) {
                    u32 v8 = At<u32>((void*)l9, -4);
                    if (m5 < v8) {
                        l9 = (u64)(u8*)l9 - 4;
                        continue;
                    }
                    m7 = v8;
                    break;
                }
                if ((u64)((u8*)l8 + 0x4) >= (u64)((u8*)l9 - 4)) {
                    m11 = (u8*)l7 + 0x4;
                    break;
                }
                At<u32>((void*)l8, 0x4) = m7;
                At<u32>((void*)l9, -4) = m6;
                l5 = (u64)(u8*)l9 - 8;
                l6 = (u64)(u8*)l8 + 0x4;
            }
            f32 r0 = Fn_71001C3130(l1, m11);
            u64 t3 = (u64)((u64)a1 - (u64)m11);
            if ((s64)t3 > (s64)7) {
                l0 = r0;
                l1 = (u64)m11;
                l2 = t3;
                continue;
            }
            m14 = (u64)m11;
            break;
        }
        m18 = m14;
    } else {
        m18 = (u64)self;
    }
    return m18;
}
