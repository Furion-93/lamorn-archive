// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBF10[] __asm__("g_71017BBF10");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EBC884(u64, void*) __asm__("Fn_7100EBC884");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBC540;

u64 InitEBC540(ObjEBC540* self, u64 a1);

// 0x7100EBC540
u64 InitEBC540(ObjEBC540* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EBC884(a1, (loc8 + 0));
    u64 v0 = At<u64>(loc8, 0);
    At<u32>((void*)v0, 0x8) = 0xAE6C9FCC;
    At<void*>((void*)v0, 0) = Vtable_71017BBF10;
    At<u8>((void*)v0, 0x44) = 0;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = FloatPair(0.0625f, 0.25f);
    At<u64>((void*)v0, 0x2C) = FloatBits(1.4f);
    At<u64>((void*)v0, 0x34) = FloatBits(1.6f);
    At<u64>((void*)v0, 0x3C) = 0x13E4CCCCD;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)(u32)r2 <= (s32)0x29980A2Cu) {
                if ((s32)(u32)r2 <= (s32)0xE1BBB8B3u) {
                    if ((u32)r2 == 0x97C41DDFu) {
                        u64 r4 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x18) = (u32)r4;
                    } else {
                        if ((u32)r2 == 0xD25C2A94u) {
                            u64 r5 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x10) = (u32)r5;
                        } else {
                            if ((u32)r2 != 0xE0092F8Au) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                f32 r7 = ReadFloatCurve(self);
                                At<f32>((void*)v0, 0x3C) = r7;
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r2 > (s32)0x1BA33CFBu) {
                        if ((u32)r2 == 0x1BA33CFCu) {
                            f32 r8 = ReadFloatCurve(self);
                            At<f32>((void*)v0, 0x2C) = r8;
                        } else {
                            if ((u32)r2 != 0x1F086D0Au) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                u64 r10 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x40) = (u32)r10;
                            }
                        }
                    } else {
                        if ((u32)r2 == 0xE1BBB8B4u) {
                            f32 r11 = ReadFloatCurve(self);
                            At<f32>((void*)v0, 0x38) = r11;
                        } else {
                            if ((u32)r2 != 0x16AB5554u) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                u64 r13 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0xC) = (u32)r13;
                            }
                        }
                    }
                }
            } else {
                if ((s32)(u32)r2 > (s32)0x4A5A87A0u) {
                    if ((s32)(u32)r2 > (s32)0x5BE39432u) {
                        if ((u32)r2 == 0x5BE39433u) {
                            f32 r14 = ReadFloatCurve(self);
                            At<f32>((void*)v0, 0x30) = r14;
                        } else {
                            if ((u32)r2 != 0x7C58F302u) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                f32 r16 = ReadFloatCurve(self);
                                At<f32>((void*)v0, 0x34) = r16;
                            }
                        }
                    } else {
                        if ((u32)r2 == 0x4A5A87A1u) {
                            f32 r17 = ReadFloatCurve(self);
                            At<f32>((void*)v0, 0x28) = r17;
                        } else {
                            if ((u32)r2 != 0x4C00AD68u) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                u64 r19 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x14) = (u32)r19;
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r2 > (s32)0x3703189Fu) {
                        if ((u32)r2 == 0x370318A0u) {
                            f32 r20 = ReadFloatCurve(self);
                            At<f32>((void*)v0, 0x24) = r20;
                        } else {
                            if ((u32)r2 != 0x4332C0FAu) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                u64 r22 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x20) = (u32)r22;
                            }
                        }
                    } else {
                        if ((u32)r2 == 0x29980A2Du) {
                            u64 r23 = CInputStream_ReadBool(self);
                            u32 t7 = (u32)((u32)r23 & 1);
                            At<u8>((void*)v0, 0x44) = (u8)t7;
                        } else {
                            if ((u32)r2 != 0x29EF352Du) {
                                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                            } else {
                                u64 r25 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x1C) = (u32)r25;
                            }
                        }
                    }
                }
            }
            u32 t9 = (u32)((u32)l0 - 1);
            if ((u32)l0 != 1) {
                l0 = (u64)t9;
                continue;
            }
            break;
        }
    }
    return v0;
}
