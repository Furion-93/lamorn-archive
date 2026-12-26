// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool Fn_71008AAD10(void*, u64) __asm__("Fn_71008AAD10");
u64 LargeChannelUser_FindLinkedChannel(void*, u64) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj8AACB4;

u32 Fn_71008AACB4(Obj8AACB4* self, u64 a1) __asm__("Fn_71008AACB4");

// 0x71008AACB4
u32 Fn_71008AACB4(Obj8AACB4* self, u64 a1) {
    bool r0 = Fn_71008AAD10(self, a1);
    u32 m5;
    if (!r0) {
        u64 r1 = LargeChannelUser_FindLinkedChannel(self, a1);
        u64 m0 = r1 != 0 ? (u64)(At<u8>(r1, 0x2E4) == 0) : 0;
        m5 = (r1 != 0) & (u32)m0;
    } else {
        m5 = 0;
    }
    return m5;
}
