// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBD70[] __asm__("g_71017BBD70");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EB8C78(u64, void*) __asm__("Fn_7100EB8C78");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB89D0;

u64 InitEB89D0(ObjEB89D0* self, u64 a1);

// 0x7100EB89D0
u64 InitEB89D0(ObjEB89D0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EB8C78(a1, (loc8 + 0));
    u64 v0 = At<u64>(loc8, 0);
    At<u32>((void*)v0, 0x8) = 0xA54DA096;
    At<void*>((void*)v0, 0) = Vtable_71017BBD70;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = FloatPair(0.05f, 0.6f);
    At<u64>((void*)v0, 0x2C) = FloatBits(1.4f);
    At<u64>((void*)v0, 0x34) = 0x13E4CCCCD;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0xE8C27F29u) {
                if ((s32)r2 > (s32)0x1F086D09u) {
                    if (r2 == 0x1F086D0Au) {
                        u32 r4 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x38) = r4;
                    } else {
                        if (r2 == 0x370318A0u) {
                            f32 r5 = ReadFloatCurve(self);
                            At<f32>((void*)v0, 0x24) = r5;
                        } else {
                            if (r2 != 0x71CB2E90u) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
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
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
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
                        f32 r12 = ReadFloatCurve(self);
                        At<f32>((void*)v0, 0x30) = r12;
                    } else {
                        if (r2 == 0xE0092F8Au) {
                            f32 r13 = ReadFloatCurve(self);
                            At<f32>((void*)v0, 0x34) = r13;
                        } else {
                            if (r2 != 0xE1C550E3u) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                f32 r15 = ReadFloatCurve(self);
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
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                f32 r19 = ReadFloatCurve(self);
                                At<f32>((void*)v0, 0x28) = r19;
                            }
                        }
                    }
                }
            }
            u32 t5 = (u32)((u32)l0 - 1);
            if ((u32)l0 != 1) {
                l0 = (u64)t5;
                continue;
            }
            break;
        }
    }
    return v0;
}
