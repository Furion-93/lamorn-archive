// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_71012FCED0(u64, void*) __asm__("Fn_71012FCED0");
u64 Fn_71012FDA80(u64, void*) __asm__("Fn_71012FDA80");
void Fn_71012FDB60(u64, u64, void*) __asm__("Fn_71012FDB60");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj12FCED0;

u64 Fn_71012FCED0(Obj12FCED0* self, u8* a1, f32 f0) __asm__("Fn_71012FCED0");

// 0x71012FCED0
u64 Fn_71012FCED0(Obj12FCED0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u64 t0 = (u64)a1 - (u64)self;
    if ((s64)t0 >= (s64)0x50ull) {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x347ull) {
                return Fn_71012FDA80(l2, a1);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t3 = l2 + (t1 >> 6) * 0x28ull;
                Fn_71012FDB60(l2, t3, (u8*)a1 - 0x28);
                f32 v0 = At<f32>(t3, 0x24);
                void* m4;
                u64 l4 = l2;
                u64 l5 = (u64)a1 - 0x50;
                for (;;) {
                    f32 m0;
                    u64 l6 = l4;
                    u64 l7 = l4;
                    for (;;) {
                        f32 v1 = At<f32>(l6, 0x4C);
                        if (v1 < v0) {
                            u64 nl6 = (u64)l6 + 0x28;
                            u64 nl7 = (u64)l7 + 0x28;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m0 = v1;
                            break;
                        }
                    }
                    f32 l8 = m0;
                    u64 l9 = (u64)l5 + 0x28;
                    for (;;) {
                        f32 v2 = At<f32>(l9, -4);
                        if (v0 < v2) {
                            l8 = v2;
                            l9 = (u64)l9 - 0x28;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l6 + 0x28) >= (u64)((u64)l9 - 0x28)) {
                        m4 = (u8*)l7 + 0x28;
                        break;
                    } else {
                        RawMemcpy(loc8, (u8*)l6 + 0x28, 0x28);
                        RawMemcpy((u8*)l6 + 0x28, (u8*)l9 - 0x28, 0x28);
                        RawMemcpy((u8*)l9 - 0x28, loc8, 0x28);
                        l4 = (u64)l6 + 0x28;
                        l5 = (u64)l9 - 0x50;
                        continue;
                    }
                }
                f32 r5 = Fn_71012FCED0(l2, m4);
                u64 t4 = (u64)a1 - (u64)m4;
                if ((s64)t4 > (s64)0x4Full) {
                    u64 nl2 = (u64)m4;
                    u64 nl3 = t4;
                    l0 = r5;
                    l1 = 0;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    return 0;
                }
            }
        }
    } else {
        return (u64)self;
    }
}
