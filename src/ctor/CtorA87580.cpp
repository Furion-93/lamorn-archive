// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BB710[] __asm__("g_71017BB710");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100A876BC(u64, void*) __asm__("Fn_7100A876BC");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA87580 {
    u8 mData[1];
};

u64 InitA87580(ObjA87580* self, u64 a1);

// 0x7100A87580
u64 InitA87580(ObjA87580* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x28) = 0x0;
    Fn_7100A876BC(a1, (frame + 0x28));
    u64 v0 = At<u64>(frame, 0x28);
    At<u32>((void*)v0, 0x8) = 0xC344D827;
    At<u64>((void*)v0, 0x14) = 0x0;
    At<u32>((void*)v0, 0x1C) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017BB710;
    At<u64>((void*)v0, 0xC) = 0x0;
    At<u8>((void*)v0, 0x20) = 0x1;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if (r2 == 0xEE9A2E3u) {
                u32 r4 = Fn_CInputStream_ReadBool(self);
                u32 t1 = (u32)(r4 & 0x1u);
                At<u8>((void*)v0, 0x20) = (u8)t1;
            } else {
                if (r2 == 0x583B381u) {
                    Fn_7100144F8C((frame + 0x0), self);
                    u64 v1 = At<u64>(frame, 0x0);
                    u64 v2 = At<u64>(frame, 0x8);
                    At<u64>((void*)v0, 0x10) = v1;
                    At<u64>((void*)v0, 0x18) = v2;
                } else {
                    if (r2 != 0xA470C946u) {
                        u64 t2 = (u64)(r3 & 0xFFFFull);
                        Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                    } else {
                        u32 r7 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0xC) = r7;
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
