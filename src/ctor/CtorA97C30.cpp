// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BBD10[] __asm__("g_71017BBD10");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
void Fn_7100A97ED4(u64, void*) __asm__("Fn_7100A97ED4");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA97C30 {
    u8 mData[1];
};

u64 InitA97C30(ObjA97C30* self, u64 a1);

// 0x7100A97C30
u64 InitA97C30(ObjA97C30* self, u64 a1) {
    alignas(16) u8 frame[0xC0];
    At<u64>(frame, 0x58) = 0x0;
    Fn_7100A97ED4(a1, (frame + 0x58));
    u64 v0 = At<u64>(frame, 0x58);
    At<u32>((void*)v0, 0x8) = 0x3614739C;
    At<void*>(frame, 0x8) = (u8*)v0 + 0x14;
    At<u64>((void*)v0, 0xC) = 0x8FFFFFFFF;
    At<void*>((void*)v0, 0x0) = G_71017BBD10;
    Fn_memset((u8*)v0 + 0x14, 0xFF, 0x44);
    At<u64>((void*)v0, 0x64) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x5C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x6C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x74) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x7C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x84) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x8C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x94) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x9C) = 0x13D800000;
    At<u32>((void*)v0, 0x58) = 0x8;
    At<u16>((void*)v0, 0xA4) = 0x100;
    u64 r2 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        u64 l0 = 0x0;
        for (;;) {
            u64 r3 = Fn_CInputStream_ReadLong(self);
            u64 r4 = Fn_CInputStream_ReadShort(self);
            if ((s32)(u32)r3 > (s32)0x1F086D09u) {
                if ((u32)r3 == 0x29980A2Du) {
                    u64 r5 = Fn_CInputStream_ReadBool(self);
                    u32 t1 = (u32)((u32)r5 & 0x1u);
                    At<u8>((void*)v0, 0xA4) = (u8)t1;
                } else {
                    if ((u32)r3 != 0x370318A0u) {
                        if ((u32)r3 != 0x1F086D0Au) {  // warm 1
                            goto tail0;  // warm 1
                        }
                        u64 r6 = Fn_71005523C4(self);  // cold
                        At<u32>((void*)v0, 0xA0) = (u32)r6;  // cold
                    } else {
                        f32 r7 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x9C) = r7;
                    }
                }
            } else {
                if ((u32)r3 == 0xD25C2A94u) {
                    Fn_71004C6670((frame + 0x10), self);
                    u32 v1 = At<u32>(frame, 0x10);
                    At<u32>((void*)v0, 0x54) = v1;
                    if (!((u64)((u64)v0 + 0x54) == (u64)(u64)((frame + 0x10)))) {
                        u64 v2 = (u64)(s32)At<u32>(frame, 0x14);
                        At<u32>((void*)v0, 0x58) = (u32)v2;
                        if (!((u32)v2 == 0)) {
                            u64 t2 = (u64)((u64)(u64)((frame + 0x18)) + (v2 << 3));
                            u64 l1 = (u64)((u64)v0 + 0x5C);
                            u64 l2 = (u64)(u64)(frame + 0x18);
                            for (;;) {
                                u32 v3 = At<u32>((void*)l2, 0x0);
                                At<u32>((void*)l1, 0x0) = v3;
                                u32 v4 = At<u32>((void*)l2, 0x4);
                                At<u32>((void*)l1, 0x4) = v4;
                                if ((u8*)((u64)l2 + 0x8) != (u8*)t2) {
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
                    if ((u32)r3 != 0x16AB5554u) {
                        if ((u32)r3 != 0xFD10D63Cu) {
                            goto tail0;  // cold
                        }
                        u64 r9 = Fn_CInputStream_ReadBool(self);
                        u32 t3 = (u32)((u32)r9 & 0x1u);
                        At<u8>((void*)v0, 0xA5) = (u8)t3;
                    } else {
                        Fn_71004C6670((frame + 0x10), self);
                        u32 v5 = At<u32>(frame, 0x10);
                        At<u32>((void*)v0, 0xC) = v5;
                        if (!((u64)((u64)v0 + 0xC) == (u64)(u64)((frame + 0x10)))) {
                            u64 v6 = (u64)(s32)At<u32>(frame, 0x14);
                            At<u32>((void*)v0, 0x10) = (u32)v6;
                            if (!((u32)v6 == 0)) {
                                u64 v7 = At<u64>(frame, 0x8);
                                u64 t4 = (u64)((u64)(u64)((frame + 0x18)) + (v6 << 3));
                                u64 l3 = v7;
                                u64 l4 = (u64)(u64)(frame + 0x18);
                                for (;;) {
                                    u32 v8 = At<u32>((void*)l4, 0x0);
                                    At<u32>((void*)l3, 0x0) = v8;
                                    u32 v9 = At<u32>((void*)l4, 0x4);
                                    At<u32>((void*)l3, 0x4) = v9;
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
                }
            }
            goto tail1;
            tail0:;
            {
                u64 t5 = (u64)(r4 & 0xFFFFull);
                Fn_CInputStream_ReadBuffered(self, 0x0, t5);
            }
            tail1:;
            u32 t6 = (u32)((u32)l0 + 0x1u);
            if (t6 != t0) {
                l0 = (u64)t6;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
