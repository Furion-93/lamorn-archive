// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBBB0[] __asm__("g_71017BBBB0");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB6174(u64, void*) __asm__("Fn_7100EB6174");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void ReadU32Pair(void*, void*) __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjEB5E90;

u64 InitEB5E90(ObjEB5E90* self, u64 a1);

// 0x7100EB5E90
u64 InitEB5E90(ObjEB5E90* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0x58) = 0;
    Fn_7100EB6174(a1, (frame + 0x58));
    u64 v0 = At<u64>(frame, 0x58);
    At<u32>((void*)v0, 0x8) = 0xDC91B3F7;
    At<void*>((void*)v0, 0) = Vtable_71017BBBB0;
    At<u64>((void*)v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(frame, 0x8) = (u8*)v0 + 0x1C;
    At<u64>((void*)v0, 0x14) = 0x8FFFFFFFF;
    RawMemset((u8*)v0 + 0x1C, 0xFF, 0x44);
    At<u64>((void*)v0, 0x6C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x64) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(frame, 0) = (u8*)v0 + 0x64;
    At<u64>((void*)v0, 0x74) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)v0, 0x60) = 8;
    At<u64>((void*)v0, 0x7C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x84) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x8C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x94) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)v0, 0x9C) = 0xFFFFFFFFFFFFFFFF;
    At<u16>((void*)v0, 0xA4) = 0;
    At<u8>((void*)v0, 0xA6) = 1;
    At<u32>((void*)v0, 0xA8) = 1;
    u64 r2 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        u64 l0 = 0;
        for (;;) {
            u32 r3 = CInputStream_ReadLong(self);
            u64 r4 = CInputStream_ReadShort(self);
            if ((s32)r3 <= (s32)0x62D98A9u) {
                if (r3 == 0x8CAF7318u) {
                    u32 r5 = CInputStream_ReadBool(self);
                    u32 t1 = (u32)(r5 & 1);
                    At<u8>((void*)v0, 0xA5) = (u8)t1;
                } else {
                    if (r3 == 0x9A636EE9u) {
                        Fn_71004C6670((frame + 0x10), self);
                        At<u32>((void*)v0, 0x5C) = At<u32>(frame, 0x10);
                        if (!((u64)((u64)v0 + 0x5C) == (u64)((frame + 0x10)))) {
                            u64 v2 = (u64)(s32)At<u32>(frame, 0x14);
                            At<u32>((void*)v0, 0x60) = (u32)v2;
                            if (!((u32)v2 == 0)) {
                                u64 v3 = At<u64>(frame, 0);
                                u8* t2 = (u8*)((u64)((u64)((frame + 0x18)) + (v2 << 3)));
                                u64 l1 = v3;
                                u64 l2 = (u64)(frame + 0x18);
                                for (;;) {
                                    At<u32>((void*)l1, 0) = At<u32>((void*)l2, 0);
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
                        if (r3 != 0xD21F431Du) {
                            goto tail0;
                        }
                        ReadU32Pair((frame + 0x10), self);
                        At<u64>((void*)v0, 0xC) = At<u64>(frame, 0x10);
                    }
                }
            } else {
                if ((s32)r3 > (s32)0x1F086D09u) {
                    if (r3 == 0x1F086D0Au) {
                        u32 r8 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0xA8) = r8;
                    } else {
                        if (r3 != 0x527C1054u) {
                            goto tail0;
                        }
                        u32 r9 = CInputStream_ReadBool(self);
                        u32 t3 = (u32)(r9 & 1);
                        At<u8>((void*)v0, 0xA4) = (u8)t3;
                    }
                } else {
                    if (r3 == 0x62D98AAu) {
                        u32 r10 = CInputStream_ReadBool(self);
                        u32 t4 = (u32)(r10 & 1);
                        At<u8>((void*)v0, 0xA6) = (u8)t4;
                    } else {
                        if (r3 != 0x15EC4CF9u) {
                            goto tail0;
                        }
                        Fn_71004C6670((frame + 0x10), self);
                        At<u32>((void*)v0, 0x14) = At<u32>(frame, 0x10);
                        if (!((u64)((u64)v0 + 0x14) == (u64)((frame + 0x10)))) {
                            u64 v8 = (u64)(s32)At<u32>(frame, 0x14);
                            At<u32>((void*)v0, 0x18) = (u32)v8;
                            if (!((u32)v8 == 0)) {
                                u64 v9 = At<u64>(frame, 0x8);
                                u8* t5 = (u8*)((u64)((u64)((frame + 0x18)) + (v8 << 3)));
                                u64 l3 = v9;
                                u64 l4 = (u64)(frame + 0x18);
                                for (;;) {
                                    At<u32>((void*)l3, 0) = At<u32>((void*)l4, 0);
                                    At<u32>((void*)l3, 0x4) = At<u32>((void*)l4, 0x4);
                                    if ((u8*)((u64)l4 + 0x8) != t5) {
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
            goto tail2;
            tail0:;
            {
                u64 t6 = (u64)(r4 & 0xFFFFull);
                CInputStream_ReadBuffered(self, 0, t6);
            }
            tail2:;
            u32 t7 = (u32)((u32)l0 + 1);
            if (t7 == t0) {
                break;
            }
            l0 = (u64)t7;
        }
    }
    return v0;
}
