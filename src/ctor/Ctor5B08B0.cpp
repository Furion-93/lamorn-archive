// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71005B08B0(u64, void*) __asm__("Fn_71005B08B0");
u64 Fn_71005B0A00(u64, void*, u64) __asm__("Fn_71005B0A00");
void Fn_71005B0AD0(u64, u64, u64) __asm__("Fn_71005B0AD0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj5B08B0 {
    u8 mData[1];
};

u64 Fn_71005B08B0(Obj5B08B0* self, u8* a1, f32 f0) __asm__("Fn_71005B08B0");

// 0x71005B08B0
u64 Fn_71005B08B0(Obj5B08B0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x50ull) {
        return (u64)(u64)self;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)a1 - 0x28;
        u64 l3 = (u64)(u64)self;
        u64 l4 = (u64)(u64)(u8*)a1 - 0x50;
        u64 l5 = t0;
        u64 l6 = 0xCCCCCCCCCCCCCCCD;
        for (;;) {
            if (l5 <= 0x347ull) {
                return Fn_71005B0A00(l3, a1, l2);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l5 * (unsigned __int128)(u64)l6) >> 64);
                u64 t2 = (u64)(t1 >> 6);
                u64 t3 = (u64)(l3 + t2 * 0x28ull);
                Fn_71005B0AD0(l3, t3, l2);
                u32 v0 = At<u32>((void*)t3, 0x0);
                void* m2;
                void* m4;
                u64 l7 = l3;
                u64 l8 = l4;
                for (;;) {  // warm
                    u64 t4 = (u64)((u64)(u64)a1 - l7);  // cold
                    u64 l9 = l7;  // cold
                    u64 l10 = t4;  // cold
                    for (;;) {  // cold
                        u32 v1 = At<u32>((void*)l9, 0x28);  // cold
                        if (v1 < v0) {  // cold
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x28;  // cold
                            u64 nl10 = (u64)(u64)(u8*)l10 - 0x28;  // cold
                            l9 = nl9;  // cold
                            l10 = nl10;  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    u64 l11 = (u64)(u64)(u8*)l8 + 0x28;  // cold
                    for (;;) {  // cold
                        u32 v2 = At<u32>((void*)l11, -0x28);  // cold
                        if (v0 < v2) {  // cold
                            l11 = (u64)(u64)(u8*)l11 - 0x28;  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    if ((u64)(u64)((u8*)l9 + 0x28) >= (u64)(u64)((u8*)l11 - 0x28)) {  // cold
                        m2 = (u8*)l9 + 0x28;  // cold
                        m4 = (u8*)l10 - 0x28;  // cold
                        break;  // cold
                    } else {
                        Fn_memcpy((loc8 + 0x0), (u8*)l9 + 0x28, 0x28);  // cold
                        Fn_memcpy((u8*)l9 + 0x28, (u8*)l11 - 0x28, 0x28);  // cold
                        Fn_memcpy((u8*)l11 - 0x28, (loc8 + 0x0), 0x28);  // cold
                        u64 nl7 = (u64)(u64)(u8*)l9 + 0x28;  // cold
                        u64 nl8 = (u64)(u64)(u8*)l11 - 0x50;  // cold
                        l7 = nl7;  // cold
                        l8 = nl8;  // cold
                        continue;  // cold
                    }
                }
                f32 r5 = Fn_71005B08B0(l3, m2);
                if ((s64)(u64)(u64)m4 > (s64)0x4Full) {
                    f32 nl0 = r5;
                    u64 nl1 = 0x0;
                    u64 nl3 = (u64)(u64)m2;
                    u64 nl5 = (u64)(u64)m4;
                    u64 nl6 = 0xCCCCCCCCCCCCCCCD;
                    l0 = nl0;
                    l1 = nl1;
                    l3 = nl3;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    return 0x0;
                }
            }
        }
    }
}
