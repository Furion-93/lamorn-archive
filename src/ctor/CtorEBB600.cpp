// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBEB0[] __asm__("g_71017BBEB0");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100EBB9AC(u64, void*) __asm__("Fn_7100EBB9AC");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjEBB600 {
    u8 mData[1];
};

u64 InitEBB600(ObjEBB600* self, u64 a1);

// 0x7100EBB600
u64 InitEBB600(ObjEBB600* self, u64 a1) {
    alignas(16) u8 frame[0xE0];
    At<u64>(frame, 0x78) = 0x0;
    Fn_7100EBB9AC(a1, (frame + 0x78));
    u64 v0 = At<u64>(frame, 0x78);
    At<u32>((void*)v0, 0x8) = 0x95B5B7A1;
    At<void*>(frame, 0x28) = (u8*)v0 + 0x14;
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<void*>((void*)v0, 0x0) = G_71017BBEB0;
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
    At<u8>((void*)v0, 0x134) = 0x0;
    At<u64>((void*)v0, 0x104) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x10C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x114) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x11C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x12C) = 0x13D800000;
    u64 r4 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r4 & 0xFFFFu);
    if (!((u32)((u32)r4 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0x0) = (u8*)v0 + 0x9C;
        At<void*>(frame, 0x8) = (u8*)v0 + 0x54;
        u64 l0 = 0x0;
        for (;;) {
            u64 r5 = Fn_CInputStream_ReadLong(self);
            u64 r6 = Fn_CInputStream_ReadShort(self);
            if ((s32)(u32)r5 <= (s32)0x29980A2Cu) {
                if ((u32)r5 == 0xD25C2A94u) {
                    Fn_71004C6670((frame + 0x30), self);
                    u32 v1 = At<u32>(frame, 0x30);
                    u64 v2 = At<u64>(frame, 0x8);
                    At<u32>((void*)v2, 0x0) = v1;
                    if (!(v2 == (u64)(u64)((frame + 0x30)))) {
                        u64 v3 = (u64)(s32)At<u32>(frame, 0x34);
                        At<u32>((void*)v0, 0x58) = (u32)v3;
                        if (!((u32)v3 == 0)) {
                            u64 v4 = At<u64>(frame, 0x20);
                            u64 t1 = (u64)((u64)(u64)((frame + 0x38)) + (v3 << 3));
                            u64 l1 = v4;
                            u64 l2 = (u64)(u64)(frame + 0x38);
                            for (;;) {
                                u32 v5 = At<u32>((void*)l2, 0x0);
                                At<u32>((void*)l1, 0x0) = v5;
                                u32 v6 = At<u32>((void*)l2, 0x4);
                                At<u32>((void*)l1, 0x4) = v6;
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
                } else {
                    if ((u32)r5 == 0x16AB5554u) {
                        Fn_71004C6670((frame + 0x30), self);
                        u32 v7 = At<u32>(frame, 0x30);
                        At<u32>((void*)v0, 0xC) = v7;
                        if (!((u64)((u64)v0 + 0xC) == (u64)(u64)((frame + 0x30)))) {
                            u64 v8 = (u64)(s32)At<u32>(frame, 0x34);
                            At<u32>((void*)v0, 0x10) = (u32)v8;
                            if (!((u32)v8 == 0)) {
                                u64 v9 = At<u64>(frame, 0x28);
                                u64 t2 = (u64)((u64)(u64)((frame + 0x38)) + (v8 << 3));
                                u64 l3 = v9;
                                u64 l4 = (u64)(u64)(frame + 0x38);
                                for (;;) {
                                    u32 v10 = At<u32>((void*)l4, 0x0);
                                    At<u32>((void*)l3, 0x0) = v10;
                                    u32 v11 = At<u32>((void*)l4, 0x4);
                                    At<u32>((void*)l3, 0x4) = v11;
                                    if ((u8*)((u64)l4 + 0x8) != (u8*)t2) {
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
                    } else {
                        if ((u32)r5 != 0x1F086D0Au) {
                            u64 t3 = (u64)(r6 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t3);
                        } else {
                            u64 r10 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x130) = (u32)r10;
                        }
                    }
                }
            } else {
                if ((s32)(u32)r5 > (s32)0x3703189Fu) {
                    if ((u32)r5 == 0x370318A0u) {
                        f32 r11 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x12C) = r11;
                    } else {
                        if ((u32)r5 != 0x4332C0FAu) {
                            u64 t4 = (u64)(r6 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t4);
                        } else {
                            Fn_71004C6670((frame + 0x30), self);
                            u32 v12 = At<u32>(frame, 0x30);
                            At<u32>((void*)v0, 0xE4) = v12;
                            if (!((u64)((u64)v0 + 0xE4) == (u64)(u64)((frame + 0x30)))) {
                                u64 v13 = (u64)(s32)At<u32>(frame, 0x34);
                                At<u32>((void*)v0, 0xE8) = (u32)v13;
                                if (!((u32)v13 == 0)) {
                                    u64 v14 = At<u64>(frame, 0x10);
                                    u64 t5 = (u64)((u64)(u64)((frame + 0x38)) + (v13 << 3));
                                    u64 l5 = v14;
                                    u64 l6 = (u64)(u64)(frame + 0x38);
                                    for (;;) {
                                        u32 v15 = At<u32>((void*)l6, 0x0);
                                        At<u32>((void*)l5, 0x0) = v15;
                                        u32 v16 = At<u32>((void*)l6, 0x4);
                                        At<u32>((void*)l5, 0x4) = v16;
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
                        }
                    }
                } else {
                    if ((u32)r5 == 0x29980A2Du) {
                        u64 r14 = Fn_CInputStream_ReadBool(self);
                        u32 t6 = (u32)((u32)r14 & 0x1u);
                        At<u8>((void*)v0, 0x134) = (u8)t6;
                    } else {
                        if ((u32)r5 != 0x29EF352Du) {
                            u64 t7 = (u64)(r6 & 0xFFFFull);
                            Fn_CInputStream_ReadBuffered(self, 0x0, t7);
                        } else {
                            Fn_71004C6670((frame + 0x30), self);
                            u32 v17 = At<u32>(frame, 0x30);
                            u64 v18 = At<u64>(frame, 0x0);
                            At<u32>((void*)v18, 0x0) = v17;
                            if (!(v18 == (u64)(u64)((frame + 0x30)))) {
                                u64 v19 = (u64)(s32)At<u32>(frame, 0x34);
                                At<u32>((void*)v0, 0xA0) = (u32)v19;
                                if (!((u32)v19 == 0)) {
                                    u64 v20 = At<u64>(frame, 0x18);
                                    u64 t8 = (u64)((u64)(u64)((frame + 0x38)) + (v19 << 3));
                                    u64 l7 = v20;
                                    u64 l8 = (u64)(u64)(frame + 0x38);
                                    for (;;) {
                                        u32 v21 = At<u32>((void*)l8, 0x0);
                                        At<u32>((void*)l7, 0x0) = v21;
                                        u32 v22 = At<u32>((void*)l8, 0x4);
                                        At<u32>((void*)l7, 0x4) = v22;
                                        if ((u8*)((u64)l8 + 0x8) != (u8*)t8) {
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
            }
            u32 t9 = (u32)((u32)l0 + 0x1u);
            if (t9 != t0) {
                l0 = (u64)t9;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
