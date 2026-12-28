// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

f32 DelegateOwner5966B0_InvokeFalse(u64) __asm__("_ZN19DelegateOwner5966B011InvokeFalseEv");
f32 DelegateOwner5966B0_InvokeTrue(u64) __asm__("_ZN19DelegateOwner5966B010InvokeTrueEv");

struct Obj596640 {
    u32 mUnk00;  // 0x00
};

void Get596640(Obj596640* self, u64 a1, u32 a2) __asm__("_Z9Get596640P9Obj596640mmf");

// 0x7100596640
[[gnu::cold]] void Get596640(Obj596640* self, u64 a1, u32 a2) {
    if (a2 == 14) {
        u64* it = (u64*)((u8*)self + 8);  // warm 10
        for (u64* end = it + (s32)self->mUnk00; it != end; ++it)  // warm 10
            DelegateOwner5966B0_InvokeFalse(*it);  // warm 10
    } else if (a2 >= 9 && a2 <= 11) {
        u64* it = (u64*)((u8*)self + 8);  // warm 10
        for (u64* end = it + (s32)self->mUnk00; it != end; ++it)  // warm 10
            DelegateOwner5966B0_InvokeTrue(*it);  // warm 10
    }
}
