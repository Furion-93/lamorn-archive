// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEE48 __asm__("g_71013BEE48");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj69F630;

struct Arg1_69F630 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

f32 Fn_710069F630(Obj69F630* self, Arg1_69F630* a1) __asm__("Fn_710069F630");

// 0x710069F630
f32 Fn_710069F630(Obj69F630* self, Arg1_69F630* a1) {  // hot
    u64 v0 = a1->mUnk20;
    u32 v6 = ((const ParamSet*)(v0))->GetCounted(0x9007569Fu);  // inline GetCounted
    f32 v7 = G_71013BEE48;
    f32 m48;
    f32 m41;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v6, 0x9007569Fu);
    if (!ent0) {
        m41 = v7;
    } else {
        f32 m34;
        f32 m27;
        f32 m20;
        f32 m15;
        f32 v16 = At<f32>(At<u64>((u64)ent0, 0x30), 0xDA8);
        m15 = v16;
        m20 = m15;
        m27 = m20;
        m34 = m27;
        m41 = m34;
    }
    m48 = m41;
    return m48;
}
