// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBF50[] __asm__("g_71017BBF50");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EBD4D0(u64, void*) __asm__("Fn_7100EBD4D0");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBD0B0 {
    u8 mData[1];
};

u64 InitEBD0B0(ObjEBD0B0* self, u64 a1);

// 0x7100EBD0B0
u64 InitEBD0B0(ObjEBD0B0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EBD4D0(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xE9DC1E99;
    At<void*>((void*)v0, 0x0) = G_71017BBF50;
    At<u8>((void*)v0, 0x5C) = 0x0;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x3C) = 0x3E8000003D800000;
    At<u64>((void*)v0, 0x44) = 0x3FB33333;
    At<u64>((void*)v0, 0x4C) = 0x3FCCCCCD;
    At<u64>((void*)v0, 0x54) = 0x13E4CCCCD;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 <= (s32)0x23DA07B0u) {
                if ((s32)r2 > (s32)0xE98C92BEu) {
                    if ((s32)r2 <= (s32)0x10B75E18u) {
                        if (r2 == 0xE98C92BFu) {
                            u32 r4 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x38) = r4;
                        } else {
                            if (r2 != 0xF81EB706u) {
                                u64 t1 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                            } else {
                                u32 r6 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x2C) = r6;
                            }
                        }
                    } else {
                        if (r2 == 0x10B75E19u) {
                            u32 r7 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x24) = r7;
                        } else {
                            if (r2 == 0x1BA33CFCu) {
                                f32 r8 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x44) = r8;
                            } else {
                                if (r2 != 0x1F086D0Au) {
                                    u64 t2 = (u64)(r3 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                                } else {
                                    u32 r10 = Fn_71005523C4(self);
                                    At<u32>((void*)v0, 0x58) = r10;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)r2 <= (s32)0xE0092F89u) {
                        if (r2 == 0xBB0331EAu) {
                            u32 r11 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = r11;
                        } else {
                            if (r2 != 0xD11DCB04u) {
                                u64 t3 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                            } else {
                                u32 r13 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x10) = r13;
                            }
                        }
                    } else {
                        if (r2 == 0xE0092F8Au) {
                            f32 r14 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x54) = r14;
                        } else {
                            if (r2 == 0xE1BBB8B4u) {
                                f32 r15 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x50) = r15;
                            } else {
                                if (r2 != 0xE6A787F1u) {
                                    u64 t4 = (u64)(r3 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                                } else {
                                    u32 r17 = Fn_71005523C4(self);
                                    At<u32>((void*)v0, 0xC) = r17;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)r2 <= (s32)0x4824EAB8u) {
                    if ((s32)r2 <= (s32)0x3703189Fu) {
                        if (r2 == 0x23DA07B1u) {
                            u32 r18 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x30) = r18;
                        } else {
                            if (r2 != 0x29980A2Du) {
                                u64 t5 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t5);
                            } else {
                                u32 r20 = Fn_CInputStream_ReadBool(self);
                                u32 t6 = (u32)(r20 & 0x1u);
                                At<u8>((void*)v0, 0x5C) = (u8)t6;
                            }
                        }
                    } else {
                        if (r2 == 0x370318A0u) {
                            f32 r21 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x3C) = r21;
                        } else {
                            if (r2 == 0x3C4B6CD1u) {
                                u32 r22 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x34) = r22;
                            } else {
                                if (r2 != 0x4073216Au) {
                                    u64 t7 = (u64)(r3 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t7);
                                } else {
                                    u32 r24 = Fn_71005523C4(self);
                                    At<u32>((void*)v0, 0x20) = r24;
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)r2 > (s32)0x60C7815Cu) {
                        if (r2 == 0x60C7815Du) {
                            u32 r25 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x18) = r25;
                        } else {
                            if (r2 == 0x78E278D1u) {
                                u32 r26 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x28) = r26;
                            } else {
                                if (r2 != 0x7C58F302u) {
                                    u64 t8 = (u64)(r3 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t8);
                                } else {
                                    f32 r28 = Fn_7100595648(self);
                                    At<f32>((void*)v0, 0x4C) = r28;
                                }
                            }
                        }
                    } else {
                        if (r2 == 0x4824EAB9u) {
                            u32 r29 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x1C) = r29;
                        } else {
                            if (r2 == 0x4A5A87A1u) {
                                f32 r30 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x40) = r30;
                            } else {
                                if (r2 != 0x5BE39433u) {
                                    u64 t9 = (u64)(r3 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t9);
                                } else {
                                    f32 r32 = Fn_7100595648(self);
                                    At<f32>((void*)v0, 0x48) = r32;
                                }
                            }
                        }
                    }
                }
            }
            u32 t10 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t10;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
