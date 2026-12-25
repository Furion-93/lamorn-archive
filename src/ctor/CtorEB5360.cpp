// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017BBA50[] __asm__("g_71017BBA50");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_7100EB54E4(u64, void*) __asm__("Fn_7100EB54E4");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB5360 {
    u8 mData[1];
};

u64 InitEB5360(ObjEB5360* self, u64 a1);

// 0x7100EB5360
u64 InitEB5360(ObjEB5360* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EB54E4(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xC18C1F84;
    At<void*>((void*)v0, 0x0) = G_71017BBA50;
    At<u8>((void*)v0, 0xC) = 0x1;
    At<void*>((void*)v0, 0x10) = G_71013BF994;
    At<u64>((void*)v0, 0x18) = 0x0;
    At<u64>((void*)v0, 0x20) = 0x0;
    At<u64>((void*)v0, 0x28) = 0x0;
    At<u32>((void*)v0, 0x30) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 <= (s32)0x234988CEu) {
                if (r2 == 0xBE6281FBu) {
                    u32 r4 = Fn_CInputStream_ReadBool(self);
                    u32 t1 = (u32)(r4 & 0x1u);
                    At<u8>((void*)v0, 0xC) = (u8)t1;
                } else {
                    if (r2 != 0xC1548E82u) {
                        u64 t2 = (u64)(r3 & 0xFFFFull);
                        Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                    } else {
                        u32 r6 = Fn_CInputStream_ReadLong(self);
                        At<u32>((void*)v0, 0x28) = r6;
                    }
                }
            } else {
                if (r2 == 0x234988CFu) {
                    Fn_71007880BC(self, 0x1);
                } else {
                    if (r2 == 0x2F5AEFAEu) {
                        u32 r8 = Fn_CInputStream_ReadLong(self);
                        At<u32>((void*)v0, 0x30) = r8;
                    } else {
                        if (r2 != 0x585DDF38u) {
                            u64 t3 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                        } else {
                            u32 r10 = Fn_CInputStream_ReadLong(self);
                            At<u32>((void*)v0, 0x2C) = r10;
                        }
                    }
                }
            }
            u32 t4 = (u32)((u32)l0 - 0x1u);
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
