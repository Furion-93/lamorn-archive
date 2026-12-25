// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71009E85A0(u64, void*) __asm__("Fn_71009E85A0");
u64 Fn_71009E8710(u64, void*) __asm__("Fn_71009E8710");
void Fn_71009E8C10(u64, u64, void*) __asm__("Fn_71009E8C10");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj9E85A0 {
    u8 mData[1];
};

u64 Fn_71009E85A0(Obj9E85A0* self, u8* a1, f32 f0) __asm__("Fn_71009E85A0");

// 0x71009E85A0
u64 Fn_71009E85A0(Obj9E85A0* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0x2C];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x58ull) {
        return (u64)(u64)self;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        u64 l4 = 0x2E8BA2E8BA2E8BA3;
        for (;;) {
            if (l3 <= 0x39Bull) {
                return Fn_71009E8710(l2, a1);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l3 * (unsigned __int128)(u64)l4) >> 64);
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l2 + t2 * 0x2Cull);
                Fn_71009E8C10(l2, t3, (u8*)a1 - 0x2C);
                u32 v0 = At<u32>((void*)t3, 0x20);
                void* m3;
                u64 l5 = l2;
                u64 l6 = (u64)(u64)(u8*)a1 - 0x58;
                for (;;) {
                    u64 l7 = l5;
                    u64 l8 = l5;
                    for (;;) {
                        u32 v1 = At<u32>((void*)l7, 0x4C);
                        if ((s32)v1 < (s32)v0) {
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x2C;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x2C;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l9 = (u64)(u64)(u8*)l6 + 0x2C;
                    for (;;) {
                        u32 v2 = At<u32>((void*)l9, -0xC);
                        if ((s32)v0 < (s32)v2) {
                            l9 = (u64)(u64)(u8*)l9 - 0x2C;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l7 + 0x2C) >= (u64)(u64)((u8*)l9 - 0x2C)) {
                        m3 = (u8*)l8 + 0x2C;
                        break;
                    } else {
                        Fn_memcpy((loc4 + 0x0), (u8*)l7 + 0x2C, 0x2C);
                        Fn_memcpy((u8*)l7 + 0x2C, (u8*)l9 - 0x2C, 0x2C);
                        Fn_memcpy((u8*)l9 - 0x2C, (loc4 + 0x0), 0x2C);
                        u64 nl5 = (u64)(u64)(u8*)l7 + 0x2C;
                        u64 nl6 = (u64)(u64)(u8*)l9 - 0x58;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                f32 r5 = Fn_71009E85A0(l2, m3);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m3);
                if ((s64)t4 > (s64)0x57ull) {
                    f32 nl0 = r5;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)m3;
                    u64 nl3 = t4;
                    u64 nl4 = 0x2E8BA2E8BA2E8BA3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    return 0x0;
                }
            }
        }
    }
}
