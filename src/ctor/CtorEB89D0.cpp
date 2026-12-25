// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBD70[] __asm__("g_71017BBD70");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EB8C78(u64, void*) __asm__("Fn_7100EB8C78");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB89D0 {
    u8 mData[1];
};

u64 InitEB89D0(ObjEB89D0* self, u64 a1);

// 0x7100EB89D0
u64 InitEB89D0(ObjEB89D0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EB8C78(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xA54DA096;
    At<void*>((void*)v0, 0x0) = G_71017BBD70;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = 0x3F19999A3D4CCCCD;
    At<u64>((void*)v0, 0x2C) = 0x3FB33333;
    At<u64>((void*)v0, 0x34) = 0x13E4CCCCD;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0xE8C27F29u) {
                if ((s32)r2 > (s32)0x1F086D09u) {
                    if (r2 == 0x1F086D0Au) {
                        u32 r4 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x38) = r4;
                    } else {
                        if (r2 == 0x370318A0u) {
                            f32 r5 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x24) = r5;
                        } else {
                            if (r2 != 0x71CB2E90u) {
                                u64 t1 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                            } else {
                                u32 r7 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x1C) = r7;
                            }
                        }
                    }
                } else {
                    if (r2 == 0xE8C27F2Au) {
                        u32 r8 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x20) = r8;
                    } else {
                        if (r2 == 0x15B0E768u) {
                            u32 r9 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = r9;
                        } else {
                            if (r2 != 0x19EFDF94u) {
                                u64 t2 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                            } else {
                                u32 r11 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x10) = r11;
                            }
                        }
                    }
                }
            } else {
                if ((s32)r2 > (s32)0xC8601295u) {
                    if (r2 == 0xC8601296u) {
                        f32 r12 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x30) = r12;
                    } else {
                        if (r2 == 0xE0092F8Au) {
                            f32 r13 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x34) = r13;
                        } else {
                            if (r2 != 0xE1C550E3u) {
                                u64 t3 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                            } else {
                                f32 r15 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x2C) = r15;
                            }
                        }
                    }
                } else {
                    if (r2 == 0x80E68E2Eu) {
                        u32 r16 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0xC) = r16;
                    } else {
                        if (r2 == 0x8CB9B6D2u) {
                            u32 r17 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x18) = r17;
                        } else {
                            if (r2 != 0xB03CEBBEu) {
                                u64 t4 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                            } else {
                                f32 r19 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x28) = r19;
                            }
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
