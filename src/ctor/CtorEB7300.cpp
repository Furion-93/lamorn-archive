// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBCB0[] __asm__("g_71017BBCB0");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB7664(u64, void*) __asm__("Fn_7100EB7664");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB7300 {
    u8 mData[1];
};

u64 InitEB7300(ObjEB7300* self, u64 a1);

// 0x7100EB7300
u64 InitEB7300(ObjEB7300* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EB7664(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xB770B1EB;
    At<void*>((void*)v0, 0x0) = G_71017BBCB0;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x2C) = 0x100000000;
    At<u64>((void*)v0, 0x34) = 0x100000001;
    At<u32>((void*)v0, 0x3C) = 0x1;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)(u32)r2 > (s32)0xF48C6488u) {
                if ((s32)(u32)r2 > (s32)0x27A8F688u) {
                    if ((s32)(u32)r2 > (s32)0x542C1F69u) {
                        if ((u32)r2 == 0x542C1F6Au) {
                            u64 r4 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x24) = (u32)r4;
                        } else {
                            if ((u32)r2 != 0x5D73D75Cu) {
                                u64 t1 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                            } else {
                                u64 r6 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x28) = (u32)r6;
                            }
                        }
                    } else {
                        if ((u32)r2 == 0x27A8F689u) {
                            u64 r7 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0xC) = (u32)r7;
                        } else {
                            if ((u32)r2 != 0x28909D3Du) {
                                u64 t2 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                            } else {
                                u64 r9 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x30) = (u32)r9;
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r2 > (s32)0xFDD3ACBEu) {
                        if ((u32)r2 == 0xFDD3ACBFu) {
                            u64 r10 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = (u32)r10;
                        } else {
                            if ((u32)r2 != 0x8AC1B93u) {
                                u64 t3 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                            } else {
                                u64 r12 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x34) = (u32)r12;
                            }
                        }
                    } else {
                        if ((u32)r2 == 0xF48C6489u) {
                            u64 r13 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x18) = (u32)r13;
                        } else {
                            if ((u32)r2 != 0xFBFF436Du) {
                                u64 t4 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                            } else {
                                u64 r15 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x38) = (u32)r15;
                            }
                        }
                    }
                }
            } else {
                if ((s32)(u32)r2 > (s32)0xB975A718u) {
                    if ((s32)(u32)r2 > (s32)0xD0DD429Cu) {
                        if ((u32)r2 == 0xD0DD429Du) {
                            u64 r16 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x10) = (u32)r16;
                        } else {
                            if ((u32)r2 != 0xDB9F8AB8u) {
                                u64 t5 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t5);
                            } else {
                                u64 r18 = Fn_CInputStream_ReadBool(self);
                                u32 t6 = (u32)((u32)r18 & 0x1u);
                                At<u8>((void*)v0, 0x2C) = (u8)t6;
                            }
                        }
                    } else {
                        if ((u32)r2 == 0xB975A719u) {
                            u64 r19 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x20) = (u32)r19;
                        } else {
                            if ((u32)r2 != 0xBE2EC614u) {
                                u64 t7 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t7);
                            } else {
                                u64 r21 = Fn_CInputStream_ReadBool(self);
                                u32 t8 = (u32)((u32)r21 & 0x1u);
                                At<u8>((void*)v0, 0x2F) = (u8)t8;
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r2 > (s32)0xB7710E21u) {
                        if ((u32)r2 == 0xB7710E22u) {
                            u64 r22 = Fn_CInputStream_ReadBool(self);
                            u32 t9 = (u32)((u32)r22 & 0x1u);
                            At<u8>((void*)v0, 0x2E) = (u8)t9;
                        } else {
                            if ((u32)r2 != 0xB77D4273u) {
                                u64 t10 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t10);
                            } else {
                                u64 r24 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x3C) = (u32)r24;
                            }
                        }
                    } else {
                        if ((u32)r2 == 0x81FF75DBu) {
                            u64 r25 = Fn_CInputStream_ReadBool(self);
                            u32 t11 = (u32)((u32)r25 & 0x1u);
                            At<u8>((void*)v0, 0x2D) = (u8)t11;
                        } else {
                            if ((u32)r2 != 0x898F8C1Au) {
                                u64 t12 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t12);
                            } else {
                                u64 r27 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x1C) = (u32)r27;
                            }
                        }
                    }
                }
            }
            u32 t13 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t13;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
