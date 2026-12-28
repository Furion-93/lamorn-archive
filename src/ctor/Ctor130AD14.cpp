// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj130AD14;

u32 Get130AD14(Obj130AD14* self, u8* a1) __asm__("Fn_710130AD14");

// 0x710130AD14
u32 Get130AD14(Obj130AD14* self, u8* a1) {  // hot
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    u32 m50;
    if (v1 == 0) {
        m50 = 0;  // cold
    } else {
        u32 v7 = ((const ParamSet*)(v1))->GetCounted(0x7BC4824Bu);  // inline GetCounted
        u32 m44;
        u32 m38;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0x7BC4824Bu);
        if (!ent0) {
            m38 = 0;  // cold
        } else {
            u32 m32;
            u32 m26;
            u32 m20 = At<u8>((u64)ent0, 0x664) != 0;
            m26 = m20;
            m32 = m26;
            m38 = m32;
        }
        m44 = m38;
        m50 = m44;
    }
    return m50;
}
