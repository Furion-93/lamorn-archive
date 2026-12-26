// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EBA244(u64) __asm__("Fn_7100EBA244");
void Fn_7100EBA660(u64, void*) __asm__("Fn_7100EBA660");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBA300;

u64 InitEBA300(ObjEBA300* self, u64 a1);

// 0x7100EBA300
u64 InitEBA300(ObjEBA300* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EBA660(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    Fn_7100EBA244(v0);
    u64 r2 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r2 & 0xFFFFu;
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r3 = CInputStream_ReadLong(self);
            u64 r4 = CInputStream_ReadShort(self);
            if ((s32)r3 > (s32)0x1BA33CFBu) {
                if ((s32)r3 <= (s32)0x3703189Fu) {
                    if ((s32)r3 > (s32)0x29980A2Cu) {
                        if (r3 == 0x29980A2Du) {
                            u32 r5 = CInputStream_ReadBool(self);
                            At<u8>(v0, 0x48) = (u8)(r5 & 1);
                        } else {
                            if (r3 != 0x2C24F39Fu) {
                                CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                            } else {
                                f32 r7 = ReadFloatCurve(self);
                                At<f32>(v0, 0x38) = r7;
                            }
                        }
                    } else {
                        if (r3 == 0x1BA33CFCu) {
                            f32 r8 = ReadFloatCurve(self);
                            At<f32>(v0, 0x28) = r8;
                        } else {
                            if (r3 != 0x1F086D0Au) {
                                CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                            } else {
                                u32 r10 = Fn_71005523C4(self);
                                At<u32>(v0, 0x44) = r10;
                            }
                        }
                    }
                } else {
                    if ((s32)r3 <= (s32)0x4C00AD67u) {
                        if (r3 == 0x370318A0u) {
                            f32 r11 = ReadFloatCurve(self);
                            At<f32>(v0, 0x20) = r11;
                        } else {
                            if (r3 != 0x4A5A87A1u) {
                                CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                            } else {
                                f32 r13 = ReadFloatCurve(self);
                                At<f32>(v0, 0x24) = r13;
                            }
                        }
                    } else {
                        if (r3 == 0x4C00AD68u) {
                            u32 r14 = Fn_71005523C4(self);
                            At<u32>(v0, 0x14) = r14;
                        } else {
                            if (r3 == 0x5BE39433u) {
                                f32 r15 = ReadFloatCurve(self);
                                At<f32>(v0, 0x2C) = r15;
                            } else {
                                if (r3 != 0x7C58F302u) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    f32 r17 = ReadFloatCurve(self);
                                    At<f32>(v0, 0x30) = r17;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)r3 <= (s32)0xE0092F89u) {
                    if ((s32)r3 > (s32)0x97C41DDEu) {
                        if (r3 == 0x97C41DDFu) {
                            u32 r18 = Fn_71005523C4(self);
                            At<u32>(v0, 0x1C) = r18;
                        } else {
                            if (r3 != 0xD25C2A94u) {
                                CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                            } else {
                                u32 r20 = Fn_71005523C4(self);
                                At<u32>(v0, 0x10) = r20;
                            }
                        }
                    } else {
                        if (r3 == 0x8B1073E6u) {
                            f32 r21 = ReadFloatCurve(self);
                            At<f32>(v0, 0x34) = r21;
                        } else {
                            if (r3 != 0x90719A6Cu) {
                                CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                            } else {
                                u32 r23 = Fn_71005523C4(self);
                                At<u32>(v0, 0x18) = r23;
                            }
                        }
                    }
                } else {
                    if ((s32)r3 <= (s32)0xFD10D63Bu) {
                        if (r3 == 0xE0092F8Au) {
                            f32 r24 = ReadFloatCurve(self);
                            At<f32>(v0, 0x40) = r24;
                        } else {
                            if (r3 != 0xE1BBB8B4u) {
                                CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                            } else {
                                f32 r26 = ReadFloatCurve(self);
                                At<f32>(v0, 0x3C) = r26;
                            }
                        }
                    } else {
                        if (r3 == 0xFD10D63Cu) {
                            u32 r27 = CInputStream_ReadBool(self);
                            At<u8>(v0, 0x4A) = (u8)(r27 & 1);
                        } else {
                            if (r3 == 0x5FD7D9Au) {
                                u32 r28 = CInputStream_ReadBool(self);
                                At<u8>(v0, 0x49) = (u8)(r28 & 1);
                            } else {
                                if (r3 != 0x16AB5554u) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    u32 r30 = Fn_71005523C4(self);
                                    At<u32>(v0, 0xC) = r30;
                                }
                            }
                        }
                    }
                }
            }
            u32 t12 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t12;
                continue;
            }
            break;
        }
    }
    return v0;
}
