// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 Vtable_71017BB830[] __asm__("g_71017BB830");
void Fn_71007880BC(void*, u64) __asm__("Fn_71007880BC");
void Fn_7100A960DC(u64, void*) __asm__("Fn_7100A960DC");
bool CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct ObjA95FE0;

u64 InitA95FE0(ObjA95FE0* self, u64 a1);

// 0x7100A95FE0
[[gnu::cold]] u64 InitA95FE0(ObjA95FE0* self, u64 a1) {
    alignas(8) u8 loc8[8];
    At<u64>(loc8, 0) = 0;
    Fn_7100A960DC(a1, loc8);
    u64 v0 = At<u64>(loc8, 0);
    At<u32>(v0, 0x8) = 0xCBAF1881;
    At<void*>(v0, 0) = Vtable_71017BB830;
    At<void*>(v0, 0x10) = G_71013BF994;
    At<u64>(v0, 0x18) = 0;
    At<u64>(v0, 0x20) = 0;
    At<u8>(v0, 0x28) = 0;
    u64 r1 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r1 & 0xFFFFu;
    for (u32 n0 = t0; n0 != 0; --n0) {
        u32 r2 = CInputStream_ReadLong(self);
        u64 r3 = CInputStream_ReadShort(self);
        if (r2 == 0x23AC182Au) {
            u32 r4 = CInputStream_ReadBool(self);
            At<u8>(v0, 0x28) = r4;
        } else if (r2 == 0x5499DBCEu) {
            Fn_71007880BC(self, 1);
        } else {
            CInputStream_ReadBuffered(self, 0, r3 & 0xFFFFull);  // warm
        }
    }
    return v0;
}
