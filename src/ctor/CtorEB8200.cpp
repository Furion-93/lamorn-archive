// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBD30[] __asm__("g_71017BBD30");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EB8410(u64, void*) __asm__("Fn_7100EB8410");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB8200 {
    u8 mData[1];
};

u64 InitEB8200(ObjEB8200* self, u64 a1);

// 0x7100EB8200
u64 InitEB8200(ObjEB8200* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EB8410(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)v0, 0x8) = 0x5D5B466D;
    At<void*>((void*)v0, 0x0) = G_71017BBD30;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0x13D800000;
    At<u16>((void*)v0, 0x24) = 0x100;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x1F086D09u) {
                if ((s32)r2 > (s32)0x3703189Fu) {
                    if (r2 == 0x370318A0u) {
                        f32 r4 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x1C) = r4;
                    } else {
                        if (r2 != 0x78E278D1u) {
                            u64 t1 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                        } else {
                            u32 r6 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x18) = r6;
                        }
                    }
                } else {
                    if (r2 == 0x1F086D0Au) {
                        u32 r7 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x20) = r7;
                    } else {
                        if (r2 != 0x29980A2Du) {
                            u64 t2 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                        } else {
                            u32 r9 = Fn_CInputStream_ReadBool(self);
                            u32 t3 = (u32)(r9 & 0x1u);
                            At<u8>((void*)v0, 0x24) = (u8)t3;
                        }
                    }
                }
            } else {
                if ((s32)r2 > (s32)0xFD10D63Bu) {
                    if (r2 == 0xFD10D63Cu) {
                        u32 r10 = Fn_CInputStream_ReadBool(self);
                        u32 t4 = (u32)(r10 & 0x1u);
                        At<u8>((void*)v0, 0x25) = (u8)t4;
                    } else {
                        if (r2 != 0x10B75E19u) {
                            u64 t5 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t5);
                        } else {
                            u32 r12 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = r12;
                        }
                    }
                } else {
                    if (r2 == 0xD11DCB04u) {
                        u32 r13 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x10) = r13;
                    } else {
                        if (r2 != 0xE6A787F1u) {
                            u64 t6 = (u64)(r3 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t6);
                        } else {
                            u32 r15 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0xC) = r15;
                        }
                    }
                }
            }
            u32 t7 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t7;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
