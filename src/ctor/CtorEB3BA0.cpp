// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BB750[] __asm__("g_71017BB750");
u32 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EB3CF0(u64, void*) __asm__("Fn_7100EB3CF0");
u32 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEB3BA0;

u64 InitEB3BA0(ObjEB3BA0* self, u64 a1);

// 0x7100EB3BA0
u64 InitEB3BA0(ObjEB3BA0* self, u64 a1) {
    alignas(8) u8 loc18[8];
    At<u64>(loc18, 0) = 0;
    Fn_7100EB3CF0(a1, loc18);
    u64 v0 = At<u64>(loc18, 0);
    At<u32>(v0, 0x8) = 0xB3A4955B;
    At<void*>(v0, 0) = Vtable_71017BB750;
    At<u64>(v0, 0xC) = 0;
    At<u32>(v0, 0x14) = 0;
    At<u8>(v0, 0x18) = 1;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 t4 = (u32)l0 - 1;
            u32 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((s32)r2 > (s32)0x73AEE509u) {
                if (r2 == 0x73AEE50Au) {
                    u32 r4 = Fn_71005523C4(self);
                    At<u32>(v0, 0x10) = r4;
                } else {
                    if (r2 != 0x74E1F580u) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r6 = CInputStream_ReadBool(self);
                        At<u8>(v0, 0x18) = (u8)(r6 & 1);
                    }
                }
            } else {
                if (r2 == 0xEAA7B4B0u) {
                    u32 r7 = Fn_71005523C4(self);
                    At<u32>(v0, 0x14) = r7;
                } else {
                    if (r2 != 0x3593290Fu) {
                        CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                    } else {
                        u32 r9 = CInputStream_ReadLong(self);
                        At<u32>(v0, 0xC) = r9;
                    }
                }
            }
            if ((u32)l0 != 1) {
                l0 = (u64)t4;
                continue;
            }
            break;
        }
    }
    return v0;
}
