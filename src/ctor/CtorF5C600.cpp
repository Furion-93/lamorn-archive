// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100F5C560(u64, u64) __asm__("Fn_7100F5C560");
u64 Fn_7100F5CDD4(u64, u64) __asm__("Fn_7100F5CDD4");

struct ObjF5C600 {
    u8 mData[1];
};

u64 Fn_7100F5C600(ObjF5C600* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F5C600");

// 0x7100F5C600
u64 Fn_7100F5C600(ObjF5C600* self, u64 a1, u64 a2, f32 f0) {
    u64 m4;
    if ((u8*)self == (u8*)a1) {
        m4 = a1;
    } else {
        u64 m3;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        for (;;) {
            u64 v0 = At<u64>((void*)l2, 0x0);
            u64 r0 = Fn_7100F5CDD4(a2, v0);
            if ((((u32)r0 >> 0) & 1) != 0) {
                if ((u8*)l2 == (u8*)a1) {
                    m3 = l2;
                    break;
                } else {
                    u64 l3 = l2;
                    u8* l4 = (u8*)l2 + 0x10;
                    for (;;) {  // warm
                        if (l4 == (u8*)a1) {  // cold
                            break;  // cold
                        } else {
                            u64 v1 = At<u64>(l4, 0x0);  // cold
                            u64 r1 = Fn_7100F5CDD4(a2, v1);  // cold
                            u64 m2;  // cold
                            if ((((u32)r1 >> 0) & 1) != 0) {  // cold
                                m2 = l3;  // cold
                            } else {
                                Fn_7100F5C560(l3, (u64)l4);  // cold
                                m2 = (u64)((u64)l3 + 0x10);  // cold
                            }
                            u64 nl3 = m2;  // cold
                            u64 nl4 = (u64)(l4 + 0x10);  // cold
                            l3 = nl3;  // cold
                            l4 = (u8*)(nl4);  // cold
                            continue;  // cold
                        }
                    }
                    m3 = l3;
                    break;
                }
            } else {
                if ((u8*)((u64)l2 + 0x10) != (u8*)a1) {
                    u64 nl1 = r0;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m3 = a1;
                    break;
                }
            }
        }
        m4 = m3;
    }
    return m4;
}
