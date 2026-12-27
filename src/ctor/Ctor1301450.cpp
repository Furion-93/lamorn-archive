// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1301450;

u32 Get1301450(Obj1301450* self, u8* a1);

// 0x7101301450
u32 Get1301450(Obj1301450* self, u8* a1) {  // hot
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    u32 m50;
    if (v1 == 0) {
        m50 = 0;  // cold
    } else {
        u32 v7 = ((const ParamSet*)(v1))->GetCounted(0x12616225u);  // inline GetCounted
        u32 m44;
        u32 m38;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x12616225u);
        if (!ent0) {
            m38 = 0;  // cold
        } else {
            u32 m32;
            u32 m26;
            u32 m20 = At<u8>((u64)ent0, 0xC5C) != 0;
            m26 = m20;
            m32 = m26;
            m38 = m32;
        }
        m44 = m38;
        m50 = m44;
    }
    return m50;
}
