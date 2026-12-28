// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100B65C9C(u64) __asm__("Fn_7100B65C9C");
u64 Fn_7100EFD7DC(u64, u32, f32) __asm__("Fn_7100EFD7DC");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF9B130;

void GetF9B130(ObjF9B130* self, s32 a1, u64 a2, f32 f0) __asm__("_Z9GetF9B130P9ObjF9B130mmfff");

// 0x7100F9B130
[[gnu::cold]] void GetF9B130(ObjF9B130* self, s32 a1, u64 a2, f32 f0) {
    u32* it = (u32*)a2;
    for (u32* end = it + a1; it != end; ++it) {
        u64 e = Fn_7100B65C9C(FindAliveEntity31DF70((u8*)self + 0x38, (u64)*it));
        if (e)
            Fn_7100EFD7DC(e, 0x32, f0);
    }
}
