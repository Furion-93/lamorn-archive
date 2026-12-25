// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BC030[] __asm__("g_71017BC030");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EBE448(u64, void*) __asm__("Fn_7100EBE448");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBE360 {
    u8 mData[1];
};

u64 InitEBE360(ObjEBE360* self, u64 a1);

// 0x7100EBE360
u64 InitEBE360(ObjEBE360* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EBE448(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u64>((void*)v0, 0x8) = 0xEF88C1E2;
    At<void*>((void*)v0, 0x0) = G_71017BC030;
    At<u8>((void*)v0, 0x10) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        bool again;
#pragma nounroll
        do {  // warm
            u32 r2 = Fn_CInputStream_ReadLong(self);  // warm  // cold
            u64 r3 = Fn_CInputStream_ReadShort(self);  // warm  // cold
            if ((u32)r2 == 0x7CB7CFADu) {  // warm  // cold
                u64 r4 = Fn_CInputStream_ReadBool(self);  // warm  // cold
                u32 t1 = (u32)((u32)r4 & 0x1u);  // warm  // cold
                At<u8>((void*)v0, 0x10) = (u8)t1;  // warm  // cold
            } else {  // cold
                if ((u32)r2 != 0xC6C34430u) {  // warm  // cold
                    u64 t2 = (u64)(r3 & 0xFFFFull);  // warm  // cold
                    Fn_CInputStream_ReadBuffered(self, 0x0, t2);  // warm  // cold
                } else {  // cold
                    u64 r6 = Fn_71005523C4(self);  // warm  // cold
                    At<u32>((void*)v0, 0xC) = (u32)r6;  // warm  // cold
                }
            }
            u32 t3 = (u32)((u32)l0 - 0x1u);  // warm  // cold
            again = (u32)l0 != 0x1u;  // warm  // cold
            l0 = (u64)t3;  // warm  // cold
        } while (again);  // warm
    }
    return v0;
}
