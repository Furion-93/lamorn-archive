// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100241680(u64, void*) __asm__("Fn_7100241680");
void Sort3Desc241790(u64, u64, void*) __asm__("_Z15Sort3Desc241790PP18SortItemF34_241790S1_S1_");

struct Obj241680;

u64 Init241680(Obj241680* self, u64 a1, f32 f0);

// 0x7100241680
u64 Init241680(Obj241680* self, u64 a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m21;
    if ((s64)t0 >= (s64)0x10ull) {
        u64 m18;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = t0;
        for (;;) {
            if (l3 > 0xA7ull) {
                u64 t2 = (u64)(l1 + ((l3 >> 4) << 3));
                Sort3Desc241790(l1, t2, (u8*)l2 - 8);
                u8* v0 = At<u8*>((void*)t2, 0);
                void* m8;
                void* m9;
                u64 l4 = l1;
                u64 l5 = (u64)((u64)l2 - 0x10);
                for (;;) {
                    f32 v1 = At<f32>(v0, 0x34);
                    u64 m1;
                    u64 l6 = l4;
                    u64 l7 = l2 - l4;
                    for (;;) {
                        u64 v2 = At<u64>((void*)l6, 0x8);
                        if (At<f32>((void*)v2, 0x34) > v1) {
                            u64 nl6 = (u64)((u64)l6 + 0x8);
                            u64 nl7 = (u64)((u64)l7 - 8);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        }
                        m1 = v2;
                        break;
                    }
                    u64 m3;
                    u64 l8 = (u64)((u64)l5 + 0x8);
                    for (;;) {
                        u64 v4 = At<u64>((void*)l8, -8);
                        if (v1 > At<f32>((void*)v4, 0x34)) {
                            l8 = (u64)((u64)l8 - 8);
                            continue;
                        }
                        m3 = v4;
                        break;
                    }
                    if ((u64)((u64)l6 + 0x8) >= (u64)((u64)l8 - 8)) {
                        m8 = (u8*)l6 + 0x8;
                        m9 = (u8*)l7 - 8;
                        break;
                    }
                    At<u64>((void*)l6, 0x8) = m3;
                    At<u64>((void*)l8, -8) = m1;
                    u64 nl4 = (u64)((u64)l6 + 0x8);
                    u64 nl5 = (u64)((u64)l8 - 0x10);
                    l4 = nl4;
                    l5 = nl5;
                }
                f32 r1 = Fn_7100241680(l1, m8);
                if ((s64)(u64)m9 <= (s64)0xFull) {
                    m18 = (u64)m8;
                    break;
                }
                l0 = r1;
                l1 = (u64)m8;
                l3 = (u64)m9;
                continue;
            }
            f32 l9 = l0;
            u64 l10 = (u64)((u64)l1 + 0x8);
            for (;;) {
                if (l10 >= l2) {
                    break;
                }
                u64 v6 = At<u64>((void*)l10, 0);
                u64 m16;
                f32 m15;
                if (l10 <= l1) {
                    m16 = l10;
                    m15 = l9;
                } else {
                    u64 m13;
                    f32 m11;
                    f32 l11 = l9;
                    u64 l12 = l10;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l12, -8);
                        f32 v8 = At<f32>((void*)v6, 0x34);
                        if (!(v8 > At<f32>((void*)v7, 0x34))) {
                            m13 = l12;
                            m11 = v8;
                            break;
                        }
                        At<u64>((void*)l12, 0) = v7;
                        if ((u64)((u64)l12 - 8) > l1) {
                            u64 nl12 = (u64)((u64)l12 - 8);
                            l11 = v8;
                            l12 = nl12;
                            continue;
                        }
                        m13 = (u64)((u64)l12 - 8);
                        m11 = v8;
                        break;
                    }
                    m16 = m13;
                    m15 = m11;
                }
                At<u64>((void*)m16, 0) = v6;
                u64 nl10 = (u64)((u64)l10 + 0x8);
                l9 = m15;
                l10 = nl10;
            }
            m18 = l1;
            break;
        }
        m21 = m18;
    } else {
        m21 = (u64)self;
    }
    return m21;
}
