// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBB10[] __asm__("g_71017BBB10");
void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB5C18(u64, void*) __asm__("Fn_7100EB5C18");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void ReadU32Pair(void*, void*) __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjEB5970;

u64 InitEB5970(ObjEB5970* self, u64 a1);

// 0x7100EB5970
u64 InitEB5970(ObjEB5970* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0x58) = 0;
    Fn_7100EB5C18(a1, (frame + 0x58));
    u64 v0 = At<u64>(frame, 0x58);
    At<u32>((void*)v0, 0x8) = 0xE7A54CE2;
    At<void*>((void*)v0, 0) = Vtable_71017BBB10;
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
    At<u32>((void*)v0, 0xA8) = 1;
    u64 r2 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        u64 l0 = 0;
        for (;;) {
            u32 r3 = CInputStream_ReadLong(self);
            u64 r4 = CInputStream_ReadShort(self);
            if ((s32)r3 > (s32)0x15EC4CF8u) {
                if (r3 == 0x15EC4CF9u) {
                    Fn_71004C6670((frame + 0x10), self);
                    At<u32>((void*)v0, 0x14) = At<u32>(frame, 0x10);
                    if (!((u64)((u64)v0 + 0x14) == (u64)((frame + 0x10)))) {
                        u64 v2 = (u64)(s32)At<u32>(frame, 0x14);
                        At<u32>((void*)v0, 0x18) = (u32)v2;
                        if (!((u32)v2 == 0)) {
                            u64 v3 = At<u64>(frame, 0x8);
                            u64 t1 = (u64)((u64)((frame + 0x18)) + (v2 << 3));
                            u64 l1 = v3;
                            u64 l2 = (u64)(frame + 0x18);
                            for (;;) {
                                At<u32>((void*)l1, 0) = At<u32>((void*)l2, 0);
                                At<u32>((void*)l1, 0x4) = At<u32>((void*)l2, 0x4);
                                if ((u64)l2 + 0x8 != t1) {
                                    l1 = (u64)((u64)l1 + 0x8);
                                    l2 = (u64)((u64)l2 + 0x8);
                                    continue;
                                }
                                break;
                            }
                        }
                    }
                } else {
                    if (r3 == 0x1F086D0Au) {
                        u32 r6 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0xA8) = r6;
                    } else {
                        if (r3 != 0x527C1054u) {
                            goto tail0;
                        }
                        u32 r7 = CInputStream_ReadBool(self);
                        u32 t2 = (u32)(r7 & 1);
                        At<u8>((void*)v0, 0xA4) = (u8)t2;
                    }
                }
            } else {
                if (r3 == 0x8CAF7318u) {
                    u32 r8 = CInputStream_ReadBool(self);
                    u32 t3 = (u32)(r8 & 1);
                    At<u8>((void*)v0, 0xA5) = (u8)t3;
                } else {
                    if (r3 == 0x9A636EE9u) {
                        Fn_71004C6670((frame + 0x10), self);
                        At<u32>((void*)v0, 0x5C) = At<u32>(frame, 0x10);
                        if (!((u64)((u64)v0 + 0x5C) == (u64)((frame + 0x10)))) {
                            u64 v7 = (u64)(s32)At<u32>(frame, 0x14);
                            At<u32>((void*)v0, 0x60) = (u32)v7;
                            if (!((u32)v7 == 0)) {
                                u64 v8 = At<u64>(frame, 0);
                                u8* t4 = (u8*)((u64)((u64)((frame + 0x18)) + (v7 << 3)));
                                u64 l3 = v8;
                                u64 l4 = (u64)(frame + 0x18);
                                for (;;) {
                                    At<u32>((void*)l3, 0) = At<u32>((void*)l4, 0);
                                    At<u32>((void*)l3, 0x4) = At<u32>((void*)l4, 0x4);
                                    if ((u8*)((u64)l4 + 0x8) != t4) {
                                        l3 = (u64)((u64)l3 + 0x8);
                                        l4 = (u64)((u64)l4 + 0x8);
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
