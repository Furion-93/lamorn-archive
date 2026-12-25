// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710083D380(u64, void*, u64) __asm__("Fn_710083D380");
bool Fn_710083D504(u64, u32, u32) __asm__("Fn_710083D504");
u64 Fn_710083D720(u64, void*, u64) __asm__("Fn_710083D720");
void Fn_710083D800(u64, u64, u64, u64) __asm__("Fn_710083D800");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj83D380 {
    u8 mData[1];
};

u64 Init83D380(Obj83D380* self, u8* a1, u64 a2, f32 f0);

// 0x710083D380
u64 Init83D380(Obj83D380* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x58ull) {
        return (u64)(u64)self;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)a1 - 0x2C;
        u64 l3 = (u64)(u64)self;
        u64 l4 = t0;
        u64 l5 = 0x2E8BA2E8BA2E8BA3;
        for (;;) {
            if (l4 <= 0x39Bull) {
                return Fn_710083D720(l3, a1, a2);
            } else {
                u64 t1 = (u64)(((unsigned __int128)(u64)l4 * (unsigned __int128)(u64)l5) >> 64);
                At<u64>(frame, 0x8) = l2;
                u64 t2 = (u64)(t1 >> 4);
                u64 t3 = (u64)(l3 + t2 * 0x2Cull);
                Fn_710083D800(l3, t3, l2, a2);
                u32 v0 = At<u32>((void*)t3, 0x0);
                void* m19;
                u64 l6 = l3;
                u64 l7 = (u64)(u64)(u8*)a1 - 0x58;
                for (;;) {
                    bool m4;
                    u64 l8 = l6;
                    u64 l9 = l6;
                    for (;;) {
                        u32 v1 = At<u32>((void*)l8, 0x2C);
                        bool r2 = Fn_710083D504(a2, (u64)v1, (u64)v0);
                        if (r2) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x2C;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x2C;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            m4 = r2;
                            break;
                        }
                    }
                    bool l10 = m4;
                    u64 l11 = (u64)(u64)(u8*)l7 + 0x2C;
                    for (;;) {
                        u32 v2 = At<u32>((void*)l11, -0x2C);
                        bool r3 = Fn_710083D504(a2, (u64)v0, (u64)v2);
                        if (r3) {
                            bool nl10 = r3;
                            u64 nl11 = (u64)(u64)(u8*)l11 - 0x2C;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)(u64)((u8*)l8 + 0x2C) >= (u64)(u64)((u8*)l11 - 0x2C)) {
                        m19 = (u8*)l9 + 0x2C;
                        break;
                    } else {
                        Fn_memcpy((frame + 0x14), (u8*)l8 + 0x2C, 0x2C);
                        Fn_memcpy((u8*)l8 + 0x2C, (u8*)l11 - 0x2C, 0x2C);
                        Fn_memcpy((u8*)l11 - 0x2C, (frame + 0x14), 0x2C);
                        u64 nl6 = (u64)(u64)(u8*)l8 + 0x2C;
                        u64 nl7 = (u64)(u64)(u8*)l11 - 0x58;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                f32 r7 = Fn_710083D380(l3, m19, a2);
                u64 v3 = At<u64>(frame, 0x8);
                u64 t4 = (u64)((u64)(u64)a1 - (u64)(u64)m19);
                if ((s64)t4 > (s64)0x57ull) {
                    f32 nl0 = r7;
                    u64 nl1 = 0x0;
                    u64 nl2 = v3;
                    u64 nl3 = (u64)(u64)m19;
                    u64 nl4 = t4;
                    u64 nl5 = 0x2E8BA2E8BA2E8BA3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    return 0x0;
                }
            }
        }
    }
}
