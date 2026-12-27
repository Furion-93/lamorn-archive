// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result Fn_71006E2D28(u64, u64, u32, u32) __asm__("Fn_71006E2D28");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6E2BD0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret6E2BD0 {
    u8 mPad0[0x18];
};

Ret6E2BD0 Get6E2BD0(Obj6E2BD0* self, u64 a1, u32 a2, u32 a3) __asm__("_Z9Get6E2BD0P9Obj6E2BD0mmm");

// 0x71006E2BD0
Ret6E2BD0 Get6E2BD0(Obj6E2BD0* self, u64 a1, u32 a2, u32 a3) {  // hot
    Ret6E2BD0 ret;
    u64 v0 = self->mUnk20;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, ((const ParamSet*)(v0))->GetCounted(0xAD5E5963u), 0xAD5E5963u);  // inline GetCounted
    if (!ent0) {
        RawMemcpy(&ret, (u8*)self + 0x48C, 0x30);
        return ret;
    } else {
        new (&ret) Result(Fn_71006E2D28((u64)ent0, a1, (u64)a2, a3));
        return ret;
    }
}
