// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBE90[] __asm__("g_71017BBE90");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EBB4F8(u64, void*) __asm__("Fn_7100EBB4F8");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBB320 {
    u8 mData[1];
};

u64 InitEBB320(ObjEBB320* self, u64 a1);

// 0x7100EBB320
u64 InitEBB320(ObjEBB320* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EBB4F8(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xE2CD8D8A;
    At<void*>((void*)v0, 0x0) = G_71017BBE90;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0x13D800000;
    At<u8>((void*)v0, 0x24) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 <= (s32)0x29980A2Cu) {
                if (r2 == 0xD25C2A94u) {
                    u32 r4 = Fn_71005523C4(self);
                    At<u32>((void*)v0, 0x10) = r4;
                } else {
                    if (r2 == 0x16AB5554u) {
                        u32 r5 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0xC) = r5;
                    } else {
                        if (r2 != 0x1F086D0Au) {
                            u64 t1 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                        } else {
                            u32 r7 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x20) = r7;
                        }
                    }
                }
            } else {
                if ((s32)r2 > (s32)0x3703189Fu) {
                    if (r2 == 0x370318A0u) {
                        f32 r8 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x1C) = r8;
                    } else {
                        if (r2 != 0x4332C0FAu) {
                            u64 t2 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                        } else {
                            u32 r10 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x18) = r10;
                        }
                    }
                } else {
                    if (r2 == 0x29980A2Du) {
                        u32 r11 = Fn_CInputStream_ReadBool(self);
                        u32 t3 = (u32)(r11 & 0x1u);
                        At<u8>((void*)v0, 0x24) = (u8)t3;
                    } else {
                        if (r2 != 0x29EF352Du) {
                            u64 t4 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                        } else {
                            u32 r13 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = r13;
                        }
                    }
                }
            }
            u32 t5 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t5;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
