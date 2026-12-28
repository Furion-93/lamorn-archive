// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100B65C9C(u64) __asm__("Fn_7100B65C9C");
u64 Fn_7100EFD820(u64, u32, f32) __asm__("Fn_7100EFD820");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF9B1A0;

void GetF9B1A0(ObjF9B1A0* self, s32 a1, u64 a2, f32 f0) __asm__("_Z9GetF9B1A0P9ObjF9B1A0mmfff");

// 0x7100F9B1A0
[[gnu::cold]] void GetF9B1A0(ObjF9B1A0* self, s32 a1, u64 a2, f32 f0) {
    u32* it = (u32*)a2;
    for (u32* end = it + a1; it != end; ++it) {
        u64 e = Fn_7100B65C9C(FindAliveEntity31DF70((u8*)self + 0x38, (u64)*it));
        if (e)
            Fn_7100EFD820(e, 0x32, f0);
    }
}
