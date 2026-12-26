// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_71017BC1B0[] __asm__("g_71017BC1B0");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EBF378(u64, void*) __asm__("Fn_7100EBF378");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjEBF250;

u64 InitEBF250(ObjEBF250* self, u64 a1);

// 0x7100EBF250
u64 InitEBF250(ObjEBF250* self, u64 a1) {
    alignas(4) u8 locC[0x64];
    At<u64>(locC, 0x2C) = 0;
    Fn_7100EBF378(a1, (locC + 0x2C));
    u64 v0 = At<u64>(locC, 0x2C);
    At<u32>((void*)v0, 0x8) = 0x52259708;
    At<void*>((void*)v0, 0) = Vtable_71017BC1B0;
    At<u64>((void*)v0, 0x10) = 0;
    u32 v1 = At<u32>(kNoRef, 0x10);
    u64 v2 = At<u64>(kNoRef, 0);
    u64 v3 = At<u64>(kNoRef, 0x8);
    At<u64>((void*)v0, 0xC) = v2;
    At<u64>((void*)v0, 0x18) = 0;
    At<u64>((void*)v0, 0x14) = v3;
    At<u32>((void*)v0, 0x1C) = v1;
    At<u32>((void*)v0, 0x20) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r2 = CInputStream_ReadLong(self);
            u64 r3 = CInputStream_ReadShort(self);
            if ((u32)r2 == 0x234988CFu) {
                u64 r4 = Fn_71005523C4(self);
                At<u32>((void*)v0, 0x20) = (u32)r4;
            } else {
                if ((u32)r2 != 0xF5CBBFCu) {
                    CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);
                } else {
                    ReadIdGuid16D604((locC + 0), self);
                    At<u32>((void*)v0, 0x1C) = At<u32>(locC, 0x10);
                    u64 v5 = At<u64>(locC, 0x8);
                    At<u64>((void*)v0, 0xC) = At<u64>(locC, 0);
                    At<u64>((void*)v0, 0x14) = v5;
                }
            }
            u32 t2 = (u32)((u32)l0 - 1);
            if ((u32)l0 != 1) {
                l0 = (u64)t2;
                continue;
            }
            break;
        }
    }
    return v0;
}
