// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017BC190[] __asm__("g_71017BC190");
void Fn_7100EBF170(u64, void*) __asm__("Fn_7100EBF170");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjEBF040 {
    u8 mData[1];
};

u64 InitEBF040(ObjEBF040* self, u64 a1);

// 0x7100EBF040
u64 InitEBF040(ObjEBF040* self, u64 a1) {
    alignas(4) u8 locC[0x64];
    At<u64>(locC, 0x2C) = 0x0;
    Fn_7100EBF170(a1, (locC + 0x2C));
    u64 v0 = At<u64>(locC, 0x2C);
    At<u32>((void*)v0, 0x8) = 0x3578A67A;
    At<void*>((void*)v0, 0x0) = G_71017BC190;
    At<u64>((void*)v0, 0x10) = 0x0;
    At<u8>((void*)v0, 0x20) = 0x0;
    u32 v1 = At<u32>(G_71013CB294, 0x10);
    u64 v2 = At<u64>(G_71013CB294, 0);
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    At<u64>((void*)v0, 0xC) = v2;
    At<u64>((void*)v0, 0x18) = 0x0;
    At<u64>((void*)v0, 0x14) = v3;
    At<u32>((void*)v0, 0x1C) = v1;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((u32)r2 == 0x234988CFu) {
                u64 r4 = Fn_CInputStream_ReadBool(self);
                u32 t1 = (u32)((u32)r4 & 0x1u);
                At<u8>((void*)v0, 0x20) = (u8)t1;
            } else {
                if ((u32)r2 != 0xF5CBBFCu) {
                    u64 t2 = (u64)(r3 & 0xFFFFull);
                    Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                } else {
                    Fn_ReadIdGuid16D604((locC + 0x0), self);
                    u32 v4 = At<u32>(locC, 0x10);
                    At<u32>((void*)v0, 0x1C) = v4;
                    u64 v5 = At<u64>(locC, 0x8);
                    u64 v6 = At<u64>(locC, 0x0);
                    At<u64>((void*)v0, 0xC) = v6;
                    At<u64>((void*)v0, 0x14) = v5;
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
