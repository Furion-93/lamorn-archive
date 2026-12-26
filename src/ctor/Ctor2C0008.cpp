// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 IntKeyMap_Find(void*, u64) __asm__("_ZN9IntKeyMap4FindEi");

struct Obj2C0008;

u32 Get2C0008(Obj2C0008* self, u64 a1, u32 a2);

// 0x71002C0008
u32 Get2C0008(Obj2C0008* self, u64 a1, u32 a2) {
    Pair2 p0 = IntKeyMap_Find((u8*)self + 0x14B48, a1);
    u64 r0 = p0.x;
    u32 m6;
    u32 m2;  // cold
    if ((!(r0 == 0)) || ((u8*)((u8*)self + 0x14B60) != (u8*)p0.y)) {
        u32 v3 = At<u32>((void*)r0, 0x28);
        u32 m4;
        if ((s32)v3 < (s32)1) {
            m4 = 1;
        } else {
            u32 t1 = (u32)(((At<u32>((void*)At<u64>((void*)r0, 0x2C), 0x1C)) == (u32)a2) ? 1 : 0);
            m4 = t1;
        }
        m6 = m4;
    } else {
        m2 = 1;  // cold
        m6 = m2;  // cold
    }
    return m6;
}
