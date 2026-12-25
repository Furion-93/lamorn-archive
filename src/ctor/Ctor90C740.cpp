// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBBF0[] __asm__("g_71017BBBF0");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_710090CB24(u64, void*) __asm__("Fn_710090CB24");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj90C740 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init90C740(Obj90C740* self, u64 a1);

// 0x710090C740
u64 Init90C740(Obj90C740* self, u64 a1) {
    alignas(16) u8 frame[0xD0];
    At<u64>(frame, 0x68) = 0x0;
    Fn_710090CB24(a1, (frame + 0x68));
    u64 v0 = At<u64>(frame, 0x68);
    At<u32>((void*)v0, 0x8) = 0x10F8DE4E;
    At<void*>(frame, 0x18) = (u8*)v0 + 0x14;
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<void*>((void*)v0, 0x0) = G_71017BBBF0;
    Fn_memset((u8*)v0 + 0x14, 0xFF, 0x44);
    At<u32>((void*)v0, 0x58) = 0x8;
    At<void*>(frame, 0x10) = (u8*)v0 + 0x5C;
    Fn_memset((u8*)v0 + 0x5C, 0xFF, 0x44);
    At<u32>((void*)v0, 0xA0) = 0x8;
    At<u64>((void*)v0, 0xA4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xAC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xB4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xBC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xC4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xCC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xD4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xDC) = 0xFFFFFFFFFFFFFFFF;
    At<u16>((void*)v0, 0xE4) = 0x0;
    At<u32>((void*)v0, 0xE8) = 0x1;
    At<u8>((void*)v0, 0xEC) = 0x0;
    u64 r3 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r3 & 0xFFFFu);
    if (!((u32)((u32)r3 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0x8) = (u8*)v0 + 0x9C;
        u64 l0 = 0x0;
        for (;;) {
            u32 v1 = (u32)self->mUnk29;
            At<u32>(frame, 0x20) = 0x0;
            u32 m0;
            if (v1 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x20), 0x4, 0x0);
                u32 v2 = At<u32>(frame, 0x20);
                m0 = v2;
            } else {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v3) + v4;
                u32 v5 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v4 + 0x4;
                u64 v6 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v6 + 0x4;
                m0 = v5;
            }
            u32 v7 = self->mUnk38;
            u32 m1;
            if (v7 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m0);
                m1 = t2;
            } else {
                m1 = m0;
            }
            u32 v8 = (u32)self->mUnk29;
            At<u16>(frame, 0x20) = 0x0;
            u32 m3;
            u32 m2;
            if (v8 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x20), 0x2, 0x0);
                u32 v9 = (u32)At<u16>(frame, 0x20);
                u32 v10 = self->mUnk38;
                m3 = v10;
                m2 = v9;
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m3 = v7;
                m2 = v13;
            }
            u32 m4;
            if (m3 == 0) {
                u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
                m4 = t4;
            } else {
                m4 = m2;
            }
            if ((s32)m1 <= (s32)0xCBC4D4CEu) {
                if (m1 == 0x874E1095u) {
                    Fn_71004C6670((frame + 0x20), self);
                    u32 v15 = At<u32>(frame, 0x20);
                    At<u32>((void*)v0, 0xC) = v15;
                    if (!((u64)(u64)((u8*)v0 + 0xC) == (u64)(u64)((frame + 0x20)))) {
                        u64 v16 = (u64)(s32)At<u32>(frame, 0x24);
                        At<u32>((void*)v0, 0x10) = (u32)v16;
                        if (!((u32)v16 == 0)) {
                            u64 v17 = At<u64>(frame, 0x18);
                            u64 t5 = (u64)((u64)(u64)((frame + 0x28)) + (v16 << 3));
                            u64 l1 = v17;
                            u64 l2 = (u64)(u64)(frame + 0x28);
                            for (;;) {
                                u32 v18 = At<u32>((void*)l2, 0x0);
                                At<u32>((void*)l1, 0x0) = v18;
                                u32 v19 = At<u32>((void*)l2, 0x4);
                                At<u32>((void*)l1, 0x4) = v19;
                                if ((u64)(u64)((u8*)l2 + 0x8) != t5) {
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    if (m1 == 0x8CAF7318u) {
                        u64 r7 = Fn_CInputStream_ReadBool(self);
                        u32 t6 = (u32)((u32)r7 & 0x1u);
                        At<u8>((void*)v0, 0xE5) = (u8)t6;
                    } else {
                        if (m1 != 0x8EB80168u) {
                            Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);
                        } else {
                            Fn_71004C6670((frame + 0x20), self);
                            u32 v20 = At<u32>(frame, 0x20);
                            At<u32>((void*)v0, 0x54) = v20;
                            if (!((u64)(u64)((u8*)v0 + 0x54) == (u64)(u64)((frame + 0x20)))) {
                                u64 v21 = (u64)(s32)At<u32>(frame, 0x24);
                                At<u32>((void*)v0, 0x58) = (u32)v21;
                                if (!((u32)v21 == 0)) {
                                    u64 v22 = At<u64>(frame, 0x10);
                                    u64 t7 = (u64)((u64)(u64)((frame + 0x28)) + (v21 << 3));
                                    u64 l3 = v22;
                                    u64 l4 = (u64)(u64)(frame + 0x28);
                                    for (;;) {
                                        u32 v23 = At<u32>((void*)l4, 0x0);
                                        At<u32>((void*)l3, 0x0) = v23;
                                        u32 v24 = At<u32>((void*)l4, 0x4);
                                        At<u32>((void*)l3, 0x4) = v24;
                                        if ((u64)(u64)((u8*)l4 + 0x8) != t7) {
                                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m1 > (s32)0x1F086D09u) {
                    if (m1 != 0x527C1054u) {
                        if (m1 != 0x1F086D0Au) {
                            Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);
                        } else {
                            u64 r11 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0xE8) = (u32)r11;
                        }
                    } else {
                        u64 r12 = Fn_CInputStream_ReadBool(self);
                        u32 t8 = (u32)((u32)r12 & 0x1u);
                        At<u8>((void*)v0, 0xE4) = (u8)t8;
                    }
                } else {
                    if (m1 == 0xCBC4D4CFu) {
                        Fn_71004C6670((frame + 0x20), self);
                        u32 v25 = At<u32>(frame, 0x20);
                        u64 v26 = At<u64>(frame, 0x8);
                        At<u32>((void*)v26, 0x0) = v25;
                        if (!(v26 == (u64)(u64)((frame + 0x20)))) {
                            u64 v27 = (u64)(s32)At<u32>(frame, 0x24);
                            At<u32>((void*)v0, 0xA0) = (u32)v27;
                            if (!((u32)v27 == 0)) {
                                u64 t9 = (u64)((u64)(u64)((frame + 0x28)) + (v27 << 3));
                                u64 l5 = (u64)(u64)(u8*)v0 + 0xA4;
                                u64 l6 = (u64)(u64)(frame + 0x28);
                                for (;;) {
                                    u32 v28 = At<u32>((void*)l6, 0x0);
                                    At<u32>((void*)l5, 0x0) = v28;
                                    u32 v29 = At<u32>((void*)l6, 0x4);
                                    At<u32>((void*)l5, 0x4) = v29;
                                    if ((u64)(u64)((u8*)l6 + 0x8) != t9) {
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m1 != 0xBD8D35u) {
                            Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m4);
                        } else {
                            u64 r15 = Fn_CInputStream_ReadBool(self);
                            u32 t10 = (u32)((u32)r15 & 0x1u);
                            At<u8>((void*)v0, 0xEC) = (u8)t10;
                        }
                    }
                }
            }
            u32 t11 = (u32)((u32)l0 + 0x1u);
            if (t11 != t0) {
                l0 = (u64)t11;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
