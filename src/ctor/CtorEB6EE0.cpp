// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBC50[] __asm__("g_71017BBC50");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB717C(u64, void*) __asm__("Fn_7100EB717C");
u32 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB6EE0 {
    u8 mData[1];
};

u64 InitEB6EE0(ObjEB6EE0* self, u64 a1);

// 0x7100EB6EE0
u64 InitEB6EE0(ObjEB6EE0* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_7100EB717C(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0xF87E56D7;
    At<void*>((void*)v0, 0x0) = G_71017BBC50;
    At<u64>((void*)v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x1C) = 0x100000000;
    At<u64>((void*)v0, 0x24) = 0x100000001;
    At<u32>((void*)v0, 0x2C) = 0x1;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = Fn_CInputStream_ReadLong(self);
            u64 r3 = Fn_CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0xF7CD8518u) {
                if ((s32)r2 > (s32)0x8AC1B92u) {
                    if (r2 == 0x8AC1B93u) {
                        u32 r4 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x24) = r4;
                    } else {
                        if (r2 == 0x28909D3Du) {
                            u32 r5 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x20) = r5;
                        } else {
                            if (r2 != 0x6B7049C5u) {
                                u64 t1 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                            } else {
                                u32 r7 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x10) = r7;
                            }
                        }
                    }
                } else {
                    if (r2 == 0xF7CD8519u) {
                        u32 r8 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x18) = r8;
                    } else {
                        if (r2 == 0xFBFF436Du) {
                            u32 r9 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x28) = r9;
                        } else {
                            if (r2 != 0xFE924D2Fu) {
                                u64 t2 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t2);
                            } else {
                                u32 r11 = Fn_71005523C4(self);
                                At<u32>((void*)v0, 0x14) = r11;
                            }
                        }
                    }
                }
            } else {
                if ((s32)r2 > (s32)0xB77D4272u) {
                    if (r2 == 0xB77D4273u) {
                        u32 r12 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x2C) = r12;
                    } else {
                        if (r2 == 0xBE2EC614u) {
                            u32 r13 = Fn_CInputStream_ReadBool(self);
                            u32 t3 = (u32)(r13 & 0x1u);
                            At<u8>((void*)v0, 0x1F) = (u8)t3;
                        } else {
                            if (r2 != 0xDB9F8AB8u) {
                                u64 t4 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                            } else {
                                u32 r15 = Fn_CInputStream_ReadBool(self);
                                u32 t5 = (u32)(r15 & 0x1u);
                                At<u8>((void*)v0, 0x1C) = (u8)t5;
                            }
                        }
                    }
                } else {
                    if (r2 == 0x81E4AD3Cu) {
                        u32 r16 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0xC) = r16;
                    } else {
                        if (r2 == 0x81FF75DBu) {
                            u32 r17 = Fn_CInputStream_ReadBool(self);
                            u32 t6 = (u32)(r17 & 0x1u);
                            At<u8>((void*)v0, 0x1D) = (u8)t6;
                        } else {
                            if (r2 != 0xB7710E22u) {
                                u64 t7 = (u64)(r3 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t7);
                            } else {
                                u32 r19 = Fn_CInputStream_ReadBool(self);
                                u32 t8 = (u32)(r19 & 0x1u);
                                At<u8>((void*)v0, 0x1E) = (u8)t8;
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
