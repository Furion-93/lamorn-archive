// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBB70[] __asm__("g_71017BBB70");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100A956F8(u64, void*) __asm__("Fn_7100A956F8");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA95550 {
    u8 mData[1];
};

u64 InitA95550(ObjA95550* self, u64 a1);

// 0x7100A95550
u64 InitA95550(ObjA95550* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0x0;
    Fn_7100A956F8(a1, (frame + 0x8));
    u64 v0 = At<u64>(frame, 0x8);
    At<u32>((void*)v0, 0x8) = 0xDC9FD4E9;
    At<u16>((void*)v0, 0x14) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017BBB70;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)v0, 0x16) = 0x1;
    At<u32>((void*)v0, 0x18) = 0x1;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)(u32)r2 > (s32)0x15EC4CF8u) {
                if ((u32)r2 == 0x15EC4CF9u) {
                    u64 r4 = Fn_71005523C4(self);
                    At<u32>((void*)v0, 0xC) = (u32)r4;
                } else {
                    if ((u32)r2 != 0x527C1054u) {
                        if ((u32)r2 != 0x1F086D0Au) {  // cold
                            u64 t1 = (u64)(r3 & 0xFFFFull);  // cold
                            Fn_CInputStream_ReadBuffered(self, 0x0, t1);  // cold
                        } else {
                            u64 r6 = Fn_71005523C4(self);  // cold
                            At<u32>((void*)v0, 0x18) = (u32)r6;  // cold
                        }
                    } else {
                        u64 r7 = Fn_CInputStream_ReadBool(self);
                        u32 t2 = (u32)((u32)r7 & 0x1u);
                        At<u8>((void*)v0, 0x14) = (u8)t2;
                    }
                }
            } else {
                if ((u32)r2 == 0x8CAF7318u) {
                    u64 r8 = Fn_CInputStream_ReadBool(self);
                    u32 t3 = (u32)((u32)r8 & 0x1u);
                    At<u8>((void*)v0, 0x15) = (u8)t3;
                } else {
                    if ((u32)r2 != 0x9A636EE9u) {
                        if ((u32)r2 != 0x62D98AAu) {  // cold
                            u64 t4 = (u64)(r3 & 0xFFFFull);  // cold
                            Fn_CInputStream_ReadBuffered(self, 0x0, t4);  // cold
                        } else {
                            u64 r10 = Fn_CInputStream_ReadBool(self);  // cold
                            u32 t5 = (u32)((u32)r10 & 0x1u);  // cold
                            At<u8>((void*)v0, 0x16) = (u8)t5;  // cold
                        }
                    } else {
                        u64 r11 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x10) = (u32)r11;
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
