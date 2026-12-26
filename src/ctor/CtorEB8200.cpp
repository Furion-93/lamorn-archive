// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BBD30[] __asm__("g_71017BBD30");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 ReadFloatCurve(void*) __asm__("Fn_7100595648");
void Fn_7100EB8410(u64, void*) __asm__("Fn_7100EB8410");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB8200;

u64 InitEB8200(ObjEB8200* self, u64 a1);

// 0x7100EB8200
u64 InitEB8200(ObjEB8200* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EB8410(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u64>(v0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(v0, 0x8) = 0x5D5B466D;
    At<void*>(v0, 0) = Vtable_71017BBD30;
    At<u64>(v0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(v0, 0x1C) = 0x13D800000;
    At<u16>(v0, 0x24) = 0x100;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x1F086D09u) {
                if ((s32)r2 > (s32)0x3703189Fu) {
                    if (r2 == 0x370318A0u) {
                        f32 r4 = ReadFloatCurve(self);
                        At<f32>(v0, 0x1C) = r4;
                    } else {
                        if (r2 != 0x78E278D1u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r6 = Fn_71005523C4(self);
                            At<u32>(v0, 0x18) = r6;
                        }
                    }
                } else {
                    if (r2 == 0x1F086D0Au) {
                        u32 r7 = Fn_71005523C4(self);
                        At<u32>(v0, 0x20) = r7;
                    } else {
                        if (r2 != 0x29980A2Du) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r9 = CInputStream_ReadBool(self);
                            At<u8>(v0, 0x24) = (u8)(r9 & 1);
                        }
                    }
                }
            } else {
                if ((s32)r2 > (s32)0xFD10D63Bu) {
                    if (r2 == 0xFD10D63Cu) {
                        u32 r10 = CInputStream_ReadBool(self);
                        At<u8>(v0, 0x25) = (u8)(r10 & 1);
                    } else {
                        if (r2 != 0x10B75E19u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r12 = Fn_71005523C4(self);
                            At<u32>(v0, 0x14) = r12;
                        }
                    }
                } else {
                    if (r2 == 0xD11DCB04u) {
                        u32 r13 = Fn_71005523C4(self);
                        At<u32>(v0, 0x10) = r13;
                    } else {
                        if (r2 != 0xE6A787F1u) {
                            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                        } else {
                            u32 r15 = Fn_71005523C4(self);
                            At<u32>(v0, 0xC) = r15;
                        }
                    }
                }
            }
            u32 t7 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t7;
                continue;
            }
            break;
        }
    }
    return v0;
}
