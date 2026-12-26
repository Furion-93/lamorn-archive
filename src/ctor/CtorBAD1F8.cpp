// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 IntKeyMap_Find(void*, u64) __asm__("_ZN9IntKeyMap4FindEi");

struct ObjBAD1F8;

u32 GetBAD1F8(ObjBAD1F8* self, u64 a1);

// 0x7100BAD1F8
u32 GetBAD1F8(ObjBAD1F8* self, u64 a1) {
    Pair2 p0 = IntKeyMap_Find((u8*)self + 0x14B48, a1);
    u64 r0 = p0.x;
    u32 m1;
    u32 m0;  // cold
    if ((!(r0 == 0)) || ((u64)((u64)self + 0x14B60) != p0.y)) {
        m1 = At<u32>((void*)r0, 0x28);
    } else {
        m0 = 0;  // cold
        m1 = m0;  // cold
    }
    return m1;
}
