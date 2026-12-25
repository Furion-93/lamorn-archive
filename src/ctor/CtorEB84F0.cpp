// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBD50[] __asm__("g_71017BBD50");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EB88D0(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100EB88D0");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjEB84F0 {
    u8 mData[1];
};

u64 InitEB84F0(ObjEB84F0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EB84F0
u64 InitEB84F0(ObjEB84F0* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    At<u64>(frame, 0x78) = 0x0;
    Fn_7100EB88D0(a1, (frame + 0x78), f0, f1, f2, f3, f4, f5, f6, f7);
    u64 v0 = At<u64>(frame, 0x78);
    At<u32>((void*)v0, 0x8) = 0x2494E519;
    At<void*>(frame, 0x28) = (u8*)v0 + 0x14;
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<void*>((void*)v0, 0x0) = G_71017BBD50;
    Fn_memset((u8*)v0 + 0x14, 0xFF, 0x44);
    At<u32>((void*)v0, 0x58) = 0x8;
    At<void*>(frame, 0x20) = (u8*)v0 + 0x5C;
    Fn_memset((u8*)v0 + 0x5C, 0xFF, 0x44);
    At<u32>((void*)v0, 0xA0) = 0x8;
    At<void*>(frame, 0x18) = (u8*)v0 + 0xA4;
    Fn_memset((u8*)v0 + 0xA4, 0xFF, 0x44);
    At<u32>((void*)v0, 0xE8) = 0x8;
    At<u64>((void*)v0, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(frame, 0x10) = (u8*)v0 + 0xEC;
    At<u64>((void*)v0, 0xF4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xFC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x124) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x104) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x10C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x114) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x11C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x12C) = 0x13D800000;
    At<u16>((void*)v0, 0x134) = 0x100;
    u64 r4 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r4 & 0xFFFFu);
    if (!((u32)((u32)r4 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0x0) = (u8*)v0 + 0x54;
        At<void*>(frame, 0x8) = (u8*)v0 + 0x9C;
        u64 l0 = 0x0;
        for (;;) {
            u64 r5 = Fn_CInputStream_ReadLong(self);
            u64 r6 = Fn_CInputStream_ReadShort(self);
            if ((s32)(u32)r5 > (s32)0x1F086D09u) {
                if ((s32)(u32)r5 > (s32)0x3703189Fu) {
                    if ((u32)r5 == 0x370318A0u) {
                        f32 r7 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x12C) = r7;
                    } else {
                        if ((u32)r5 != 0x78E278D1u) {
                            goto tail0;
                        }
                        Fn_71004C6670((frame + 0x30), self);
                        u32 v1 = At<u32>(frame, 0x30);
                        At<u32>((void*)v0, 0xE4) = v1;
                        if (!((u64)((u64)v0 + 0xE4) == (u64)(u64)((frame + 0x30)))) {
                            u64 v2 = (u64)(s32)At<u32>(frame, 0x34);
                            At<u32>((void*)v0, 0xE8) = (u32)v2;
                            if (!((u32)v2 == 0)) {
                                u64 v3 = At<u64>(frame, 0x10);
                                u64 t1 = (u64)((u64)(u64)((frame + 0x38)) + (v2 << 3));
                                u64 l1 = v3;
                                u64 l2 = (u64)(u64)(frame + 0x38);
                                for (;;) {
                                    u32 v4 = At<u32>((void*)l2, 0x0);
                                    At<u32>((void*)l1, 0x0) = v4;
                                    u32 v5 = At<u32>((void*)l2, 0x4);
                                    At<u32>((void*)l1, 0x4) = v5;
                                    if ((u8*)((u64)l2 + 0x8) != (u8*)t1) {
                                        u64 nl1 = (u64)((u64)l1 + 0x8);
                                        u64 nl2 = (u64)((u64)l2 + 0x8);
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((u32)r5 == 0x1F086D0Au) {
                        u64 r9 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x130) = (u32)r9;
                    } else {
                        if ((u32)r5 != 0x29980A2Du) {
                            goto tail0;
                        }
                        u64 r10 = Fn_CInputStream_ReadBool(self);
                        u32 t2 = (u32)((u32)r10 & 0x1u);
                        At<u8>((void*)v0, 0x134) = (u8)t2;
                    }
                }
            } else {
                if ((s32)(u32)r5 > (s32)0xFD10D63Bu) {
                    if ((u32)r5 == 0xFD10D63Cu) {
                        u64 r11 = Fn_CInputStream_ReadBool(self);
                        u32 t3 = (u32)((u32)r11 & 0x1u);
                        At<u8>((void*)v0, 0x135) = (u8)t3;
                    } else {
                        if ((u32)r5 != 0x10B75E19u) {
                            goto tail0;
                        }
                        Fn_71004C6670((frame + 0x30), self);
                        u32 v6 = At<u32>(frame, 0x30);
                        u64 v7 = At<u64>(frame, 0x8);
                        At<u32>((void*)v7, 0x0) = v6;
                        if (!(v7 == (u64)(u64)((frame + 0x30)))) {
                            u64 v8 = (u64)(s32)At<u32>(frame, 0x34);
                            At<u32>((void*)v0, 0xA0) = (u32)v8;
                            if (!((u32)v8 == 0)) {
                                u64 v9 = At<u64>(frame, 0x18);
                                u64 t4 = (u64)((u64)(u64)((frame + 0x38)) + (v8 << 3));
                                u64 l3 = v9;
                                u64 l4 = (u64)(u64)(frame + 0x38);
                                for (;;) {
                                    u32 v10 = At<u32>((void*)l4, 0x0);
                                    At<u32>((void*)l3, 0x0) = v10;
                                    u32 v11 = At<u32>((void*)l4, 0x4);
                                    At<u32>((void*)l3, 0x4) = v11;
                                    if ((u8*)((u64)l4 + 0x8) != (u8*)t4) {
                                        u64 nl3 = (u64)((u64)l3 + 0x8);
                                        u64 nl4 = (u64)((u64)l4 + 0x8);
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
                } else {
                    if ((u32)r5 == 0xD11DCB04u) {
                        Fn_71004C6670((frame + 0x30), self);
                        u32 v12 = At<u32>(frame, 0x30);
                        u64 v13 = At<u64>(frame, 0x0);
                        At<u32>((void*)v13, 0x0) = v12;
                        if (!(v13 == (u64)(u64)((frame + 0x30)))) {
                            u64 v14 = (u64)(s32)At<u32>(frame, 0x34);
                            At<u32>((void*)v0, 0x58) = (u32)v14;
                            if (!((u32)v14 == 0)) {
                                u64 v15 = At<u64>(frame, 0x20);
                                u64 t5 = (u64)((u64)(u64)((frame + 0x38)) + (v14 << 3));
                                u64 l5 = v15;
                                u64 l6 = (u64)(u64)(frame + 0x38);
                                for (;;) {
                                    u32 v16 = At<u32>((void*)l6, 0x0);
                                    At<u32>((void*)l5, 0x0) = v16;
                                    u32 v17 = At<u32>((void*)l6, 0x4);
                                    At<u32>((void*)l5, 0x4) = v17;
                                    if ((u8*)((u64)l6 + 0x8) != (u8*)t5) {
                                        u64 nl5 = (u64)((u64)l5 + 0x8);
                                        u64 nl6 = (u64)((u64)l6 + 0x8);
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
                        if ((u32)r5 != 0xE6A787F1u) {
                            goto tail0;
                        }
                        Fn_71004C6670((frame + 0x30), self);
                        u32 v18 = At<u32>(frame, 0x30);
                        At<u32>((void*)v0, 0xC) = v18;
                        if (!((u64)((u64)v0 + 0xC) == (u64)(u64)((frame + 0x30)))) {
                            u64 v19 = (u64)(s32)At<u32>(frame, 0x34);
                            At<u32>((void*)v0, 0x10) = (u32)v19;
                            if (!((u32)v19 == 0)) {
                                u64 v20 = At<u64>(frame, 0x28);
                                u64 t6 = (u64)((u64)(u64)((frame + 0x38)) + (v19 << 3));
                                u64 l7 = v20;
                                u64 l8 = (u64)(u64)(frame + 0x38);
                                for (;;) {
                                    u32 v21 = At<u32>((void*)l8, 0x0);
                                    At<u32>((void*)l7, 0x0) = v21;
                                    u32 v22 = At<u32>((void*)l8, 0x4);
                                    At<u32>((void*)l7, 0x4) = v22;
                                    if ((u8*)((u64)l8 + 0x8) != (u8*)t6) {
                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                        u64 nl8 = (u64)((u64)l8 + 0x8);
                                        l7 = nl7;
                                        l8 = nl8;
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
            goto tail3;
            tail0:;
            {
                u64 t7 = (u64)(r6 & 0xFFFFull);
                Fn_CInputStream_ReadBuffered(self, 0x0, t7);
            }
            tail3:;
            u32 t8 = (u32)((u32)l0 + 0x1u);
            if (t8 != t0) {
                l0 = (u64)t8;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
