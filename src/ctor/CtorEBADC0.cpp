// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EBACEC(u64) __asm__("Fn_7100EBACEC");
void Fn_7100EBB1C0(u64, void*) __asm__("Fn_7100EBB1C0");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBADC0;

u64 InitEBADC0(ObjEBADC0* self, u64 a1);

// 0x7100EBADC0
u64 InitEBADC0(ObjEBADC0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EBB1C0(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    Fn_7100EBACEC(v0);
    u64 r2 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r2 & 0xFFFFu;
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r3 = CInputStream_ReadLong(self);
            u64 r4 = CInputStream_ReadShort(self);
            if ((s32)r3 <= (s32)0x1F086D09u) {
                if ((s32)r3 <= (s32)0xE6A787F0u) {
                    if ((s32)r3 <= (s32)0xD11DCB03u) {
                        if (r3 == 0x8B1073E6u) {
                            f32 r5 = ReadFloatCurve(self);
                            At<f32>(v0, 0x48) = r5;
                        } else {
                            if (r3 != 0xBB0331EAu) {
                                CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                            } else {
                                u32 r7 = Fn_71005523C4(self);
                                At<u32>(v0, 0x14) = r7;
                            }
                        }
                    } else {
                        if (r3 == 0xD11DCB04u) {
                            u32 r8 = Fn_71005523C4(self);
                            At<u32>(v0, 0x10) = r8;
                        } else {
                            if (r3 == 0xE0092F8Au) {
                                f32 r9 = ReadFloatCurve(self);
                                At<f32>(v0, 0x54) = r9;
                            } else {
                                if (r3 != 0xE1BBB8B4u) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    f32 r11 = ReadFloatCurve(self);
                                    At<f32>(v0, 0x50) = r11;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)r3 > (s32)0x5FD7D99u) {
                        if (r3 == 0x5FD7D9Au) {
                            u32 r12 = CInputStream_ReadBool(self);
                            At<u8>(v0, 0x5D) = (u8)(r12 & 1);
                        } else {
                            if (r3 == 0x10B75E19u) {
                                u32 r13 = Fn_71005523C4(self);
                                At<u32>(v0, 0x20) = r13;
                            } else {
                                if (r3 != 0x1BA33CFCu) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    f32 r15 = ReadFloatCurve(self);
                                    At<f32>(v0, 0x3C) = r15;
                                }
                            }
                        }
                    } else {
                        if (r3 == 0xE6A787F1u) {
                            u32 r16 = Fn_71005523C4(self);
                            At<u32>(v0, 0xC) = r16;
                        } else {
                            if (r3 == 0xF81EB706u) {
                                u32 r17 = Fn_71005523C4(self);
                                At<u32>(v0, 0x28) = r17;
                            } else {
                                if (r3 != 0xFD10D63Cu) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    u32 r19 = CInputStream_ReadBool(self);
                                    At<u8>(v0, 0x5E) = (u8)(r19 & 1);
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)r3 > (s32)0x427474AFu) {
                    if ((s32)r3 > (s32)0x60C7815Cu) {
                        if (r3 == 0x60C7815Du) {
                            u32 r20 = Fn_71005523C4(self);
                            At<u32>(v0, 0x1C) = r20;
                        } else {
                            if (r3 == 0x78E278D1u) {
                                u32 r21 = Fn_71005523C4(self);
                                At<u32>(v0, 0x24) = r21;
                            } else {
                                if (r3 != 0x7C58F302u) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    f32 r23 = ReadFloatCurve(self);
                                    At<f32>(v0, 0x44) = r23;
                                }
                            }
                        }
                    } else {
                        if (r3 == 0x427474B0u) {
                            u32 r24 = Fn_71005523C4(self);
                            At<u32>(v0, 0x2C) = r24;
                        } else {
                            if (r3 == 0x4A5A87A1u) {
                                f32 r25 = ReadFloatCurve(self);
                                At<f32>(v0, 0x38) = r25;
                            } else {
                                if (r3 != 0x5BE39433u) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    f32 r27 = ReadFloatCurve(self);
                                    At<f32>(v0, 0x40) = r27;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)r3 > (s32)0x2BDC9133u) {
                        if (r3 == 0x2BDC9134u) {
                            u32 r28 = Fn_71005523C4(self);
                            At<u32>(v0, 0x18) = r28;
                        } else {
                            if (r3 == 0x2C24F39Fu) {
                                f32 r29 = ReadFloatCurve(self);
                                At<f32>(v0, 0x4C) = r29;
                            } else {
                                if (r3 != 0x370318A0u) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    f32 r31 = ReadFloatCurve(self);
                                    At<f32>(v0, 0x34) = r31;
                                }
                            }
                        }
                    } else {
                        if (r3 == 0x1F086D0Au) {
                            u32 r32 = Fn_71005523C4(self);
                            At<u32>(v0, 0x58) = r32;
                        } else {
                            if (r3 == 0x23DA07B1u) {
                                u32 r33 = Fn_71005523C4(self);
                                At<u32>(v0, 0x30) = r33;
                            } else {
                                if (r3 != 0x29980A2Du) {
                                    CInputStream_ReadBuffered(self, 0, r4 & 0xFFFFull);
                                } else {
                                    u32 r35 = CInputStream_ReadBool(self);
                                    At<u8>(v0, 0x5C) = (u8)(r35 & 1);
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
