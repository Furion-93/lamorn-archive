// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71005D0060(u64, u64) __asm__("Fn_71005D0060");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5D03C0;

void Fn_71005D03C0(Obj5D03C0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71005D03C0");

// 0x71005D03C0
void Fn_71005D03C0(Obj5D03C0* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 locC[0x34];
    u64 m3;
    if ((u32)((u32)a2 + 1) == 0) {
        At<u8>(locC, 0x30) = 0;
        m3 = a3;
    } else {
        u64 m2;
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, a2);
        if (!ent0) {
            At<u8>(locC, 0x30) = 0;
            m2 = a3;
        } else {
            m2 = (u64)ent0;
        }
        m3 = m2;
    }
    new (locC) Result(Fn_71005D0060(a1, m3));
    RawMemcpy(self, locC, 0x30);
}
