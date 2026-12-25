// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBDB0[] __asm__("g_71017BBDB0");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EB97A4(u64, void*) __asm__("Fn_7100EB97A4");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB93F0 {
    u8 mData[1];
};

u64 InitEB93F0(ObjEB93F0* self, u64 a1);

// 0x7100EB93F0
u64 InitEB93F0(ObjEB93F0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EB97A4(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xFE6D4699;
    At<void*>((void*)v0, 0x0) = G_71017BBDB0;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x34) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x3C) = 0x3F19999A3D4CCCCD;
    At<u64>((void*)v0, 0x44) = 0x3FB33333;
    At<u64>((void*)v0, 0x4C) = 0x13E4CCCCD;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0xEEDE7466u) {
                if ((s32)r2 <= (s32)0x1FF3D4D8u) {
                    if ((s32)r2 > (s32)0x18CEAD8Eu) {
                        if (r2 == 0x18CEAD8Fu) {
                            u32 r4 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x20) = r4;
                        } else {
                            if (r2 != 0x1F086D0Au) {
                                u64 t1 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                            } else {
                                u32 r6 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x50) = r6;
                            }
                        }
                    } else {
                        if (r2 == 0xEEDE7467u) {
                            u32 r7 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x38) = r7;
                        } else {
                            if (r2 != 0x13ACEC25u) {
                                u64 t2 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                            } else {
                                u32 r9 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x2C) = r9;
                            }
                        }
                    }
                } else {
                    if ((s32)r2 <= (s32)0x70EA5C8Au) {
                        if (r2 == 0x1FF3D4D9u) {
                            u32 r10 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x28) = r10;
                        } else {
                            if (r2 != 0x370318A0u) {
                                u64 t3 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                            } else {
                                f32 r12 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x3C) = r12;
                            }
                        }
                    } else {
                        if (r2 == 0x7CB56477u) {
                            u32 r13 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x18) = r13;
                        } else {
                            if (r2 == 0x77D725DDu) {
                                u32 r14 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x34) = r14;
                            } else {
                                if (r2 != 0x70EA5C8Bu) {
                                    u64 t4 = (u64)(r3 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                                } else {
                                    u32 r16 = Fn_71005523C4(self);
                                    At<u32>((void*)v0, 0xC) = r16;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)r2 <= (s32)0xC8601295u) {
                    if ((s32)r2 > (s32)0x8AA5BD9Eu) {
                        if (r2 == 0x8AA5BD9Fu) {
                            u32 r17 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x30) = r17;
                        } else {
                            if (r2 != 0xB03CEBBEu) {
                                u64 t5 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t5);
                            } else {
                                f32 r19 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x40) = r19;
                            }
                        }
                    } else {
                        if (r2 == 0x81C7FC35u) {
                            u32 r20 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x1C) = r20;
                        } else {
                            if (r2 != 0x86FA8563u) {
                                u64 t6 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t6);
                            } else {
                                u32 r22 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x24) = r22;
                            }
                        }
                    }
                } else {
                    if ((s32)r2 <= (s32)0xE1C550E2u) {
                        if (r2 == 0xC8601296u) {
                            f32 r23 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x48) = r23;
                        } else {
                            if (r2 != 0xE0092F8Au) {
                                u64 t7 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t7);
                            } else {
                                f32 r25 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x4C) = r25;
                            }
                        }
                    } else {
                        if (r2 == 0xE1C550E3u) {
                            f32 r26 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x44) = r26;
                        } else {
                            if (r2 == 0xE5BC35CDu) {
                                u32 r27 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x14) = r27;
                            } else {
                                if (r2 != 0xE9E30D31u) {
                                    u64 t8 = (u64)(r3 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t8);
                                } else {
                                    u32 r29 = Fn_71005523C4(self);
                                    At<u32>((void*)v0, 0x10) = r29;
                                }
                            }
                        }
                    }
                }
            }
            u32 t9 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t9;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
