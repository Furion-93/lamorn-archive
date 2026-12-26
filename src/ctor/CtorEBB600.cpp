// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBEB0[] __asm__("g_71017BBEB0");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EBB9AC(u64, void*) __asm__("Fn_7100EBB9AC");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjEBB600;

u64 InitEBB600(ObjEBB600* self, u64 a1);

// 0x7100EBB600
u64 InitEBB600(ObjEBB600* self, u64 a1) {
    alignas(16) u8 frame[0xE0];
    At<u64>(frame, 0x78) = 0;
    Fn_7100EBB9AC(a1, (frame + 0x78));
    u64 v0 = At<u64>(frame, 0x78);
    At<u32>((void*)v0, 0x8) = 0x95B5B7A1;
    At<void*>(frame, 0x28) = (u8*)v0 + 0x14;
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<void*>((void*)v0, 0) = Vtable_71017BBEB0;
    RawMemset((u8*)v0 + 0x14, 0xFF, 0x44);
    At<u32>((void*)v0, 0x58) = 8;
    At<void*>(frame, 0x20) = (u8*)v0 + 0x5C;
    RawMemset((u8*)v0 + 0x5C, 0xFF, 0x44);
    At<u32>((void*)v0, 0xA0) = 8;
    At<void*>(frame, 0x18) = (u8*)v0 + 0xA4;
    RawMemset((u8*)v0 + 0xA4, 0xFF, 0x44);
    At<u32>((void*)v0, 0xE8) = 8;
    At<u64>((void*)v0, 0xEC) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(frame, 0x10) = (u8*)v0 + 0xEC;
    At<u64>((void*)v0, 0xF4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0xFC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x124) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)v0, 0x134) = 0;
    At<u64>((void*)v0, 0x104) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x10C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x114) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x11C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x12C) = 0x13D800000;
    u64 r4 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r4 & 0xFFFFu);
    if (!((u32)((u32)r4 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0) = (u8*)v0 + 0x9C;
        At<void*>(frame, 0x8) = (u8*)v0 + 0x54;
        u64 l0 = 0;
        for (;;) {
            u64 r5 = CInputStream_ReadLong(self);
            u64 r6 = CInputStream_ReadShort(self);
            if ((s32)(u32)r5 <= (s32)0x29980A2Cu) {
                if ((u32)r5 == 0xD25C2A94u) {
                    Fn_71004C6670((frame + 0x30), self);
                    u32 v1 = At<u32>(frame, 0x30);
                    u64 v2 = At<u64>(frame, 0x8);
                    At<u32>((void*)v2, 0) = v1;
                    if (!(v2 == (u64)((frame + 0x30)))) {
                        u64 v3 = (u64)(s32)At<u32>(frame, 0x34);
                        At<u32>((void*)v0, 0x58) = (u32)v3;
                        if (!((u32)v3 == 0)) {
                            u64 v4 = At<u64>(frame, 0x20);
                            u8* t1 = (u8*)((u64)((u64)((frame + 0x38)) + (v3 << 3)));
                            u64 l1 = v4;
                            u64 l2 = (u64)(frame + 0x38);
                            for (;;) {
                                At<u32>((void*)l1, 0) = At<u32>((void*)l2, 0);
                                At<u32>((void*)l1, 0x4) = At<u32>((void*)l2, 0x4);
                                if ((u8*)((u64)l2 + 0x8) != t1) {
                                    l1 = (u64)((u64)l1 + 0x8);
                                    l2 = (u64)((u64)l2 + 0x8);
                                    continue;
                                }
                                break;
                            }
                        }
                    }
                } else {
                    if ((u32)r5 == 0x16AB5554u) {
                        Fn_71004C6670((frame + 0x30), self);
                        At<u32>((void*)v0, 0xC) = At<u32>(frame, 0x30);
                        if (!((u64)((u64)v0 + 0xC) == (u64)((frame + 0x30)))) {
                            u64 v8 = (u64)(s32)At<u32>(frame, 0x34);
                            At<u32>((void*)v0, 0x10) = (u32)v8;
                            if (!((u32)v8 == 0)) {
                                u64 v9 = At<u64>(frame, 0x28);
                                u8* t2 = (u8*)((u64)((u64)((frame + 0x38)) + (v8 << 3)));
                                u64 l3 = v9;
                                u64 l4 = (u64)(frame + 0x38);
                                for (;;) {
                                    At<u32>((void*)l3, 0) = At<u32>((void*)l4, 0);
                                    At<u32>((void*)l3, 0x4) = At<u32>((void*)l4, 0x4);
                                    if ((u8*)((u64)l4 + 0x8) != t2) {
                                        l3 = (u64)((u64)l3 + 0x8);
                                        l4 = (u64)((u64)l4 + 0x8);
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                    } else {
                        if ((u32)r5 != 0x1F086D0Au) {
                            u64 t3 = (u64)(r6 & 0xFFFFull);
                            CInputStream_ReadBuffered(self, 0, t3);
                        } else {
                            u64 r10 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x130) = (u32)r10;
                        }
                    }
                }
            } else {
                if ((s32)(u32)r5 > (s32)0x3703189Fu) {
                    if ((u32)r5 == 0x370318A0u) {
                        f32 r11 = ReadFloatCurve(self);
                        At<f32>((void*)v0, 0x12C) = r11;
                    } else {
                        if ((u32)r5 != 0x4332C0FAu) {
                            u64 t4 = (u64)(r6 & 0xFFFFull);
                            CInputStream_ReadBuffered(self, 0, t4);
                        } else {
                            Fn_71004C6670((frame + 0x30), self);
                            At<u32>((void*)v0, 0xE4) = At<u32>(frame, 0x30);
                            if (!((u64)((u64)v0 + 0xE4) == (u64)((frame + 0x30)))) {
                                u64 v13 = (u64)(s32)At<u32>(frame, 0x34);
                                At<u32>((void*)v0, 0xE8) = (u32)v13;
                                if (!((u32)v13 == 0)) {
                                    u64 v14 = At<u64>(frame, 0x10);
                                    u8* t5 = (u8*)((u64)((u64)((frame + 0x38)) + (v13 << 3)));
                                    u64 l5 = v14;
                                    u64 l6 = (u64)(frame + 0x38);
                                    for (;;) {
                                        At<u32>((void*)l5, 0) = At<u32>((void*)l6, 0);
                                        At<u32>((void*)l5, 0x4) = At<u32>((void*)l6, 0x4);
                                        if ((u8*)((u64)l6 + 0x8) != t5) {
                                            l5 = (u64)((u64)l5 + 0x8);
                                            l6 = (u64)((u64)l6 + 0x8);
                                            continue;
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((u32)r5 == 0x29980A2Du) {
                        u64 r14 = CInputStream_ReadBool(self);
                        u32 t6 = (u32)((u32)r14 & 1);
                        At<u8>((void*)v0, 0x134) = (u8)t6;
                    } else {
                        if ((u32)r5 != 0x29EF352Du) {
                            u64 t7 = (u64)(r6 & 0xFFFFull);
                            CInputStream_ReadBuffered(self, 0, t7);
                        } else {
                            Fn_71004C6670((frame + 0x30), self);
                            u32 v17 = At<u32>(frame, 0x30);
                            u64 v18 = At<u64>(frame, 0);
                            At<u32>((void*)v18, 0) = v17;
                            if (!(v18 == (u64)((frame + 0x30)))) {
                                u64 v19 = (u64)(s32)At<u32>(frame, 0x34);
                                At<u32>((void*)v0, 0xA0) = (u32)v19;
                                if (!((u32)v19 == 0)) {
                                    u64 v20 = At<u64>(frame, 0x18);
                                    u8* t8 = (u8*)((u64)((u64)((frame + 0x38)) + (v19 << 3)));
                                    u64 l7 = v20;
                                    u64 l8 = (u64)(frame + 0x38);
                                    for (;;) {
                                        At<u32>((void*)l7, 0) = At<u32>((void*)l8, 0);
                                        At<u32>((void*)l7, 0x4) = At<u32>((void*)l8, 0x4);
                                        if ((u8*)((u64)l8 + 0x8) != t8) {
                                            l7 = (u64)((u64)l7 + 0x8);
                                            l8 = (u64)((u64)l8 + 0x8);
                                            continue;
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 t9 = (u32)((u32)l0 + 1);
            if (t9 == t0) {
                break;
            }
            l0 = (u64)t9;
        }
    }
    return v0;
}
