// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BB750[] __asm__("g_71017BB750");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB3CF0(u64, void*) __asm__("Fn_7100EB3CF0");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB3BA0 {
    u8 mData[1];
};

u64 InitEB3BA0(ObjEB3BA0* self, u64 a1);

// 0x7100EB3BA0
u64 InitEB3BA0(ObjEB3BA0* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    At<u64>(loc18, 0x0) = 0x0;
    Fn_7100EB3CF0(a1, (loc18 + 0x0));
    u64 v0 = At<u64>(loc18, 0x0);
    At<u32>((void*)v0, 0x8) = 0xB3A4955B;
    At<void*>((void*)v0, 0x0) = G_71017BB750;
    At<u64>((void*)v0, 0xC) = 0x0;
    At<u32>((void*)v0, 0x14) = 0x0;
    At<u8>((void*)v0, 0x18) = 0x1;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 t4 = (u32)((u32)l0 - 0x1u);
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x73AEE509u) {
                if (r2 == 0x73AEE50Au) {
                    u32 r4 = Fn_71005523C4(self);
                    At<u32>((void*)v0, 0x10) = r4;
                } else {
                    if (r2 != 0x74E1F580u) {
                        u64 t1 = (u64)(r3 & 0xFFFFull);
                        Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                    } else {
                        u32 r6 = Fn_CInputStream_ReadBool(self);
                        u32 t2 = (u32)(r6 & 0x1u);
                        At<u8>((void*)v0, 0x18) = (u8)t2;
                    }
                }
            } else {
                if (r2 == 0xEAA7B4B0u) {
                    u32 r7 = Fn_71005523C4(self);
                    At<u32>((void*)v0, 0x14) = r7;
                } else {
                    if (r2 != 0x3593290Fu) {
                        u64 t3 = (u64)(r3 & 0xFFFFull);
                        Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                    } else {
                        u32 r9 = Fn_CInputStream_ReadLong(self);
                        At<u32>((void*)v0, 0xC) = r9;
                    }
                }
            }
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t4;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
