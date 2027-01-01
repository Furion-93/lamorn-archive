// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BC030[] __asm__("g_71017BC030");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100EBE448(u64, void*) __asm__("Fn_7100EBE448");
u64 CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjEBE360;

u64 InitEBE360(ObjEBE360* self, u64 a1);

// 0x7100EBE360
[[gnu::cold]] u64 InitEBE360(ObjEBE360* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100EBE448(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u64>(v0, 0x8) = 0xEF88C1E2;
    At<void*>(v0, 0) = Vtable_71017BC030;
    At<u8>(v0, 0x10) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    if (((u32)r1 & 0xFFFFu) == 0)
        return v0;
    u32 l0 = (u32)r1 & 0xFFFFu;
    bool again;
#pragma nounroll
    do {
        u32 r2 = CInputStream_ReadLong(self);
        u64 r3 = CInputStream_ReadShort(self);
        if (r2 == 0x7CB7CFADu) {
            s32 r4 = CInputStream_ReadBool(self);  // count 500
            At<u8>(v0, 0x10) = (u8)(r4 & 1);  // count 500
        } else {
            if (r2 != 0xC6C34430u) {
                CInputStream_ReadBuffered(self, 0, r3 & 0xFFFF);
            } else {
                At<u32>(v0, 0xC) = Fn_71005523C4(self);
            }
        }
        again = l0 != 1;
        l0 = l0 - 1;
    } while (again);
    return v0;
}
