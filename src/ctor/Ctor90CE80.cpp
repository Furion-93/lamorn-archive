// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BC290[] __asm__("g_71017BC290");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_710090D00C(u64, void*) __asm__("Fn_710090D00C");
void Fn_CInputStream_ReadBuffered(void*, u32, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj90CE80 {
    u8 mData[1];
};

u64 Init90CE80(Obj90CE80* self, u64 a1);

// 0x710090CE80
u64 Init90CE80(Obj90CE80* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0x48) = 0x0;
    Fn_710090D00C(a1, (frame + 0x48));
    u64 v0 = At<u64>(frame, 0x48);
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<u32>((void*)v0, 0x8) = 0x734C7889;
    At<void*>((void*)v0, 0x0) = G_71017BC290;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x3C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x44) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x4C) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)v0, 0x54) = 0x42C80000;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = 0x0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if (r2 == 0x93A572FDu) {
                f32 r4 = Fn_7100595648(self);
                At<f32>((void*)v0, 0x54) = r4;
            } else {
                if (r2 != 0x141E8A29u) {
                    u64 t1 = (u64)(r3 & 0xFFFFull);
                    Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                } else {
                    Fn_71004C6670((frame + 0x0), self);
                    u32 v1 = At<u32>(frame, 0x0);
                    At<u32>((void*)v0, 0xC) = v1;
                    if (!((u64)(u64)((u8*)v0 + 0xC) == (u64)(u64)((frame + 0x0)))) {
                        u64 v2 = (u64)(s32)At<u32>(frame, 0x4);
                        At<u32>((void*)v0, 0x10) = (u32)v2;
                        if (!((u32)v2 == 0)) {
                            u64 t2 = (u64)((u64)(u64)((frame + 0x8)) + (v2 << 3));
                            u64 l1 = (u64)(u64)(u8*)v0 + 0x14;
                            u64 l2 = (u64)(u64)(frame + 0x8);
                            for (;;) {
                                u32 v3 = At<u32>((void*)l2, 0x0);
                                At<u32>((void*)l1, 0x0) = v3;
                                u32 v4 = At<u32>((void*)l2, 0x4);
                                At<u32>((void*)l1, 0x4) = v4;
                                if ((u8*)((u8*)l2 + 0x8) != (u8*)t2) {
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            u32 t3 = (u32)((u32)l0 + 0x1u);
            if (t3 != t0) {
                l0 = (u64)t3;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
