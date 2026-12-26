// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710029F3B0(u64, u64, void*, void*) __asm__("Fn_710029F3B0");

struct Obj29F3B0;

u64 Init29F3B0(Obj29F3B0* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x710029F3B0
u64 Init29F3B0(Obj29F3B0* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a2 - (u64)self);
    u64 m29;
    if ((s64)t0 < (s64)8) {
        m29 = (u64)self;  // cold
    } else {
        u64 m22;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)self;
        u64 l4 = t0;
        for (;;) {
            if (l4 <= 0x53ull) {
                u64 l5 = l2;  // cold
                u64 l6 = (u64)((u64)l3 + 0x4);  // cold
                for (;;) {  // cold
                    if (l6 >= (u64)a2) {  // cold
                        break;
                    }
                    u64 v0 = At<u64>((void*)l5, 0x8);  // cold
                    u32 v1 = At<u32>((void*)l6, 0);  // cold
                    u64 m3;  // cold
                    u64 m4;  // cold
                    if (l6 <= l3) {  // cold
                        m3 = l6;  // cold
                        m4 = (u64)((u64)l5 + 0x8);  // cold
                    } else {
                        u64 m0;  // cold
                        u64 m2;  // cold
                        u64 l7 = l6;  // cold
                        u64 l8 = (u64)((u64)l5 + 0x8);  // cold
                        for (;;) {  // cold
                            u32 v2 = At<u32>((void*)l7, -4);  // cold
                            if (v1 >= v2) {  // cold
                                m0 = l7;  // cold
                                m2 = l8;  // cold
                                break;
                            }
                            At<u32>((void*)l7, 0) = v2;  // cold
                            At<u64>((void*)l8, 0) = At<u64>((void*)l8, -8);  // cold
                            if ((u64)((u64)l7 - 4) > l3) {  // cold
                                l7 = (u64)((u64)l7 - 4);  // cold
                                l8 = (u64)((u64)l8 - 8);  // cold
                                continue;
                            }
                            m0 = (u64)((u64)l7 - 4);  // cold
                            m2 = (u64)((u64)l8 - 8);  // cold
                            break;
                        }
                        m3 = m0;  // cold
                        m4 = m2;  // cold
                    }
                    At<u32>((void*)m3, 0) = v1;  // cold
                    At<u64>((void*)m4, 0) = v0;  // cold
                    l5 = (u64)((u64)l5 + 0x8);  // cold
                    l6 = (u64)((u64)l6 + 0x4);  // cold
                }
                m22 = l1;  // cold
                break;
            }
            u64 t1 = l4 >> 3;
            At<u64>(frame, 0x28) = l2;
            u64 t2 = (u64)&((f32*)(l3))[t1];
            u64 t3 = (u64)&((u64*)(l2))[t1];
            At<u64>(frame, 0x8) = t3;
            u32 v4 = At<u32>((void*)t2, 0);
            u32 v5 = At<u32>((void*)l3, 0);
            u32 m5;
            if (v4 >= v5) {
                m5 = v4;
            } else {
                At<u32>((void*)l3, 0) = v4;
                At<u32>((void*)t2, 0) = v5;
                u64 v6 = At<u64>((void*)l2, 0);
                At<u64>((void*)l2, 0) = At<u64>((void*)t3, 0);
                At<u64>((void*)t3, 0) = v6;
                m5 = At<u32>((void*)t2, 0);
            }
            u32 v9 = At<u32>(a2, -4);
            void* m10;
            if (v9 >= m5) {
                m10 = a3;
            } else {
                u64 v10 = At<u64>(a3, -8);
                At<u32>(a2, -4) = m5;
                At<u64>(a3, -8) = At<u64>((void*)t3, 0);
                u32 v12 = At<u32>((void*)l3, 0);
                u64 m7;
                void* m8;
                if (v9 >= v12) {
                    m7 = t2;
                    m8 = (frame + 0x8);
                } else {
                    At<u32>((void*)t2, 0) = v12;
                    At<u64>((void*)t3, 0) = At<u64>((void*)l2, 0);
                    m7 = l3;
                    m8 = (frame + 0x28);
                }
                At<u32>((void*)m7, 0) = v9;
                At<u64>(At<u8*>((void*)m8, 0), 0) = v10;
                m10 = a3;
            }
            u32 v15 = At<u32>((void*)t2, 0);
            void* m18;
            void* m17;
            void* m16;
            u64 l9 = l2;
            u64 l10 = l3;
            u64 l11 = (u64)((u64)a2 - 8);
            u64 l12 = (u64)((u64)m10 - 0x10);
            for (;;) {
                u32 m12;
                u64 l13 = l9;
                u64 l14 = l10;
                u64 l15 = l9;
                u64 l16 = l10;
                for (;;) {
                    u32 v16 = At<u32>((void*)l14, 0x4);
                    if (v16 < v15) {
                        l13 = (u64)((u64)l13 + 0x8);
                        l14 = (u64)((u64)l14 + 0x4);
                        l15 = (u64)((u64)l15 + 0x8);
                        l16 = (u64)((u64)l16 + 0x4);
                        continue;
                    }
                    m12 = v16;
                    break;
                }
                u64 l17 = (u64)At<u32>((void*)l11, 0);
                u64 l18 = l11;
                u64 l19 = l12;
                for (;;) {
                    if (v15 >= (u32)l17) {
                        break;
                    }
                    u64 nl17 = (u64)At<u32>((void*)l18, -4);
                    l17 = nl17;
                    l18 = (u64)((u64)l18 - 4);
                    l19 = (u64)((u64)l19 - 8);
                }
                if ((u64)((u64)l14 + 0x4) >= l18) {
                    m18 = (u8*)l16 + 0x4;
                    m17 = (u8*)l15 + 0x8;
                    m16 = (u8*)l14 + 0x4;
                    break;
                }
                At<u32>((void*)l14, 0x4) = (u32)l17;
                At<u32>((void*)l18, 0) = m12;
                u64 v19 = At<u64>((void*)l13, 0x8);
                At<u64>((void*)l13, 0x8) = At<u64>((void*)l19, 0);
                At<u64>((void*)l19, 0) = v19;
                l9 = (u64)((u64)l13 + 0x8);
                l10 = (u64)((u64)l14 + 0x4);
                l11 = (u64)((u64)l18 - 4);
                l12 = (u64)((u64)l19 - 8);
            }
            f32 r0 = Fn_710029F3B0(l1, l2, m18, m17);
            u64 t4 = (u64)((u64)a2 - (u64)m18);
            if ((s64)t4 > (s64)7) {
                l0 = r0;
                l1 = (u64)m18;
                l2 = (u64)m17;
                l3 = (u64)m16;
                l4 = t4;
                continue;
            }
            m22 = (u64)m18;
            break;
        }
        m29 = m22;
    }
    return m29;
}
