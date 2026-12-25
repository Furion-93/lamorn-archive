// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBA70[] __asm__("g_71017BBA70");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB5748(u64, void*) __asm__("Fn_7100EB5748");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_ReadU32Pair(void*, void*) __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");

struct ObjEB55E0 {
    u8 mData[1];
};

u64 InitEB55E0(ObjEB55E0* self, u64 a1);

// 0x7100EB55E0
u64 InitEB55E0(ObjEB55E0* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x8) = 0x0;
    Fn_7100EB5748(a1, (frame + 0x8));
    u64 v0 = At<u64>(frame, 0x8);
    At<u32>((void*)v0, 0x8) = 0xDBE47550;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017BBA70;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0xFDC90D5Au) {
                if (r2 == 0xFDC90D5Bu) {
                    Fn_ReadU32Pair((frame + 0x0), self);
                    u64 v1 = At<u64>(frame, 0x0);
                    At<u64>((void*)v0, 0x14) = v1;
                } else {
                    if (r2 != 0x756A7BD2u) {
                        u64 t1 = (u64)(r3 & 0xFFFFull);
                        Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                    } else {
                        Fn_ReadU32Pair((frame + 0x0), self);
                        u64 v2 = At<u64>(frame, 0x0);
                        At<u64>((void*)v0, 0xC) = v2;
                    }
                }
            } else {
                if (r2 == 0xA7A8CEB7u) {
                    u32 r7 = Fn_71005523C4(self);
                    At<u32>((void*)v0, 0x20) = r7;
                } else {
                    if (r2 != 0xDF794E80u) {
                        u64 t2 = (u64)(r3 & 0xFFFFull);
                        Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                    } else {
                        u32 r9 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x1C) = r9;
                    }
                }
            }
            u32 t3 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t3;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
