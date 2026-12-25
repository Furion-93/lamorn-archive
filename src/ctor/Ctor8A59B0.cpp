// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBB30[] __asm__("g_71017BBB30");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_71008A5B30(u64, void*) __asm__("Fn_71008A5B30");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj8A59B0 {
    u8 mData[1];
};

u64 Init8A59B0(Obj8A59B0* self, u64 a1);

// 0x71008A59B0
u64 Init8A59B0(Obj8A59B0* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0x0;
    Fn_71008A5B30(a1, (frame + 0x8));
    u64 v0 = At<u64>(frame, 0x8);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017BBB30;
    At<u64>((void*)v0, 0x8) = 0xFFFFFFFF0769807E;
    At<u8>((void*)v0, 0x12) = 0x1;
    At<u32>((void*)v0, 0x14) = 0x1;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x62D98A9u) {
                if (r2 != 0x527C1054u) {
                    if (r2 != 0x62D98AAu) {
                        if (r2 != 0x1F086D0Au) {
                            u64 t1 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                        } else {
                            u32 r5 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = r5;
                        }
                    } else {
                        u32 r6 = Fn_CInputStream_ReadBool(self);
                        u32 t2 = (u32)(r6 & 0x1u);
                        At<u8>((void*)v0, 0x12) = (u8)t2;
                    }
                } else {
                    u32 r7 = Fn_CInputStream_ReadBool(self);
                    u32 t3 = (u32)(r7 & 0x1u);
                    At<u8>((void*)v0, 0x10) = (u8)t3;
                }
            } else {
                if (r2 == 0x8CAF7318u) {
                    u32 r8 = Fn_CInputStream_ReadBool(self);
                    u32 t4 = (u32)(r8 & 0x1u);
                    At<u8>((void*)v0, 0x11) = (u8)t4;
                } else {
                    if (r2 != 0xF05CF980u) {
                        u64 t5 = (u64)(r3 & 0xFFFFull);
                        Fn_CInputStream_ReadBuffered(self, 0x0, t5);
                    } else {
                        u32 r10 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0xC) = r10;
                    }
                }
            }
            u32 t6 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t6;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
