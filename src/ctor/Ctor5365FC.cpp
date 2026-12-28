// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100536700(u64) __asm__("Fn_7100536700");
void Fn_7100536740(void*, void*) __asm__("Fn_7100536740");
u32 Fn_71005367B0(void*, u64, u64, u64) __asm__("Fn_71005367B0");
u32 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 ReadEnum618190(u64) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Obj5365FC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u32 mUnk28;  // 0x28
};

void Fn_71005365FC(Obj5365FC* self, u64 a1, u64 a2) __asm__("Fn_71005365FC");

// 0x71005365FC
[[gnu::cold]] void Fn_71005365FC(Obj5365FC* self, u64 a1, u64 a2) {  // hot
    u32 count = (u32)CInputStream_ReadShort(a1) & 0xFFFF;
    if (count == 0)
        return;
    u32 i = 0;
    do {
        u32 kind = CInputStream_ReadLong(a1);
        u64 size = CInputStream_ReadShort(a1);
        if (kind == 0xE9C9723E) {
            self->mUnk28 = (u32)ReadEnum618190(a1);
        } else if (kind == 0xC5C66CE1) {
            u8* list = (u8*)self + 8;
            for (u32 left = Fn_71005367B0(list, a1, a2, self->mUnk18); left != 0; --left) {
                u32 item = (u32)Fn_7100536700(a1);
                Fn_7100536740(list, &item);
            }
        } else {
            CInputStream_Skip(a1, size & 0xFFFFull);  // warm 1
        }
    } while (++i != count);
}
