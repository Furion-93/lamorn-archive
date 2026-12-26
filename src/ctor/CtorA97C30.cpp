// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBD10[] __asm__("g_71017BBD10");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100A97ED4(u64, void*) __asm__("Fn_7100A97ED4");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA97C30;

u64 InitA97C30(ObjA97C30* self, u64 a1);

// 0x7100A97C30
u64 InitA97C30(ObjA97C30* self, u64 a1) {
    alignas(16) u8 frame[0xC0];
    At<u64>(frame, 0x58) = 0;
    Fn_7100A97ED4(a1, (frame + 0x58));
    u64 v0 = At<u64>(frame, 0x58);
    At<u32>((void*)v0, 0x8) = 0x3614739C;
    At<void*>(frame, 0x8) = (u8*)v0 + 0x14;
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<void*>((void*)v0, 0) = Vtable_71017BBD10;
    RawMemset((u8*)v0 + 0x14, 0xFF, 0x44);
    At<u64>((void*)v0, 0x64) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x5C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x6C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x74) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x7C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x84) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x8C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x94) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x9C) = 0x13D800000;
    At<u32>((void*)v0, 0x58) = 8;
    At<u16>((void*)v0, 0xA4) = 0x100;
    u64 r2 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        u64 l0 = 0;
        for (;;) {
            u64 r3 = CInputStream_ReadLong(self);
            u64 r4 = CInputStream_ReadShort(self);
            if ((s32)(u32)r3 > (s32)0x1F086D09u) {
                if ((u32)r3 == 0x29980A2Du) {
                    u64 r5 = CInputStream_ReadBool(self);
                    u32 t1 = (u32)((u32)r5 & 1);
                    At<u8>((void*)v0, 0xA4) = (u8)t1;
                } else {
                    if ((u32)r3 != 0x370318A0u) {
                        if ((u32)r3 != 0x1F086D0Au) {  // warm 1
                            goto tail0;  // warm 1
                        }
                        u64 r6 = Fn_71005523C4(self);  // cold
                        At<u32>((void*)v0, 0xA0) = (u32)r6;  // cold
                    } else {
                        f32 r7 = ReadFloatCurve(self);
                        At<f32>((void*)v0, 0x9C) = r7;
                    }
                }
            } else {
                if ((u32)r3 == 0xD25C2A94u) {
                    Fn_71004C6670((frame + 0x10), self);
                    u32 v1 = At<u32>(frame, 0x10);
                    At<u32>((void*)v0, 0x54) = v1;
                    if (!((u64)((u64)v0 + 0x54) == (u64)((frame + 0x10)))) {
                        u64 v2 = (u64)(s32)At<u32>(frame, 0x14);
                        At<u32>((void*)v0, 0x58) = (u32)v2;
                        if (!((u32)v2 == 0)) {
                            u8* t2 = (u8*)((u64)((u64)((frame + 0x18)) + (v2 << 3)));
                            u64 l1 = (u64)((u64)v0 + 0x5C);
                            u64 l2 = (u64)(frame + 0x18);
                            for (;;) {
                                u32 v3 = At<u32>((void*)l2, 0);
                                At<u32>((void*)l1, 0) = v3;
                                At<u32>((void*)l1, 0x4) = At<u32>((void*)l2, 0x4);
                                if ((u8*)((u64)l2 + 0x8) != t2) {
                                    l1 = (u64)((u64)l1 + 0x8);
                                    l2 = (u64)((u64)l2 + 0x8);
                                    continue;
                                }
                                break;
                            }
                        }
                    }
                } else {
                    if ((u32)r3 != 0x16AB5554u) {
                        if ((u32)r3 != 0xFD10D63Cu) {
                            goto tail0;  // cold
                        }
                        u64 r9 = CInputStream_ReadBool(self);
                        u32 t3 = (u32)((u32)r9 & 1);
                        At<u8>((void*)v0, 0xA5) = (u8)t3;
                    } else {
                        Fn_71004C6670((frame + 0x10), self);
                        u32 v5 = At<u32>(frame, 0x10);
                        At<u32>((void*)v0, 0xC) = v5;
                        if (!((u64)((u64)v0 + 0xC) == (u64)((frame + 0x10)))) {
                            u64 v6 = (u64)(s32)At<u32>(frame, 0x14);
                            At<u32>((void*)v0, 0x10) = (u32)v6;
                            if (!((u32)v6 == 0)) {
                                u64 v7 = At<u64>(frame, 0x8);
                                u8* t4 = (u8*)((u64)((u64)((frame + 0x18)) + (v6 << 3)));
                                u64 l3 = v7;
                                u64 l4 = (u64)(frame + 0x18);
                                for (;;) {
                                    At<u32>((void*)l3, 0) = At<u32>((void*)l4, 0);
                                    u32 v9 = At<u32>((void*)l4, 0x4);
                                    At<u32>((void*)l3, 0x4) = v9;
                                    if ((u8*)((u64)l4 + 0x8) != t4) {
                                        l3 = (u64)((u64)l3 + 0x8);
                                        l4 = (u64)((u64)l4 + 0x8);
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            goto tail1;
            tail0:;
            {
                u64 t5 = (u64)(r4 & 0xFFFFull);
                CInputStream_ReadBuffered(self, 0, t5);
            }
            tail1:;
            u32 t6 = (u32)((u32)l0 + 1);
            if (t6 == t0) {
                break;
            }
            l0 = (u64)t6;
        }
    }
    return v0;
}
