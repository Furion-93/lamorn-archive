// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EBA244(u64) __asm__("Fn_7100EBA244");
void Fn_7100EBA660(u64, void*) __asm__("Fn_7100EBA660");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBA300 {
    u8 mData[1];
};

u64 InitEBA300(ObjEBA300* self, u64 a1);

// 0x7100EBA300
u64 InitEBA300(ObjEBA300* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EBA660(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    Fn_7100EBA244(v0);
    u64 r2 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r3 = Fn_CInputStream_ReadLong(self);
            u64 r4 = Fn_CInputStream_ReadShort(self);
            if ((s32)r3 > (s32)0x1BA33CFBu) {
                if ((s32)r3 <= (s32)0x3703189Fu) {
                    if ((s32)r3 > (s32)0x29980A2Cu) {
                        if (r3 == 0x29980A2Du) {
                            u32 r5 = Fn_CInputStream_ReadBool(self);
                            u32 t1 = (u32)(r5 & 0x1u);
                            At<u8>((void*)v0, 0x48) = (u8)t1;
                        } else {
                            if (r3 != 0x2C24F39Fu) {
                                u64 t2 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                            } else {
                                f32 r7 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x38) = r7;
                            }
                        }
                    } else {
                        if (r3 == 0x1BA33CFCu) {
                            f32 r8 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x28) = r8;
                        } else {
                            if (r3 != 0x1F086D0Au) {
                                u64 t3 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                            } else {
                                u32 r10 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x44) = r10;
                            }
                        }
                    }
                } else {
                    if ((s32)r3 <= (s32)0x4C00AD67u) {
                        if (r3 == 0x370318A0u) {
                            f32 r11 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x20) = r11;
                        } else {
                            if (r3 != 0x4A5A87A1u) {
                                u64 t4 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                            } else {
                                f32 r13 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x24) = r13;
                            }
                        }
                    } else {
                        if (r3 == 0x4C00AD68u) {
                            u32 r14 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x14) = r14;
                        } else {
                            if (r3 == 0x5BE39433u) {
                                f32 r15 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x2C) = r15;
                            } else {
                                if (r3 != 0x7C58F302u) {
                                    u64 t5 = (u64)(r4 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t5);
                                } else {
                                    f32 r17 = Fn_7100595648(self);
                                    At<f32>((void*)v0, 0x30) = r17;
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
                            At<u32>((void*)v0, 0x1C) = r18;
                        } else {
                            if (r3 != 0xD25C2A94u) {
                                u64 t6 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t6);
                            } else {
                                u32 r20 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x10) = r20;
                            }
                        }
                    } else {
                        if (r3 == 0x8B1073E6u) {
                            f32 r21 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x34) = r21;
                        } else {
                            if (r3 != 0x90719A6Cu) {
                                u64 t7 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t7);
                            } else {
                                u32 r23 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x18) = r23;
                            }
                        }
                    }
                } else {
                    if ((s32)r3 <= (s32)0xFD10D63Bu) {
                        if (r3 == 0xE0092F8Au) {
                            f32 r24 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x40) = r24;
                        } else {
                            if (r3 != 0xE1BBB8B4u) {
                                u64 t8 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t8);
                            } else {
                                f32 r26 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x3C) = r26;
                            }
                        }
                    } else {
                        if (r3 == 0xFD10D63Cu) {
                            u32 r27 = Fn_CInputStream_ReadBool(self);
                            u32 t9 = (u32)(r27 & 0x1u);
                            At<u8>((void*)v0, 0x4A) = (u8)t9;
                        } else {
                            if (r3 == 0x5FD7D9Au) {
                                u32 r28 = Fn_CInputStream_ReadBool(self);
                                u32 t10 = (u32)(r28 & 0x1u);
                                At<u8>((void*)v0, 0x49) = (u8)t10;
                            } else {
                                if (r3 != 0x16AB5554u) {
                                    u64 t11 = (u64)(r4 & 0xFFFFull);
                                    Fn_CInputStream_ReadBuffered(self, 0x0, t11);
                                } else {
                                    u32 r30 = Fn_71005523C4(self);
                                    At<u32>((void*)v0, 0xC) = r30;
                                }
                            }
                        }
                    }
                }
            }
            u32 t12 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t12;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
